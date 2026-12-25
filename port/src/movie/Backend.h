#pragma once
// Host media backend behind movie::Extractor / movie::Decoder: a demuxer over a random-access source
// and a decoder that turns samples into NV12 frames or interleaved 16 bit PCM. Ffmpeg.cpp implements it;
// NoBackend.cpp makes every file one black picture when the port is built without FFmpeg.
#include "movie/Movie.h"

#include <cstdint>
#include <memory>
#include <string>
#include <vector>

namespace movie::host {

// Random-access bytes (memory, an nn::fs file, a ClientStreamReader)
class Source {
public:
    virtual ~Source() = default;
    virtual int64_t Size() = 0;  // < 0: unknown
    virtual int64_t ReadAt(int64_t offset, void* buffer, size_t size) = 0;  // bytes read, 0 at the end, < 0 error
};

struct TrackInfo {
    std::string mime;  // video/avc, video/x-vnd.on2.vp8, ..., application/octet-stream for others
    bool video = false, audio = false;
    int64_t durationUs = -1;
    int width = 0, height = 0;
    int frameRate = 0;
    int bitrate = 0;
    int channels = 0, sampleRate = 0;
    int maxInputSize = 0;
    std::vector<uint8_t> codecSetup;  // csd-0: the container's codec private data
};

struct Packet {
    int track = -1;
    int64_t timeUs = 0;
    bool sync = false;
    std::vector<uint8_t> data;
};

class Demuxer {
public:
    virtual ~Demuxer() = default;
    virtual int TrackCount() const = 0;
    virtual const TrackInfo& Track(int index) const = 0;
    virtual int64_t DurationUs() const = 0;
    virtual bool ReadPacket(Packet* packet) = 0;  // false at the end or on an error
    virtual bool Seek(int64_t timeUs) = 0;        // to the sync point at or before, for all tracks
};
std::unique_ptr<Demuxer> OpenDemuxer(std::unique_ptr<Source> source, Status* status);

struct Frame {
    int64_t timeUs = 0;
    // video: NV12, rows of `width` bytes (luma) and 2 * ((width + 1) / 2) bytes (chroma)
    int width = 0, height = 0;
    std::vector<uint8_t> nv12;
    bool fullRange = false;  // luma 0..255 instead of 16..235
    bool bt601 = false;      // chroma as BT.601 instead of BT.709
    // audio
    int channels = 0, sampleRate = 0;
    std::vector<int16_t> pcm;  // interleaved
};

class Codec {
public:
    virtual ~Codec() = default;
    // One sample; eos: no more input (data may be empty). Status_InputBufferNotAvailable: take
    // frames out first, then send the same sample again.
    virtual Status Send(const uint8_t* data, size_t size, int64_t timeUs, bool eos) = 0;
    // Status_Success: a frame; Status_OutputBufferNotAvailable: needs input; Status_EndOfStream: drained
    virtual Status Receive(Frame* frame) = 0;
    virtual void Flush() = 0;
};
// format: Configure's MediaData (csd-0, width, height, channel-count, sample-rate)
std::unique_ptr<Codec> CreateCodec(DecoderType type, const MediaData& format, Status* status);

bool Available();

// The frame's picture (its upper left width x height) for DecoderMode_NativeTexture: 4 bytes per pixel, rows without
// padding, `order` = byte positions of R, G, B, A. Limited range is stretched to 0..255 (unlike ConvertToArgb).
void FrameToRgb32(const Frame& frame, int width, int height, uint8_t* out, const int order[4]);

}  // namespace movie::host
