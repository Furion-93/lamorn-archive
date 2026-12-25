// All calls come with the renderer's lock held or from its thread, except On.
#include "AudioDump.h"

#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <string>
#include <vector>

#include "port/Port.h"

namespace port::audio_dump {
namespace {
struct Files {
    FILE *wav = nullptr, *text = nullptr;
    int rate = 48000;
    uint64_t samples = 0, patched = 0;
    std::vector<float> line;

    Files() {
#ifdef _WIN32
        const wchar_t* path = _wgetenv(L"MP4_AUDIO_DUMP");
        if (!path || !*path)
            return;
        wav = _wfopen(path, L"wb");
        text = _wfopen((path + std::wstring(L".txt")).c_str(), L"w");
#else
        const char* path = std::getenv("MP4_AUDIO_DUMP");
        if (!path || !*path)
            return;
        wav = std::fopen(path, "wb");
        text = std::fopen((path + std::string(".txt")).c_str(), "w");
#endif
        if (!wav || !text) {
            Log("audio: MP4_AUDIO_DUMP: cannot write the file");
            wav = nullptr;
            return;
        }
        std::setvbuf(wav, nullptr, _IOFBF, 1 << 20);
        Header();
    }
    // The program may end without a last call, so the sizes are corrected every few seconds.
    void Header() {
        uint8_t h[44] = {};
        auto u32 = [&](int at, uint32_t v) { memcpy(h + at, &v, 4); };
        auto u16 = [&](int at, uint16_t v) { memcpy(h + at, &v, 2); };
        const uint64_t bytes = samples * 24, limit = 0xFFFFFF00u;
        memcpy(h, "RIFF", 4);
        u32(4, (uint32_t)(bytes < limit ? bytes + 36 : limit));
        memcpy(h + 8, "WAVEfmt ", 8);
        u32(16, 16);
        u16(20, 3);  // float
        u16(22, 6);
        u32(24, (uint32_t)rate);
        u32(28, (uint32_t)rate * 24);
        u16(32, 24);
        u16(34, 32);
        memcpy(h + 36, "data", 4);
        u32(40, (uint32_t)(bytes < limit ? bytes : limit));
        std::fseek(wav, 0, SEEK_SET);
        std::fwrite(h, 1, sizeof(h), wav);
        std::fseek(wav, 0, SEEK_END);
        patched = samples;
    }
};
Files& F() {
    static Files f;
    return f;
}
}  // namespace

bool On() { return F().wav != nullptr; }

void Write(const float* const ch[6], int samples, int rate) {
    Files& f = F();
    if (!f.wav)
        return;
    f.rate = rate;
    f.line.resize((size_t)samples * 6);
    for (int i = 0; i < samples; ++i)
        for (int c = 0; c < 6; ++c)
            f.line[(size_t)(i * 6 + c)] = ch[c][i];
    std::fwrite(f.line.data(), sizeof(float), f.line.size(), f.wav);
    f.samples += (uint64_t)samples;
    if (f.samples - f.patched >= (uint64_t)rate * 2) {
        f.Header();
        std::fflush(f.wav);
        std::fflush(f.text);
    }
}

void Event(const char* format, ...) {
    Files& f = F();
    if (!f.wav)
        return;
    std::fprintf(f.text, "%.4f ", (double)f.samples / f.rate);
    va_list args;
    va_start(args, format);
    std::vfprintf(f.text, format, args);
    va_end(args);
    std::fputc('\n', f.text);
}
}  // namespace port::audio_dump
