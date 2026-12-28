// Built without FFmpeg: every file is a video of one black picture and no sound, so the game goes on at
// once. "Not supported" is no way out: the player (InitE6C6C0) asks for the track of the next sample and
// uses the answer as an index unchecked, so there has to be a video track with at least one sample.
#include "../audio/Music.h"
#include "Backend.h"
#include "port/Port.h"

namespace movie::host {

namespace {

constexpr int kWidth = 1280, kHeight = 720;
constexpr int64_t kDurationUs = 33333;

class BlankDemuxer final : public Demuxer {
public:
    BlankDemuxer() {
        mTrack.mime = "video/avc";
        mTrack.video = true;
        mTrack.durationUs = kDurationUs;
        mTrack.width = kWidth;
        mTrack.height = kHeight;
        mTrack.frameRate = 30;
    }
    int TrackCount() const override { return 1; }
    const TrackInfo& Track(int) const override { return mTrack; }
    int64_t DurationUs() const override { return kDurationUs; }
    bool ReadPacket(Packet* packet) override {
        if (mRead) return false;
        mRead = true;
        packet->track = 0;
        packet->timeUs = 0;
        packet->sync = true;
        packet->data.assign(1, 0);  // not empty: no size the game could take for the end
        return true;
    }
    bool Seek(int64_t) override {
        mRead = false;
        return true;
    }

private:
    TrackInfo mTrack;
    bool mRead = false;
};

// a black picture for every sample
class BlankCodec final : public Codec {
public:
    Status Send(const uint8_t*, size_t size, int64_t timeUs, bool eos) override {
        if (mPending) return Status_InputBufferNotAvailable;
        mPending = size > 0;
        mTimeUs = timeUs;
        mEnd = eos;
        return Status_Success;
    }
    Status Receive(Frame* frame) override {
        if (!mPending) return mEnd ? Status_EndOfStream : Status_OutputBufferNotAvailable;
        mPending = false;
        frame->timeUs = mTimeUs;
        frame->width = kWidth;
        frame->height = kHeight;
        frame->nv12.assign((size_t)kWidth * kHeight, 0);
        frame->nv12.resize((size_t)kWidth * kHeight * 3 / 2, 128);
        return Status_Success;
    }
    void Flush() override { mPending = mEnd = false; }

private:
    bool mPending = false, mEnd = false;
    int64_t mTimeUs = 0;
};

}  // namespace

bool Available() { return false; }

std::unique_ptr<Demuxer> OpenDemuxer(std::unique_ptr<Source>, Status* status) {
    port::LogOnce("movie-nobackend", "movie: built without FFmpeg, videos are skipped (one black picture)");
    *status = Status_Success;
    return std::make_unique<BlankDemuxer>();
}

std::unique_ptr<Codec> CreateCodec(DecoderType type, const MediaData&, Status* status) {
    if (type == DecoderType_AudioAac || type == DecoderType_AudioVorbis) {  // no file here has such a track
        *status = Status_NotSupported;
        return nullptr;
    }
    *status = Status_Success;
    return std::make_unique<BlankCodec>();
}

}  // namespace movie::host

// the bike's radio (src/audio/Music.h): no files of the player
namespace port {
std::unique_ptr<Music> OpenMusicFile(const std::string&) { return nullptr; }
bool ReadMusicTitle(const std::string&, std::string*) { return false; }
}  // namespace port
