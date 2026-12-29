// movie:: (subsdk0's player API): Buffer and MediaData always; with FFmpeg in the port and the ffmpeg
// program at hand it makes small clips (VP8 + Vorbis in WebM, H.264 + AAC in MP4) and plays them the
// way the game does: extractor -> decoder input buffers, output buffers through the client events.
#include "Backend.h"
#include "Check.h"
#include "movie/Movie.h"
#include "nn/os.h"
#include "nvn/nvn_port.h"
#include "port/GameAbi.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <iterator>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

namespace {

void TestBuffer() {
    static_assert(sizeof(movie::Buffer) == 0x40, "Buffer size");
    static_assert(sizeof(movie::MediaData) == 8, "MediaData size");
    static_assert(sizeof(movie::Extractor) == 0x10, "Extractor size");
    static_assert(sizeof(movie::Decoder) == 0x10, "Decoder size");

    movie::Buffer owned(100);
    CHECK(owned.Base() && owned.Capacity() == 100 && owned.Size() == 100 && owned.Offset() == 0);
    std::memset(owned.Base(), 7, 100);
    owned.SetRange(10, 20);
    CHECK(owned.Data() == static_cast<uint8_t*>(owned.Base()) + 10 && owned.Size() == 20);
    movie::Buffer copy(owned);  // owned memory is copied
    CHECK(copy.Base() != owned.Base() && static_cast<uint8_t*>(copy.Base())[99] == 7 && copy.Offset() == 10);

    uint8_t raw[8];
    movie::Buffer borrowed;
    CHECK(!borrowed.Base() && borrowed.Capacity() == 0);
    borrowed.SetDataAndCapacity(raw, sizeof(raw));
    borrowed.SetNvnDev(raw + 1);
    borrowed.SetInt64Data(-5);
    borrowed.SetUint32Data(9);
    borrowed.SetInt32Data(-3);
    CHECK(borrowed.Base() == raw && borrowed.Capacity() == 8 && borrowed.GetNvnDev() == raw + 1);
    CHECK(borrowed.GetInt64Data() == -5 && borrowed.GetUint32Data() == 9 && borrowed.GetInt32Data() == -3);
    copy.SetDataAndCapacity(raw, 4);  // frees the owned copy
    CHECK(copy.Base() == raw && copy.Capacity() == 4);
    borrowed.Swap(owned);
    CHECK(owned.Base() == raw && borrowed.Capacity() == 100);
}

void TestMediaData() {
    movie::MediaData m;
    m.SetString("mime", "video/avc");
    m.SetInt32("width", 640);
    m.SetInt64("durationUs", 1234567890123ll);
    m.SetFloat("f", 1.5f);
    m.SetRect("crop", 1, 2, 3, 4);
    uint8_t csd[3] = {1, 2, 3};
    movie::Buffer b(csd, sizeof(csd));
    m.SetBuffer("csd-0", &b);

    const char* mime = nullptr;
    int32_t width = 0;
    int64_t duration = 0;
    float f = 0;
    int l, t, r, bo;
    movie::Buffer* found = nullptr;
    CHECK(m.FindString("mime", &mime) && std::strcmp(mime, "video/avc") == 0);
    CHECK(m.FindInt32("width", &width) && width == 640);
    CHECK(!m.FindInt64("width", &duration));  // other type
    CHECK(m.FindInt64("durationUs", &duration) && duration == 1234567890123ll);
    CHECK(m.FindFloat("f", &f) && f == 1.5f);
    CHECK(m.FindRect("crop", &l, &t, &r, &bo) && l == 1 && t == 2 && r == 3 && bo == 4);
    CHECK(m.FindBuffer("csd-0", &found) && found->Size() == 3 && static_cast<uint8_t*>(found->Data())[2] == 3);
    CHECK(m.Contains("crop") && !m.Contains("height") && m.CountEntries() == 6);

    movie::MediaData copy(m);
    m.Clear();
    CHECK(m.CountEntries() == 0 && copy.CountEntries() == 6);
    CHECK(copy.FindBuffer("csd-0", &found) && found->Size() == 3);
    movie::MediaData::Type type;
    CHECK(std::strcmp(copy.GetEntryNameAt(1, &type), "width") == 0 && type == movie::MediaData::Type_Int32);
    copy.SetInt32("width", 320);  // replaces
    CHECK(copy.FindInt32("width", &width) && width == 320 && copy.CountEntries() == 6);
}

void TestStatus() {
    CHECK(std::strcmp(movie::StatusToString(movie::Status_Success), "Status_Success") == 0);
    CHECK(std::strcmp(movie::StatusToString(movie::Status_EndOfStream), "Status_EndOfStream") == 0);
    CHECK(std::strcmp(movie::StatusToString(movie::Status_InputBufferNotAvailable), "Status_InputBufferNotAvailable") == 0);
    CHECK(std::strcmp(movie::StatusToString(movie::Status_AlreadyInitialized), "Status_AlreadyInitialized") == 0);
    movie::SetThreadPriority(20);
    CHECK(movie::GetThreadPriority() == 20);

    movie::Extractor none(movie::ContainerType(9));  // no extractor for this type: every call fails
    int count = -1;
    CHECK(none.GetTrackCount(&count) == movie::Status_UnknownError);
    movie::Decoder wrong(movie::DecoderType_AudioVorbis, movie::DecoderOutputFormat_VideoNv12, movie::DecoderMode_Cpu, 16);
    movie::MediaData empty;
    CHECK(wrong.Configure(&empty) == movie::Status_InvalidConfiguration);
    CHECK(wrong.Start() == movie::Status_FailedToStart);
}

struct Events {
    nn::os::EventType input, output, format, error;
    movie::DecoderEvents table{&input, &output, &format, &error};
    Events() {
        for (nn::os::EventType* e : {&input, &output, &format, &error})
            nn::os::InitializeEvent(e, false, nn::os::EventClearMode_AutoClear);
    }
    ~Events() {
        for (nn::os::EventType* e : {&input, &output, &format, &error}) nn::os::FinalizeEvent(e);
    }
};

// The keys 0x7100E7183C asks for, first in the stream's format, then in the picture's
const char* const kFormatKeys[] = {"width", "height", "stride", "slice-height"};

// One thread replaces a MediaData while another reads it: every read finds the old or the new entries
void TestMediaDataThreads() {
    movie::MediaData a, b, shared;
    for (const char* key : kFormatKeys) {
        a.SetInt32(key, 1);
        b.SetInt32(key, 2);
    }
    a.SetString("mime", "video/avc");
    b.SetString("mime", "video/x-vnd.on2.vp8");
    shared = a;
    std::atomic<bool> stop{false};
    std::atomic<int> passes{0};
    int missing = 0, wrong = 0;
    std::thread reader([&] {
        do {
            for (const char* key : kFormatKeys) {
                int32_t v = -1;
                if (!shared.FindInt32(key, &v)) missing++;
                else if (v != 1 && v != 2) wrong++;
            }
            movie::MediaData copy(shared);
            if (copy.CountEntries() != 5) missing++;
            passes++;
        } while (!stop);
    });
    while (!passes) std::this_thread::yield();
    for (int i = 0; i < 20000 || passes < 5000; i++) shared = i & 1 ? a : b;
    stop = true;
    reader.join();
    CHECK(missing == 0);
    CHECK(wrong == 0);
}

// The game's decoder threads at the start of a video (0x7100E71760, 0x7100E71438): the format thread fetches the
// output format under the decoder's mutex; the output thread, woken at the same time by the first picture, reads
// that same MediaData after it has left the mutex. The decoder is `rounds` times new, as the overlap is short.
void TestFormatThreads(movie::Extractor& ex, int track, movie::DecoderType type, int rounds) {
    movie::MediaData config;
    CHECK(ex.GetTrackConfiguration(track, &config) == movie::Status_Success);
    CHECK(ex.SelectTrack(track) == movie::Status_Success);
    std::vector<uint8_t> sample(1 << 20);
    movie::Buffer packet(sample.data(), sample.size());
    CHECK(ex.Read(&packet) == movie::Status_Success);
    for (int round = 0; round < rounds; round++) {
        movie::MediaData streamFormat, pictureFormat;  // decoder object +0x150, +0x158
        Events ev;
        movie::Decoder dec(type, movie::DecoderOutputFormat_VideoArgb, movie::DecoderMode_Cpu, movie::GetThreadPriority());
        CHECK(dec.Configure(&config) == movie::Status_Success);
        CHECK(dec.RegisterClientEvents(&ev.table) == movie::Status_Success);
        std::mutex decoderMutex;
        bool complete = false, fetched = false;
        std::thread formatThread([&] {
            nn::os::WaitEvent(&ev.format);
            std::lock_guard<std::mutex> lock(decoderMutex);
            fetched = dec.GetOutputFormat(&streamFormat) == movie::Status_Success;
        });
        std::thread outputThread([&] {
            nn::os::WaitEvent(&ev.output);
            {
                std::lock_guard<std::mutex> lock(decoderMutex);
                int index = -1, remaining = 0;
                int64_t timeUs = 0;
                uint32_t flags = 0;
                if (dec.AcquireOutputBufferIndex(&index, &timeUs, &flags, &remaining) != movie::Status_Success) return;
                if (dec.GetOutputBufferFormat(index, &pictureFormat) != movie::Status_Success) return;
            }
            complete = true;
            for (const char* key : kFormatKeys) {
                int32_t v = -1;
                complete = complete && (streamFormat.FindInt32(key, &v) || pictureFormat.FindInt32(key, &v)) && v > 0;
            }
        });
        CHECK(dec.Start() == movie::Status_Success);
        int index = -1, remaining = 0;
        movie::Buffer in;
        CHECK(dec.AcquireInputBufferIndex(&index, &remaining) == movie::Status_Success);
        CHECK(dec.GetInputBuffer(index, &in) == movie::Status_Success && in.Capacity() >= (size_t)packet.Size());
        std::memcpy(in.Base(), packet.Data(), (size_t)packet.Size());
        CHECK(dec.SendInputBufferForDecode(index, 0, packet.Size(), 0, 0) == movie::Status_Success);
        // the end flag brings out a picture the codec holds back
        CHECK(dec.AcquireInputBufferIndex(&index, &remaining) == movie::Status_Success);
        CHECK(dec.SendInputBufferForDecode(index, 0, 0, 0, movie::BufferFlag_EndOfStream) == movie::Status_Success);
        formatThread.join();
        outputThread.join();
        CHECK(fetched && complete);
        CHECK(dec.Stop() == movie::Status_Success);
    }
    CHECK(ex.UnselectTrack(track) == movie::Status_Success);
    CHECK(ex.SeekTo(0) == movie::Status_Success);
}

struct Played {
    int outputs = 0;
    bool eos = false;
    bool formatChanged = false;
    int64_t lastTimeUs = -1;
    bool timesIncrease = true;
    std::vector<uint8_t> first;  // first output's bytes
    size_t bytes = 0;
};

// Plays one track through a decoder like the game's movie player threads do (polling with the events
// as wake-ups)
Played Play(movie::Extractor& ex, int track, movie::DecoderType type, movie::DecoderOutputFormat format,
            void* texture = nullptr) {
    Played p;
    movie::MediaData config;
    CHECK(ex.GetTrackConfiguration(track, &config) == movie::Status_Success);
    CHECK(ex.SelectTrack(track) == movie::Status_Success);
    movie::Decoder dec(type, format, texture ? movie::DecoderMode_NativeTexture : movie::DecoderMode_Cpu,
                       movie::GetThreadPriority());
    Events ev;
    CHECK(dec.Configure(&config) == movie::Status_Success);
    CHECK(dec.RegisterClientEvents(&ev.table) == movie::Status_Success);
    int outSize = 0, outCount = 0;
    if (texture) CHECK(dec.GetOutputBufferSize(&outSize, &outCount) == movie::Status_NotSupported);
    else CHECK(dec.GetOutputBufferSize(&outSize, &outCount) == movie::Status_Success && outCount == 1 && outSize > 0);
    CHECK(dec.Start() == movie::Status_Success);

    std::vector<uint8_t> out((size_t)outSize);
    bool inputDone = false;
    int endIndex = -1;
    auto start = std::chrono::steady_clock::now();
    while (!p.eos && std::chrono::steady_clock::now() - start < std::chrono::seconds(30)) {
        bool progress = false;
        int index = -1, remaining = 0;
        if (!inputDone && dec.AcquireInputBufferIndex(&index, &remaining) == movie::Status_Success) {
            progress = true;
            movie::Buffer in;
            CHECK(dec.GetInputBuffer(index, &in) == movie::Status_Success && in.Capacity() > 0);
            in.SetRange(0, 0);
            int64_t timeUs = 0;
            movie::Status s = ex.GetSampleTime(&timeUs);
            if (s == movie::Status_Success) {
                CHECK(ex.Read(&in) == movie::Status_Success);
                CHECK(dec.SendInputBufferForDecode(index, in.Offset(), in.Size(), timeUs, 0) == movie::Status_Success);
                ex.Advance();
            } else {
                CHECK(s == movie::Status_EndOfStream);
                CHECK(dec.SendInputBufferForDecode(index, 0, 0, 0, movie::BufferFlag_EndOfStream) == movie::Status_Success);
                inputDone = true;
                endIndex = index;
            }
        }
        int64_t timeUs = 0;
        uint32_t flags = 0;
        if (dec.AcquireOutputBufferIndex(&index, &timeUs, &flags, &remaining) == movie::Status_Success) {
            progress = true;
            movie::Buffer buf(out.data(), out.size());
            if (texture) buf.SetDataAndCapacity(texture, 0);
            movie::MediaData fmt;
            CHECK(dec.GetOutputBuffer(index, &buf, &fmt) == movie::Status_Success);
            if (flags & movie::BufferFlag_EndOfStream) {
                p.eos = true;
            } else {
                if (p.outputs == 0 && !texture) p.first.assign(out.begin(), out.begin() + buf.Size());
                p.bytes += (size_t)buf.Size();
                if (timeUs < p.lastTimeUs) p.timesIncrease = false;
                p.lastTimeUs = timeUs;
                p.outputs++;
            }
            CHECK(dec.ReleaseOutputBufferIndex(index) == movie::Status_Success);
        }
        if (nn::os::TryWaitEvent(&ev.format)) p.formatChanged = true;
        CHECK(!nn::os::TryWaitEvent(&ev.error));
        if (!progress) nn::os::TimedWaitEvent(&ev.output, nn::TimeSpan::FromMilliSeconds(5));
    }
    CHECK(p.eos);
    // The buffer with the end stays with the decoder until Flush: the game reads the flags of that chunk after it has queued it
    // (MovieDecoderMain), and its input thread clears them as soon as it gets the buffer again.
    std::this_thread::sleep_for(std::chrono::milliseconds(50));
    int index = -1, remaining = 0;
    bool back = false;
    while (dec.AcquireInputBufferIndex(&index, &remaining) == movie::Status_Success) back |= index == endIndex;
    CHECK(!back);
    CHECK(dec.Flush() == movie::Status_Success);
    while (dec.AcquireInputBufferIndex(&index, &remaining) == movie::Status_Success) back |= index == endIndex;
    CHECK(back);
    CHECK(dec.Stop() == movie::Status_Success);
    CHECK(ex.UnselectTrack(track) == movie::Status_Success);
    return p;
}

std::vector<uint8_t> ReadAll(const std::filesystem::path& path) {
    std::ifstream f(path, std::ios::binary);
    return {std::istreambuf_iterator<char>(f), std::istreambuf_iterator<char>()};
}

int FindTrack(movie::Extractor& ex, const char* mime) {
    int count = 0;
    ex.GetTrackCount(&count);
    for (int i = 0; i < count; i++) {
        movie::MediaData m;
        const char* s = nullptr;
        if (ex.GetTrackConfiguration(i, &m) == movie::Status_Success && m.FindString("mime", &s) && std::strcmp(s, mime) == 0)
            return i;
    }
    return -1;
}

// A stream reader over a host file (the game's reader goes through nn::fs)
class FileReader : public movie::ClientStreamReader {
public:
    int opened = 0, closed = 0;
    bool Open(const char* path, void** handle) override {
        auto* f = new std::ifstream(path, std::ios::binary);
        if (!*f) {
            delete f;
            return false;
        }
        opened++;
        *handle = f;
        return true;
    }
    int64_t ReadAt(void* handle, int64_t offset, void* buffer, size_t size) override {
        auto* f = static_cast<std::ifstream*>(handle);
        f->clear();
        f->seekg(offset);
        f->read(static_cast<char*>(buffer), (std::streamsize)size);
        return f->gcount();
    }
    bool Close(void* handle) override {
        closed++;
        delete static_cast<std::ifstream*>(handle);
        return true;
    }
    bool GetSize(void* handle, int64_t* size) override {
        auto* f = static_cast<std::ifstream*>(handle);
        f->clear();
        f->seekg(0, std::ios::end);
        *size = f->tellg();
        return true;
    }
};

// Pictures for the texture mode: black and white of a limited range stream are 0 and 255
void TestTextureColors() {
    static const int kRgba[4] = {0, 1, 2, 3}, kBgra[4] = {2, 1, 0, 3};
    auto pixel = [](int y, int u, int v, bool full, bool bt601, const int* order, int r, int g, int b) {
        movie::host::Frame f;
        f.width = 5;  // odd: the last column and row have their own chroma sample
        f.height = 3;
        f.fullRange = full;
        f.bt601 = bt601;
        f.nv12.assign(5 * 3, (uint8_t)y);
        for (int i = 0; i < 3 * 2; i++) {
            f.nv12.push_back((uint8_t)u);
            f.nv12.push_back((uint8_t)v);
        }
        std::vector<uint8_t> out(5 * 3 * 4 + 1, 0x5A);
        movie::host::FrameToRgb32(f, 5, 3, out.data(), order);
        bool same = out.back() == 0x5A;
        for (int i = 0; i < 5 * 3; i++) {
            const uint8_t* d = &out[(size_t)i * 4];
            same = same && std::abs(d[order[0]] - r) <= 1 && std::abs(d[order[1]] - g) <= 1 &&
                   std::abs(d[order[2]] - b) <= 1 && d[order[3]] == 0xFF;
        }
        return same;
    };
    for (bool bt601 : {false, true}) {
        CHECK(pixel(16, 128, 128, false, bt601, kRgba, 0, 0, 0));
        CHECK(pixel(235, 128, 128, false, bt601, kRgba, 255, 255, 255));
        CHECK(pixel(0, 128, 128, false, bt601, kRgba, 0, 0, 0));
        CHECK(pixel(255, 128, 128, false, bt601, kRgba, 255, 255, 255));
        CHECK(pixel(16, 128, 128, true, bt601, kRgba, 16, 16, 16));
        CHECK(pixel(255, 128, 128, true, bt601, kRgba, 255, 255, 255));
    }
    // red, green, blue as the standards give them
    CHECK(pixel(63, 102, 240, false, false, kBgra, 255, 0, 0));
    CHECK(pixel(173, 42, 26, false, false, kRgba, 0, 255, 0));
    CHECK(pixel(32, 240, 118, false, false, kBgra, 0, 0, 255));
    CHECK(pixel(81, 90, 240, false, true, kRgba, 254, 0, 0));
    CHECK(pixel(145, 54, 34, false, true, kRgba, 0, 255, 1));
    CHECK(pixel(41, 240, 110, false, true, kRgba, 0, 0, 255));

    // eight pixels at once give the same as one at a time (widths below 8), also for a part of the picture
    movie::host::Frame f;
    f.width = 47;
    f.height = 256;
    uint32_t seed = 1;
    f.nv12.resize(47 * 256 + 48 * 128);
    for (uint8_t& b : f.nv12) b = (uint8_t)((seed = seed * 1103515245 + 12345) >> 16);
    for (int mode = 0; mode < 4; mode++) {
        f.fullRange = mode & 1;
        f.bt601 = mode & 2;
        std::vector<uint8_t> all(47 * 256 * 4), part(41 * 250 * 4 + 1, 0x5A);
        movie::host::FrameToRgb32(f, 47, 256, all.data(), kBgra);
        movie::host::FrameToRgb32(f, 41, 250, part.data(), kBgra);
        bool same = part.back() == 0x5A;
        for (int y = 0; y < 250; y++) same = same && !std::memcmp(&part[(size_t)y * 41 * 4], &all[(size_t)y * 47 * 4], 41 * 4);
        for (int x = 0; x < 47; x++) {  // column x of the picture as a 1 or 2 pixel wide frame
            movie::host::Frame one;
            one.width = 2;
            one.height = 256;
            one.fullRange = f.fullRange;
            one.bt601 = f.bt601;
            for (int y = 0; y < 256; y++)
                for (int i = 0; i < 2; i++) one.nv12.push_back(f.nv12[(size_t)y * 47 + (size_t)std::min(46, (x & ~1) + i)]);
            for (int y = 0; y < 128; y++)
                for (int i = 0; i < 2; i++) one.nv12.push_back(f.nv12[47 * 256 + (size_t)y * 48 + (size_t)((x & ~1) + i)]);
            uint8_t px[2 * 256 * 4];
            movie::host::FrameToRgb32(one, 2, 256, px, kBgra);
            for (int y = 0; y < 256; y++) same = same && !std::memcmp(&px[(y * 2 + (x & 1)) * 4], &all[((size_t)y * 47 + x) * 4], 4);
        }
        CHECK(same);
    }
}

// An NVN texture in memory of its own; the pictures reach it without an OpenGL context
struct TestTexture {
    struct alignas(16) Obj {
        uint8_t bytes[0x3000];
    };
    struct Region {
        int x, y, z, width, height, depth;
    };
    static constexpr int kWidth = 64, kHeight = 48;
    Obj device{}, builder{}, pool{}, texture{};
    alignas(4096) uint8_t memory[1 << 16] = {};

    template <class R, class... A>
    static R Call(const char* name, A... args) {
        return reinterpret_cast<R(MP4_GAME_CALL*)(A...)>(nvnBootstrapLoader(name))(args...);
    }
    TestTexture() {
        void *d = &device, *b = &builder, *p = &pool, *t = &texture;
        Call<void>("nvnDeviceBuilderSetDefaults", b);
        CHECK(Call<uint8_t>("nvnDeviceInitialize", d, b));
        Call<void>("nvnMemoryPoolBuilderSetDefaults", b);
        Call<void>("nvnMemoryPoolBuilderSetDevice", b, d);
        Call<void>("nvnMemoryPoolBuilderSetStorage", b, (void*)memory, sizeof(memory));
        CHECK(Call<uint8_t>("nvnMemoryPoolInitialize", p, b));
        Call<void>("nvnTextureBuilderSetDefaults", b);
        Call<void>("nvnTextureBuilderSetDevice", b, d);
        Call<void>("nvnTextureBuilderSetTarget", b, 1);
        Call<void>("nvnTextureBuilderSetSize2D", b, kWidth, kHeight);
        Call<void>("nvnTextureBuilderSetFormat", b, 0x25);  // RGBA8
        Call<void>("nvnTextureBuilderSetStorage", b, p, (ptrdiff_t)0);
        CHECK(Call<uint8_t>("nvnTextureInitialize", t, b));
    }
    ~TestTexture() {
        Call<void>("nvnTextureFinalize", (void*)&texture);
        Call<void>("nvnMemoryPoolFinalize", (void*)&pool);
    }
    std::vector<uint8_t> Read() {
        std::vector<uint8_t> out((size_t)kWidth * kHeight * 4);
        Region all{0, 0, 0, kWidth, kHeight, 1};
        Call<void>("nvnTextureReadTexels", (const void*)&texture, (const void*)nullptr, (const void*)&all, (void*)out.data());
        return out;
    }
};

// Without FFmpeg every file is one black picture (NoBackend.cpp), again after a seek
[[maybe_unused]] void TestBlank() {
    movie::Extractor ex(movie::ContainerType(1));
    CHECK(ex.SetDataSource("any", 3) == movie::Status_Success);
    int count = 0;
    CHECK(ex.GetTrackCount(&count) == movie::Status_Success && count == 1);
    CHECK(FindTrack(ex, "video/avc") == 0);
    for (int round = 0; round < 2; round++) {
        size_t next = 99;
        CHECK(ex.SelectTrack(0) == movie::Status_Success);
        CHECK(ex.GetTrackIndexForAvailableData(&next) == movie::Status_Success && next == 0);
        Played v = Play(ex, 0, movie::DecoderType_VideoAvc, movie::DecoderOutputFormat_VideoArgb);
        CHECK(v.outputs == 1 && v.formatChanged && v.first.size() >= 4);
        if (v.first.size() >= 4) CHECK(v.first[0] == 0xFF && v.first[1] == 0 && v.first[2] == 0 && v.first[3] == 0);
        CHECK(ex.SeekTo(0) == movie::Status_Success);
    }
    TestFormatThreads(ex, 0, movie::DecoderType_VideoAvc, 50);
}

[[maybe_unused]] void TestClips(const char* ffmpeg) {
    namespace sfs = std::filesystem;
    sfs::path dir = sfs::absolute("movie_test");
    sfs::create_directories(dir);
    sfs::path webm = dir / "vp8.webm", mp4 = dir / "avc.mp4";
    // 1 s of a red 64x48 picture at 10 fps with a 440 Hz tone (stereo, 48 kHz)
    std::string common = std::string("\"") + ffmpeg + "\" -v error -y -f lavfi -i color=c=red:s=64x48:r=10:d=1 "
                         "-f lavfi -i sine=f=440:r=48000:d=1 -ac 2 ";
    auto run = [](std::string command) {
#ifdef _WIN32
        command = "\"" + command + "\"";  // cmd.exe takes the outer quotes off
#endif
        return std::system(command.c_str()) == 0;
    };
    auto avc = [&](const char* encoder) {
        return run(common + "-c:v " + encoder + " -pix_fmt yuv420p -c:a aac \"" + mp4.string() + "\"");
    };
    // libx264 is missing from LGPL builds
    bool made = run(common + "-c:v libvpx -c:a libvorbis \"" + webm.string() + "\"") && (avc("libx264") || avc("libopenh264"));
    if (!made) {
        printf("movie: could not make the test clips, skipped\n");
        return;
    }

    // WebM from memory: VP8 to ARGB, Vorbis to PCM
    std::vector<uint8_t> data = ReadAll(webm);
    {
        movie::Extractor ex(movie::ContainerType(2));
        CHECK(ex.SetDataSource(data.data(), (int)data.size()) == movie::Status_Success);
        int count = 0;
        CHECK(ex.GetTrackCount(&count) == movie::Status_Success && count == 2);
        int video = FindTrack(ex, "video/x-vnd.on2.vp8"), audio = FindTrack(ex, "audio/vorbis");
        CHECK(video >= 0 && audio >= 0);
        movie::MediaData m;
        int32_t w = 0, h = 0, ch = 0, rate = 0;
        int64_t duration = 0;
        movie::Buffer* csd = nullptr;
        CHECK(ex.GetTrackConfiguration(video, &m) == movie::Status_Success);
        CHECK(m.FindInt32("width", &w) && w == 64 && m.FindInt32("height", &h) && h == 48);
        CHECK(m.FindInt64("durationUs", &duration) && duration > 800000 && duration < 1200000);
        CHECK(ex.GetTrackConfiguration(audio, &m) == movie::Status_Success);
        CHECK(m.FindInt32("channel-count", &ch) && ch == 2 && m.FindInt32("sample-rate", &rate) && rate == 48000);
        CHECK(m.FindBuffer("csd-0", &csd) && csd->Size() > 0);  // Vorbis headers
        CHECK(ex.GetTrackConfiguration(5, &m) == movie::Status_TrackNotFound);
        CHECK(ex.SetDataSource(data.data(), (int)data.size()) == movie::Status_InvalidStateTransition);

        Played v = Play(ex, video, movie::DecoderType_VideoVp8, movie::DecoderOutputFormat_VideoArgb);
        CHECK(v.outputs == 10 && v.timesIncrease && v.formatChanged);
        CHECK(v.first.size() == 64 * 48 * 4);
        if (v.first.size() >= 4) {  // ARGB, red
            const uint8_t* px = &v.first[(24 * 64 + 32) * 4];
            CHECK(px[0] == 0xFF && px[1] > 180 && px[2] < 90 && px[3] < 60);
        }
        CHECK(ex.SeekTo(0) == movie::Status_Success);
        TestFormatThreads(ex, video, movie::DecoderType_VideoVp8, 50);
        Played a = Play(ex, audio, movie::DecoderType_AudioVorbis, movie::DecoderOutputFormat_AudioPcm16);
        // about 48000 stereo frames (the encoder pads and trims a little)
        CHECK(a.outputs > 0 && a.bytes > 40000 * 4 && a.bytes < 56000 * 4 && a.timesIncrease);
    }

    // MP4 through a ClientStreamReader: H.264 to NV12, AAC to PCM
    {
        FileReader reader;
        {
            movie::Extractor ex(movie::ContainerType(1));
            CHECK(ex.SetDataSource(&reader, mp4.string().c_str()) == movie::Status_Success);
            int video = FindTrack(ex, "video/avc"), audio = FindTrack(ex, "audio/mp4a-latm");
            CHECK(video >= 0 && audio >= 0);
            Played v = Play(ex, video, movie::DecoderType_VideoAvc, movie::DecoderOutputFormat_VideoNv12);
            CHECK(v.outputs == 10 && v.timesIncrease);
            CHECK(v.first.size() == 64 * 48 + 2 * 32 * 24);
            if (v.first.size() == 64 * 48 + 2 * 32 * 24) {  // red: Y 81, U 90, V 240 (BT.601 limited)
                CHECK(v.first[24 * 64 + 32] > 70 && v.first[24 * 64 + 32] < 95);
                const uint8_t* uv = &v.first[64 * 48 + 12 * 64 + 32];
                CHECK(uv[0] < 110 && uv[1] > 220);
            }
            CHECK(ex.SeekTo(0) == movie::Status_Success);
            static TestTexture tex;
            Played t = Play(ex, video, movie::DecoderType_VideoAvc, movie::DecoderOutputFormat_VideoTexture, &tex.texture);
            CHECK(t.outputs == 10 && t.timesIncrease && t.formatChanged);
            std::vector<uint8_t> texels = tex.Read();
            bool red = true;  // the clip's BT.601 red; read as BT.709, which it does not deny, it is 255, 24, 0
            for (size_t i = 0; i < texels.size(); i += 4)
                red = red && texels[i] > 245 && texels[i + 1] < 35 && texels[i + 2] < 12 && texels[i + 3] == 0xFF;
            CHECK(red);
            CHECK(ex.SeekTo(0) == movie::Status_Success);
            Played a = Play(ex, audio, movie::DecoderType_AudioAac, movie::DecoderOutputFormat_AudioPcm16);
            CHECK(a.outputs > 0 && a.bytes > 40000 * 4 && a.bytes < 60000 * 4);
        }
        CHECK(reader.opened == 1 && reader.closed == 1);
    }
    sfs::remove_all(dir);
}

}  // namespace

int main() {
    TestBuffer();
    TestMediaData();
    TestMediaDataThreads();
    TestStatus();
    TestTextureColors();
    if (!port::movie::HasBackend()) TestBlank();
#ifdef MP4_TEST_FFMPEG
    if (port::movie::HasBackend()) TestClips(MP4_TEST_FFMPEG);
    else printf("movie: no backend, clips skipped\n");
#endif
    return Done();
}
