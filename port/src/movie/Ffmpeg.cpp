// movie:: backend on FFmpeg: libavformat demuxes (MP4, WebM/Matroska, Ogg ... sniffed from the data,
// like the SDK's NuMediaExtractor), libavcodec decodes H.264, VP8, VP9, AAC and Vorbis; video is
// converted to NV12, audio to interleaved 16 bit.
#include "Backend.h"
#include "port/Port.h"

extern "C" {
#include <libavcodec/avcodec.h>
#include <libavformat/avformat.h>
#include <libavutil/avutil.h>
#include <libswscale/swscale.h>
}

#include <algorithm>
#include <cerrno>
#include <cmath>
#include <cstdio>
#include <cstring>

namespace movie::host {

namespace {

constexpr AVRational kMicroseconds = {1, 1000000};
#if LIBAVUTIL_VERSION_INT >= AV_VERSION_INT(57, 28, 100)
#define MP4_AV_CHANNELS(x) ((x)->ch_layout.nb_channels)
#else
#define MP4_AV_CHANNELS(x) ((x)->channels)
#endif

const char* MimeOf(AVCodecID id) {
    switch (id) {
    case AV_CODEC_ID_H264: return "video/avc";
    case AV_CODEC_ID_VP8: return "video/x-vnd.on2.vp8";
    case AV_CODEC_ID_VP9: return "video/x-vnd.on2.vp9";
    case AV_CODEC_ID_AAC: return "audio/mp4a-latm";
    case AV_CODEC_ID_VORBIS: return "audio/vorbis";
    case AV_CODEC_ID_HEVC: return "video/hevc";
    case AV_CODEC_ID_OPUS: return "audio/opus";
    default: return "application/octet-stream";
    }
}

AVCodecID CodecOf(DecoderType type) {
    switch (type) {
    case DecoderType_VideoAvc: return AV_CODEC_ID_H264;
    case DecoderType_VideoVp8: return AV_CODEC_ID_VP8;
    case DecoderType_VideoVp9: return AV_CODEC_ID_VP9;
    case DecoderType_AudioAac: return AV_CODEC_ID_AAC;
    case DecoderType_AudioVorbis: return AV_CODEC_ID_VORBIS;
    default: return AV_CODEC_ID_NONE;
    }
}

std::string Error(int code) {
    char text[AV_ERROR_MAX_STRING_SIZE] = {};
    av_strerror(code, text, sizeof(text));
    return text;
}

// ---------------------------------------------------------------------------------------------- demuxer

class FfDemuxer final : public Demuxer {
public:
    explicit FfDemuxer(std::unique_ptr<Source> source) : mSource(std::move(source)) {}
    ~FfDemuxer() override {
        if (mFormat) avformat_close_input(&mFormat);
        if (mIo) {
            av_freep(&mIo->buffer);
            avio_context_free(&mIo);
        }
    }

    Status Open() {
        constexpr int kIoBuffer = 64 * 1024;
        auto* buffer = static_cast<unsigned char*>(av_malloc(kIoBuffer));
        mIo = avio_alloc_context(buffer, kIoBuffer, 0, this, &FfDemuxer::IoRead, nullptr, &FfDemuxer::IoSeek);
        mFormat = avformat_alloc_context();
        if (!mIo || !mFormat) return Status_OutOfMemory;
        mFormat->pb = mIo;
        mFormat->flags |= AVFMT_FLAG_CUSTOM_IO;
        int r = avformat_open_input(&mFormat, nullptr, nullptr, nullptr);
        if (r < 0) {
            port::Log("movie: unknown container (%s)", Error(r).c_str());
            return Status_UnsupportedMediaType;
        }
        if ((r = avformat_find_stream_info(mFormat, nullptr)) < 0) {
            port::Log("movie: no stream info (%s)", Error(r).c_str());
            return Status_Malformed;
        }
        for (unsigned i = 0; i < mFormat->nb_streams; i++) mTracks.push_back(Describe(mFormat->streams[i]));
        return Status_Success;
    }

    int TrackCount() const override { return (int)mTracks.size(); }
    const TrackInfo& Track(int index) const override { return mTracks[(size_t)index]; }
    int64_t DurationUs() const override {
        return mFormat->duration == AV_NOPTS_VALUE ? -1 : av_rescale_q(mFormat->duration, AV_TIME_BASE_Q, kMicroseconds);
    }

    bool ReadPacket(Packet* packet) override {
        AVPacket* p = av_packet_alloc();
        int r = av_read_frame(mFormat, p);
        if (r < 0) {
            if (r != AVERROR_EOF) port::Log("movie: read error (%s)", Error(r).c_str());
            av_packet_free(&p);
            return false;
        }
        const AVStream* st = mFormat->streams[p->stream_index];
        int64_t t = p->pts != AV_NOPTS_VALUE ? p->pts : p->dts;
        packet->track = p->stream_index;
        packet->timeUs = t == AV_NOPTS_VALUE ? 0 : av_rescale_q(t, st->time_base, kMicroseconds);
        packet->sync = (p->flags & AV_PKT_FLAG_KEY) != 0;
        packet->data.assign(p->data, p->data + p->size);
        av_packet_free(&p);
        return true;
    }

    bool Seek(int64_t timeUs) override {
        return av_seek_frame(mFormat, -1, av_rescale_q(timeUs, kMicroseconds, AV_TIME_BASE_Q), AVSEEK_FLAG_BACKWARD) >= 0;
    }

private:
    static int IoRead(void* opaque, uint8_t* buffer, int size) {
        auto* self = static_cast<FfDemuxer*>(opaque);
        int64_t n = self->mSource->ReadAt(self->mPosition, buffer, (size_t)size);
        if (n < 0) return AVERROR(EIO);
        if (n == 0) return AVERROR_EOF;
        self->mPosition += n;
        return (int)n;
    }
    static int64_t IoSeek(void* opaque, int64_t offset, int whence) {
        auto* self = static_cast<FfDemuxer*>(opaque);
        int64_t size = self->mSource->Size();
        if (whence & AVSEEK_SIZE) return size >= 0 ? size : AVERROR(ENOSYS);
        whence &= ~AVSEEK_FORCE;
        int64_t to;
        if (whence == SEEK_SET) to = offset;
        else if (whence == SEEK_CUR) to = self->mPosition + offset;
        else if (whence == SEEK_END && size >= 0) to = size + offset;
        else return AVERROR(EINVAL);
        if (to < 0) return AVERROR(EINVAL);
        self->mPosition = to;
        return to;
    }

    TrackInfo Describe(const AVStream* st) const {
        const AVCodecParameters* cp = st->codecpar;
        TrackInfo t;
        t.mime = MimeOf(cp->codec_id);
        t.video = cp->codec_type == AVMEDIA_TYPE_VIDEO;
        t.audio = cp->codec_type == AVMEDIA_TYPE_AUDIO;
        if (st->duration != AV_NOPTS_VALUE) t.durationUs = av_rescale_q(st->duration, st->time_base, kMicroseconds);
        else t.durationUs = DurationUs();
        t.width = cp->width;
        t.height = cp->height;
        AVRational rate = st->avg_frame_rate.num ? st->avg_frame_rate : st->r_frame_rate;
        if (rate.num > 0 && rate.den > 0) t.frameRate = (int)std::lround(av_q2d(rate));
        t.bitrate = (int)std::min<int64_t>(cp->bit_rate, INT32_MAX);
        if (t.audio) {
            t.channels = MP4_AV_CHANNELS(cp);
            t.sampleRate = cp->sample_rate;
        }
        // largest sample: a raw 4:2:0 frame bounds a compressed one
        t.maxInputSize = t.video ? std::max(64 * 1024, cp->width * cp->height * 3 / 2) : 64 * 1024;
        if (cp->extradata && cp->extradata_size > 0) t.codecSetup.assign(cp->extradata, cp->extradata + cp->extradata_size);
        return t;
    }

    std::unique_ptr<Source> mSource;
    int64_t mPosition = 0;
    AVIOContext* mIo = nullptr;
    AVFormatContext* mFormat = nullptr;
    std::vector<TrackInfo> mTracks;
};

// ------------------------------------------------------------------------------------------------ codec

class FfCodec final : public Codec {
public:
    ~FfCodec() override {
        if (mScale) sws_freeContext(mScale);
        av_frame_free(&mFrame);
        av_packet_free(&mPacket);
        avcodec_free_context(&mContext);
    }

    Status Open(DecoderType type, const MediaData& format) {
        AVCodecID id = CodecOf(type);
        const AVCodec* codec = id == AV_CODEC_ID_NONE ? nullptr : avcodec_find_decoder(id);
        if (!codec) {
            port::Log("movie: no decoder for type %d", (int)type);
            return Status_NotSupported;
        }
        mVideo = codec->type == AVMEDIA_TYPE_VIDEO;
        mContext = avcodec_alloc_context3(codec);
        mFrame = av_frame_alloc();
        mPacket = av_packet_alloc();
        if (!mContext || !mFrame || !mPacket) return Status_OutOfMemory;
        mContext->pkt_timebase = kMicroseconds;
        int value = 0;
        if (format.FindInt32("width", &value)) mContext->width = value;
        if (format.FindInt32("height", &value)) mContext->height = value;
        if (format.FindInt32("sample-rate", &value)) mContext->sample_rate = value;
        if (format.FindInt32("channel-count", &value) && value > 0) {
#if LIBAVUTIL_VERSION_INT >= AV_VERSION_INT(57, 28, 100)
            av_channel_layout_default(&mContext->ch_layout, value);
#else
            mContext->channels = value;
#endif
        }
        Buffer* setup = nullptr;
        if (format.FindBuffer("csd-0", &setup) && setup && setup->Size() > 0) {
            mContext->extradata = static_cast<uint8_t*>(av_mallocz((size_t)setup->Size() + AV_INPUT_BUFFER_PADDING_SIZE));
            std::memcpy(mContext->extradata, setup->Data(), (size_t)setup->Size());
            mContext->extradata_size = setup->Size();
        }
        int r = avcodec_open2(mContext, codec, nullptr);
        if (r < 0) {
            port::Log("movie: cannot open decoder %s (%s)", codec->name, Error(r).c_str());
            return Status_FailedToConfigure;
        }
        return Status_Success;
    }

    Status Send(const uint8_t* data, size_t size, int64_t timeUs, bool eos) override {
        int r;
        if (size > 0) {
            av_packet_unref(mPacket);
            if (av_new_packet(mPacket, (int)size) < 0) return Status_OutOfMemory;
            std::memcpy(mPacket->data, data, size);
            mPacket->pts = mPacket->dts = timeUs;
            r = avcodec_send_packet(mContext, mPacket);
            if (r == AVERROR(EAGAIN)) return Status_InputBufferNotAvailable;
            if (r < 0 && r != AVERROR_EOF) port::LogOnce("movie-badpacket", "movie: undecodable sample (%s)", Error(r).c_str());
        }
        if (eos && !mDraining) {
            r = avcodec_send_packet(mContext, nullptr);
            if (r == AVERROR(EAGAIN)) return Status_InputBufferNotAvailable;
            mDraining = true;
        }
        return Status_Success;
    }

    Status Receive(Frame* out) override {
        int r = avcodec_receive_frame(mContext, mFrame);
        if (r == AVERROR(EAGAIN)) return Status_OutputBufferNotAvailable;
        if (r == AVERROR_EOF) return Status_EndOfStream;
        if (r < 0) {
            port::Log("movie: decode error (%s)", Error(r).c_str());
            return Status_OperationFailed;
        }
        int64_t t = mFrame->best_effort_timestamp != AV_NOPTS_VALUE ? mFrame->best_effort_timestamp : mFrame->pts;
        out->timeUs = t == AV_NOPTS_VALUE ? 0 : t;
        Status s = mVideo ? ToNv12(out) : ToPcm(out);
        av_frame_unref(mFrame);
        return s;
    }

    void Flush() override {
        avcodec_flush_buffers(mContext);
        mDraining = false;
    }

private:
    Status ToNv12(Frame* out) {
        int w = mFrame->width, h = mFrame->height;
        int cw = (w + 1) / 2, ch = (h + 1) / 2;
        out->width = w;
        out->height = h;
        out->nv12.resize((size_t)w * h + (size_t)cw * 2 * ch);
        uint8_t* y = out->nv12.data();
        uint8_t* uv = y + (size_t)w * h;
        auto fmt = (AVPixelFormat)mFrame->format;
        // no statement in the stream: 16..235 and BT.709, which the game assumes as well (Fn_7100409570: -1 -> 2)
        out->fullRange = mFrame->color_range == AVCOL_RANGE_JPEG || fmt == AV_PIX_FMT_YUVJ420P;
        out->bt601 = mFrame->colorspace == AVCOL_SPC_SMPTE170M || mFrame->colorspace == AVCOL_SPC_BT470BG;
        if (fmt == AV_PIX_FMT_YUV420P || fmt == AV_PIX_FMT_YUVJ420P) {
            for (int row = 0; row < h; row++) std::memcpy(y + (size_t)row * w, mFrame->data[0] + (ptrdiff_t)row * mFrame->linesize[0], (size_t)w);
            for (int row = 0; row < ch; row++) {
                const uint8_t* u = mFrame->data[1] + (ptrdiff_t)row * mFrame->linesize[1];
                const uint8_t* v = mFrame->data[2] + (ptrdiff_t)row * mFrame->linesize[2];
                uint8_t* d = uv + (size_t)row * cw * 2;
                for (int x = 0; x < cw; x++) {
                    d[2 * x] = u[x];
                    d[2 * x + 1] = v[x];
                }
            }
            return Status_Success;
        }
        mScale = sws_getCachedContext(mScale, w, h, fmt, w, h, AV_PIX_FMT_NV12, SWS_BILINEAR, nullptr, nullptr, nullptr);
        if (!mScale) return Status_NotSupported;
        uint8_t* planes[4] = {y, uv, nullptr, nullptr};
        int strides[4] = {w, cw * 2, 0, 0};
        sws_scale(mScale, mFrame->data, mFrame->linesize, 0, h, planes, strides);
        return Status_Success;
    }

    Status ToPcm(Frame* out) {
        int channels = MP4_AV_CHANNELS(mFrame);
        int n = mFrame->nb_samples;
        out->channels = channels;
        out->sampleRate = mFrame->sample_rate;
        out->pcm.resize((size_t)n * channels);
        auto fmt = (AVSampleFormat)mFrame->format;
        bool planar = av_sample_fmt_is_planar(fmt) != 0;
        AVSampleFormat packed = av_get_packed_sample_fmt(fmt);
        for (int c = 0; c < channels; c++) {
            const uint8_t* plane = mFrame->extended_data[planar ? c : 0];
            for (int i = 0; i < n; i++) {
                size_t at = planar ? (size_t)i : (size_t)i * channels + c;
                float v;
                switch (packed) {
                case AV_SAMPLE_FMT_S16: out->pcm[(size_t)i * channels + c] = reinterpret_cast<const int16_t*>(plane)[at]; continue;
                case AV_SAMPLE_FMT_U8: v = (plane[at] - 128) / 128.0f; break;
                case AV_SAMPLE_FMT_S32: v = reinterpret_cast<const int32_t*>(plane)[at] / 2147483648.0f; break;
                case AV_SAMPLE_FMT_FLT: v = reinterpret_cast<const float*>(plane)[at]; break;
                case AV_SAMPLE_FMT_DBL: v = (float)reinterpret_cast<const double*>(plane)[at]; break;
                default: return Status_NotSupported;
                }
                float s = std::lround(v * 32768.0f);
                out->pcm[(size_t)i * channels + c] = (int16_t)std::clamp(s, -32768.0f, 32767.0f);
            }
        }
        return Status_Success;
    }

    AVCodecContext* mContext = nullptr;
    AVFrame* mFrame = nullptr;
    AVPacket* mPacket = nullptr;
    SwsContext* mScale = nullptr;
    bool mVideo = false;
    bool mDraining = false;
};

}  // namespace

bool Available() { return true; }

std::unique_ptr<Demuxer> OpenDemuxer(std::unique_ptr<Source> source, Status* status) {
    auto d = std::make_unique<FfDemuxer>(std::move(source));
    *status = d->Open();
    if (*status != Status_Success) return nullptr;
    return d;
}

std::unique_ptr<Codec> CreateCodec(DecoderType type, const MediaData& format, Status* status) {
    auto c = std::make_unique<FfCodec>();
    *status = c->Open(type, format);
    if (*status != Status_Success) return nullptr;
    return c;
}

}  // namespace movie::host
