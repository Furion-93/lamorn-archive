// The player's own music for the bike's radio (src/audio/Music.h), by FFmpeg: whatever it can read and decode. Its libswresample is not among the
// libraries the port ships: the few sample formats and more than two channels are converted here.
#include "../audio/Music.h"
#include "port/Port.h"

extern "C" {
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libavutil/avutil.h>
}

#include <algorithm>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <vector>

namespace port {
namespace {

#if LIBAVUTIL_VERSION_INT >= AV_VERSION_INT(57, 28, 100)
int Channels(const AVFrame* f) { return f->ch_layout.nb_channels; }
#else
int Channels(const AVFrame* f) { return f->channels; }
#endif

class File final : public Music {
public:
    explicit File(const std::string& path) : mStream(HostPath(path), std::ios::binary) {
        if (!mStream) return;
        mStream.seekg(0, std::ios::end), mSize = (int64_t)mStream.tellg(), mStream.seekg(0);
        constexpr int kBuffer = 64 * 1024;
        mIo = avio_alloc_context(static_cast<unsigned char*>(av_malloc(kBuffer)), kBuffer, 0, this, &File::IoRead, nullptr, &File::IoSeek);
        mFormat = avformat_alloc_context();
        if (!mIo || !mFormat) return;
        mFormat->pb = mIo, mFormat->flags |= AVFMT_FLAG_CUSTOM_IO;
        // the name helps where the data alone does not tell (raw MP3, AAC)
        if (avformat_open_input(&mFormat, Utf8Path(HostPath(path).filename()).c_str(), nullptr, nullptr) < 0) return;
        if (avformat_find_stream_info(mFormat, nullptr) < 0) return;
        for (unsigned i = 0; i < mFormat->nb_streams && mTrack < 0; i++)
            if (mFormat->streams[i]->codecpar->codec_type == AVMEDIA_TYPE_AUDIO) mTrack = (int)i;
    }
    ~File() override {
        av_frame_free(&mFrame);
        av_packet_free(&mPacket);
        avcodec_free_context(&mCodec);
        if (mFormat) avformat_close_input(&mFormat);
        if (mIo) av_freep(&mIo->buffer), avio_context_free(&mIo);
    }
    bool HasMusic() const { return mTrack >= 0; }
    std::string Title() const {
        for (const AVDictionary* tags : {mFormat->metadata, mFormat->streams[mTrack]->metadata})  // Ogg has them at the track
            if (const AVDictionaryEntry* e = av_dict_get(tags, "title", nullptr, 0); e && e->value[0]) return e->value;
        return {};
    }
    bool Start() {
        const AVCodecParameters* p = mFormat->streams[mTrack]->codecpar;
        const AVCodec* codec = avcodec_find_decoder(p->codec_id);
        if (!codec) return false;
        mCodec = avcodec_alloc_context3(codec), mFrame = av_frame_alloc(), mPacket = av_packet_alloc();
        if (!mCodec || !mFrame || !mPacket || avcodec_parameters_to_context(mCodec, p) < 0) return false;
        mCodec->pkt_timebase = mFormat->streams[mTrack]->time_base, mCodec->thread_count = 1;
        if (avcodec_open2(mCodec, codec, nullptr) < 0) return false;
        for (unsigned i = 0; i < mFormat->nb_streams; i++)
            if ((int)i != mTrack) mFormat->streams[i]->discard = AVDISCARD_ALL;  // the picture of the cover
        if (!Fill()) return false;  // some name their rate only after the first frame
        return mRate >= 4000 && mRate <= 384000;
    }

    int Rate() const override { return mRate; }
    int Read(float* stereo, int frames) override {
        int done = 0;
        while (done < frames) {
            if (mAt == mReady.size() && !Fill()) break;
            const size_t n = std::min<size_t>((size_t)(frames - done) * 2, mReady.size() - mAt);
            std::memcpy(stereo + done * 2, &mReady[mAt], n * sizeof(float));
            mAt += n, done += (int)(n / 2);
        }
        return done;
    }
    bool Rewind() override {
        mReady.clear(), mAt = 0, mEnd = false;
        avcodec_flush_buffers(mCodec);
        return av_seek_frame(mFormat, mTrack, 0, AVSEEK_FLAG_BACKWARD) >= 0 || avformat_seek_file(mFormat, -1, INT64_MIN, 0, 0, AVSEEK_FLAG_BYTE) >= 0;
    }

private:
    bool Fill() {  // the next decoded samples
        mReady.clear(), mAt = 0;
        for (int bad = 0; bad < 1000;) {
            const int r = avcodec_receive_frame(mCodec, mFrame);
            if (!r) {
                const bool same = !mRate || mFrame->sample_rate == mRate;  // a track that changes its rate ends there
                if (!mRate) mRate = mFrame->sample_rate;
                if (same) Take();
                av_frame_unref(mFrame);
                if (!same) return false;
                if (!mReady.empty()) return true;
                continue;
            }
            if (r != AVERROR(EAGAIN) || mEnd) return false;
            const int p = av_read_frame(mFormat, mPacket);
            if (p < 0) {
                mEnd = true;
                avcodec_send_packet(mCodec, nullptr);
                continue;
            }
            if (mPacket->stream_index == mTrack && avcodec_send_packet(mCodec, mPacket) < 0) bad++;  // a damaged part: go on
            av_packet_unref(mPacket);
        }
        return false;
    }
    template <class T>
    void Copy(float scale, float zero) {
        const int channels = Channels(mFrame), n = mFrame->nb_samples;
        const bool planar = av_sample_fmt_is_planar((AVSampleFormat)mFrame->format);
        auto value = [&](int i, int c) {
            const T* p = (const T*)mFrame->extended_data[planar ? c : 0];
            return ((float)p[planar ? i : i * channels + c] - zero) * scale;
        };
        mReady.resize((size_t)n * 2);
        for (int i = 0; i < n; i++) {
            float left = value(i, 0), right = channels > 1 ? value(i, 1) : left;
            if (channels >= 5) {  // front, center, (bass,) back: as the console mixes them for two speakers
                const int back = channels == 5 ? 3 : 4;
                left += 0.707f * (value(i, 2) + value(i, back)), right += 0.707f * (value(i, 2) + value(i, back + 1));
            }
            mReady[(size_t)i * 2] = left, mReady[(size_t)i * 2 + 1] = right;
        }
    }
    void Take() {
        if (Channels(mFrame) < 1) return;
        switch (av_get_packed_sample_fmt((AVSampleFormat)mFrame->format)) {
        case AV_SAMPLE_FMT_U8: return Copy<uint8_t>(1.0f / 128, 128);
        case AV_SAMPLE_FMT_S16: return Copy<int16_t>(1.0f / 32768, 0);
        case AV_SAMPLE_FMT_S32: return Copy<int32_t>(1.0f / 2147483648.0f, 0);
        case AV_SAMPLE_FMT_FLT: return Copy<float>(1, 0);
        case AV_SAMPLE_FMT_DBL: return Copy<double>(1, 0);
        default: return;
        }
    }
    static int IoRead(void* opaque, uint8_t* buffer, int size) {
        std::ifstream& f = static_cast<File*>(opaque)->mStream;
        f.clear();
        f.read((char*)buffer, size);
        return f.gcount() > 0 ? (int)f.gcount() : AVERROR_EOF;
    }
    static int64_t IoSeek(void* opaque, int64_t offset, int whence) {
        File* self = static_cast<File*>(opaque);
        if (whence & AVSEEK_SIZE) return self->mSize;
        self->mStream.clear();
        whence &= ~AVSEEK_FORCE;
        self->mStream.seekg((std::streamoff)offset, whence == SEEK_CUR ? std::ios::cur : whence == SEEK_END ? std::ios::end : std::ios::beg);
        return self->mStream ? (int64_t)self->mStream.tellg() : AVERROR(EIO);
    }

    std::ifstream mStream;
    int64_t mSize = 0;
    AVIOContext* mIo = nullptr;
    AVFormatContext* mFormat = nullptr;
    AVCodecContext* mCodec = nullptr;
    AVFrame* mFrame = nullptr;
    AVPacket* mPacket = nullptr;
    int mTrack = -1, mRate = 0;
    bool mEnd = false;
    std::vector<float> mReady;
    size_t mAt = 0;
};

}  // namespace

std::unique_ptr<Music> OpenMusicFile(const std::string& path) {
    auto f = std::make_unique<File>(path);
    return f->HasMusic() && f->Start() ? std::move(f) : nullptr;
}
bool ReadMusicTitle(const std::string& path, std::string* title) {
    const File f(path);
    if (!f.HasMusic()) return false;
    *title = f.Title();
    return true;
}

}  // namespace port
