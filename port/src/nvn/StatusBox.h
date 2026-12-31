// The picture of the performance display (settings::Overlay): images per second, how long they took, renderer and size of
// the picture, and a bar per image. Drawn by the CPU into a small image, with letters of its own. No GPU here; Present
// (StatusPass.inc) puts it over the finished picture.
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <string>
#include <string_view>
#include <vector>

namespace port::nvn::gl {

// Times of the images shown last
class StatusTimes {
public:
    static constexpr int kKept = 144;
    // now: seconds, when an image is ready to be shown
    void Next(double now) {
        if (mLast >= 0) {
            const float ms = (float)((now - mLast) * 1000);
            mMs[mAt] = ms, mAt = (mAt + 1) % kKept, mCount = std::min(mCount + 1, kKept);
            mImages++, mLongest = std::max(mLongest, ms);
        } else {
            mSince = now;
        }
        mLast = now;
        if (now - mSince < 0.5) return;  // figures that change with every image cannot be read
        if (mImages) fps = mImages / (now - mSince), longest = mLongest, images = mImages, fresh = true;
        mSince = now, mImages = 0, mLongest = 0;
    }
    float Ms(int back) const { return back < mCount ? mMs[(mAt + kKept - 1 - back) % kKept] : 0; }  // 0: the last one
    double fps = 0, longest = 0;  // of the last half second; 0: none yet
    double gpu = 0, upscale = 0;  // ms per image that the card worked, and those of them for FSR; 0: not known. DrawStatus fills them
    int images = 0;               // that fps stands for
    bool fresh = false;           // the figures changed; whoever draws them clears it

private:
    float mMs[kKept] = {}, mLongest = 0;
    double mLast = -1, mSince = 0;
    int mAt = 0, mCount = 0, mImages = 0;
};

class StatusBox {
public:
    static constexpr int kWidth = 152, kSmall = 11, kLarge = 48;
    static constexpr uint32_t kBack = 0xFF1A1008, kText = 0xFFFFF0D8, kDim = 0xFF6A5030, kGood = 0xFFE0C040, kSlow = 0xFF30A0FF, kBad = 0xFF4040FF;  // ABGR
    int width = 0, height = 0;
    std::vector<uint32_t> pixels;  // RGBA8, first row on top

    void Draw(const StatusTimes& t, bool details, const char* renderer, int w, int h) {
        width = kWidth, height = details ? kLarge : kSmall;
        pixels.assign((size_t)width * height, kBack);
        char text[64];
        std::snprintf(text, sizeof(text), "%.0f FPS", t.fps);
        Text(3, 2, text, t.fps ? kText : kDim);
        std::snprintf(text, sizeof(text), "%.1f MS", t.fps ? 1000 / t.fps : 0.0);
        Text(details && t.gpu ? 52 : 60, 2, text, kText);
        if (!details) return;
        if (t.gpu) std::snprintf(text, sizeof(text), t.gpu < 100 ? "GPU %.1f" : "GPU %.0f", std::min(t.gpu, 999.0)), Text(104, 2, text, kText);
        if (t.upscale) std::snprintf(text, sizeof(text), t.upscale < 100 ? "FSR %.1f" : "FSR %.0f", std::min(t.upscale, 999.0)), Text(104, 11, text, kText);
        std::snprintf(text, sizeof(text), "LONGEST %.1f MS", t.longest);
        Text(3, 11, text, kText);
        std::snprintf(text, sizeof(text), "%s %dX%d", renderer, w, h);
        Text(3, 20, text, kText);
        // the last images, newest on the right: 50 ms are the full height; the line is at 16.7 ms
        const int bottom = kLarge - 3, high = 15;
        for (int i = 0; i < StatusTimes::kKept; i++) {
            const float ms = t.Ms(i);
            const int x = width - 5 - i, bar = std::clamp((int)std::lround(ms * high / 50), ms > 0 ? 1 : 0, high);
            for (int y = 0; y < bar; y++) At(x, bottom - y) = ms < 18.5f ? kGood : ms < 34 ? kSlow : kBad;
            if (x % 3 == 0 && bar <= 5) At(x, bottom - 5) = kDim;
        }
    }
    void Text(int x, int y, std::string_view text, uint32_t color) {
        for (char c : text) {
            const uint8_t* g = Letter(c);
            for (int row = 0; g && row < 7; row++)
                for (int col = 0; col < 5; col++)
                    if (g[row] >> (4 - col) & 1 && x + col < width && y + row < height) At(x + col, y + row) = color;
            x += 6;
        }
    }
    static const uint8_t* Letter(char c) {  // rows from the top, 5 bits each; null: nothing to draw
        static const uint8_t k[][7] = {
            {14, 17, 19, 21, 25, 17, 14}, {4, 12, 4, 4, 4, 4, 14}, {14, 17, 1, 2, 4, 8, 31}, {31, 2, 4, 2, 1, 17, 14}, {2, 6, 10, 18, 31, 2, 2},
            {31, 16, 30, 1, 1, 17, 14}, {6, 8, 16, 30, 17, 17, 14}, {31, 1, 2, 4, 8, 8, 8}, {14, 17, 17, 14, 17, 17, 14}, {14, 17, 17, 15, 1, 2, 12},
            {14, 17, 17, 31, 17, 17, 17}, {30, 17, 17, 30, 17, 17, 30}, {14, 17, 16, 16, 16, 17, 14}, {28, 18, 17, 17, 17, 18, 28}, {31, 16, 16, 30, 16, 16, 31},
            {31, 16, 16, 30, 16, 16, 16}, {14, 17, 16, 23, 17, 17, 15}, {17, 17, 17, 31, 17, 17, 17}, {14, 4, 4, 4, 4, 4, 14}, {7, 2, 2, 2, 2, 18, 12},
            {17, 18, 20, 24, 20, 18, 17}, {16, 16, 16, 16, 16, 16, 31}, {17, 27, 21, 21, 17, 17, 17}, {17, 17, 25, 21, 19, 17, 17}, {14, 17, 17, 17, 17, 17, 14},
            {30, 17, 17, 30, 16, 16, 16}, {14, 17, 17, 17, 21, 18, 13}, {30, 17, 17, 30, 20, 18, 17}, {15, 16, 16, 14, 1, 1, 30}, {31, 4, 4, 4, 4, 4, 4},
            {17, 17, 17, 17, 17, 17, 14}, {17, 17, 17, 17, 17, 10, 4}, {17, 17, 17, 21, 21, 21, 10}, {17, 17, 10, 4, 10, 17, 17}, {17, 17, 17, 10, 4, 4, 4},
            {31, 1, 2, 4, 8, 16, 31}, {0, 0, 0, 0, 0, 12, 12}};
        return c >= '0' && c <= '9' ? k[c - '0'] : c >= 'A' && c <= 'Z' ? k[10 + c - 'A'] : c == '.' ? k[36] : nullptr;
    }

private:
    uint32_t& At(int x, int y) { return pixels[(size_t)y * width + x]; }
};

}  // namespace port::nvn::gl
