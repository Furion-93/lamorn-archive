#include "port/TitleFilm.h"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstring>
#include <iterator>
#include <mutex>
#include <thread>

namespace port::titlefilm {
namespace {

using Plane = std::vector<float>;

float Ramp(float from, float to, float x) {
    const float t = std::clamp((x - from) / (to - from), 0.0f, 1.0f);
    return t * t * (3 - 2 * t);
}

// the most (or the least) of the neighbours within `reach`, along x and then along y
void Spread(std::vector<uint8_t>* plane, int w, int h, int reach, bool most) {
    std::vector<uint8_t> line((size_t)std::max(w, h));
    const auto run = [&](size_t start, size_t step, int n) {
        for (int i = 0; i < n; i++) line[(size_t)i] = (*plane)[start + step * (size_t)i];
        int last = -reach - 1;  // the last one that counts; what does not count beyond the edge
        for (int i = 0; i < std::min(reach, n); i++)
            if ((line[(size_t)i] != 0) == most) last = i;
        for (int i = 0; i < n; i++) {
            if (i + reach < n && (line[(size_t)(i + reach)] != 0) == most) last = i + reach;
            bool near = false;
            for (int k = std::min(last, i + reach); k >= std::max(i - reach, 0) && !near; k--) near = (line[(size_t)k] != 0) == most;
            (*plane)[start + step * (size_t)i] = near == most;
        }
    };
    for (int y = 0; y < h; y++) run((size_t)(y * w), 1, w);
    for (int x = 0; x < w; x++) run((size_t)x, (size_t)w, h);
}

void Blur(Plane* plane, int w, int h, int reach, int times) {  // a mean, several times: nearly a bell curve
    Plane line((size_t)std::max(w, h));
    const auto run = [&](size_t start, size_t step, int n) {
        for (int i = 0; i < n; i++) line[(size_t)i] = (*plane)[start + step * (size_t)i];
        float sum = 0;
        const auto at = [&](int i) { return i < 0 || i >= n ? 0.0f : line[(size_t)i]; };
        for (int i = -reach; i < reach; i++) sum += at(i);
        for (int i = 0; i < n; i++) sum += at(i + reach), (*plane)[start + step * (size_t)i] = sum / (float)(2 * reach + 1), sum -= at(i - reach);
    };
    for (int t = 0; t < times; t++) {
        for (int y = 0; y < h; y++) run((size_t)(y * w), 1, w);
        for (int x = 0; x < w; x++) run((size_t)x, (size_t)w, h);
    }
}

// Where the logo can be at all: 1 in the ring and at the two lines of letters, 0 a little outside of them
float Where(float x, float y) {
    const auto box = [&](float left, float right, float top, float bottom) { return std::max({left - x, x - right, top - y, y - bottom, 0.0f}); };
    const float ring = std::hypot((x - 620) / 470, (y - 400) / 325), away = std::min({box(40, 1204, 205, 392), box(135, 1115, 492, 602), std::max(ring - 1, 0.0f) * 325});
    return 1 - Ramp(2, 16, away);
}

std::mutex gLock;
std::atomic<Film> gWatched{Film::None};
Cutter gCutter;      // of Take(), under its lock
int gPictures = 0;   // of Film::Logo, also
int gCut = 0;        // pictures in the logo that there is, or that is being made
constexpr size_t kPictures = 12;  // the game has six of them decoded before they are due, and is drawn some steps later
Shared gFilm[kPictures], gLogo;
std::atomic<size_t> gNext{0};
std::atomic<uint32_t> gNumber{0};

void Keep(Image image, Shared* where) {
    image.number = ++gNumber;
    auto made = std::make_shared<const Image>(std::move(image));
    std::lock_guard lock(gLock);
    *where = std::move(made);
}

}  // namespace

bool Cutter::Shows(const uint8_t* pixels, bool bgra) {
    // The film before this one may still hand over a picture or two when this one is already the first, without the logo or with a part of it: one is enough to spoil the darkest of all
    constexpr struct {
        int from, to;
        float bright;  // the mean of the larger of red and green; over the whole film it keeps within 6 of 100
    } kLines[] = {{230, 360, 126.5f}, {375, 425, 75.5f}, {470, 560, 78}};
    for (const auto& line : kLines) {
        uint64_t sum = 0, count = 0;
        for (int y = line.from; y < line.to; y += 2) {
            const uint8_t* const row = pixels + 4 * ((y + kTop) * kWide + kLeft);
            for (int x = 0; x < kWidth; x += 2, count++) sum += std::max(row[4 * x + (bgra ? 2 : 0)], row[4 * x + 1]);
        }
        const float bright = (float)sum / (float)count;
        if (bright < line.bright * 0.9f || bright > line.bright * 1.1f) return false;
    }
    return true;
}

void Cutter::Add(const uint8_t* pixels, bool bgra) {
    if (mLeast.empty()) mLeast.assign((size_t)(kWidth * kHeight), 0xFFFFFFFF);
    auto* const least = reinterpret_cast<uint8_t*>(mLeast.data());
    for (int y = 0; y < kHeight; y++) {
        const uint8_t* const from = pixels + 4 * ((y + kTop) * kWide + kLeft);
        uint8_t* const to = least + 4 * y * kWidth;
        for (int i = 0; i < 4 * kWidth; i++) to[i] = std::min(to[i], from[i]);
    }
    mBlueFirst = bgra;  // of all: it is the order of the game's texture
    mCount++;
}

Image Cutter::Cut() const {
    Image out;
    if (!mCount) return out;
    const int w = kWidth, h = kHeight;
    const size_t n = (size_t)(w * h);
    // Behind the logo it is dark blue, and nothing in the logo is: what has red or green in it, or is bright, belongs to it
    const auto colour = [&](size_t i, int k) { return (float)(mLeast[i] >> 8 * (mBlueFirst && k != 1 ? 2 - k : k) & 0xFF); };
    Plane alpha(n), inside(n);
    std::vector<uint8_t> shape(n);
    for (size_t i = 0; i < n; i++) {
        const float seen = std::max((std::max(colour(i, 0), colour(i, 1)) - 22) / 26, (colour(i, 2) - 95) / 50);
        alpha[i] = std::clamp(seen, 0.0f, 1.0f) * Where((float)(i % (size_t)w), (float)(i / (size_t)w));
        shape[i] = alpha[i] > 0.35f;
    }
    // The ring and its ball have dark parts. They are what cannot be reached from outside, after small gaps in the edge are closed
    constexpr int kGap = 6;
    Spread(&shape, w, h, kGap, true);
    std::vector<size_t> todo{0};
    std::vector<uint8_t> in(n, 1);
    in[0] = 0;
    while (!todo.empty()) {
        const size_t i = todo.back();
        todo.pop_back();
        const int x = (int)(i % (size_t)w), y = (int)(i / (size_t)w);
        const auto go = [&](int a, int b) {
            if (a < 0 || b < 0 || a >= w || b >= h) return;
            const size_t to = (size_t)(b * w + a);
            if (in[to] && !shape[to]) in[to] = 0, todo.push_back(to);
        };
        go(x - 1, y), go(x + 1, y), go(x, y - 1), go(x, y + 1);
    }
    Spread(&in, w, h, kGap, false);
    for (size_t i = 0; i < n; i++) {
        const float x = ((float)(i % (size_t)w) - 620) / 436, y = ((float)(i / (size_t)w) - 400) / 318;
        inside[i] = in[i] && x * x + y * y < 1 ? 1.0f : 0.0f;
    }
    Blur(&inside, w, h, 1, 1);
    for (size_t i = 0; i < n; i++) alpha[i] = std::max(alpha[i], inside[i]);
    Plane shadow = alpha;
    Blur(&shadow, w, h, 9, 3);
    out.width = w, out.height = h;
    out.pixels.resize(n);
    for (size_t i = 0; i < n; i++) {
        const float a = alpha[i], all = a + (1 - a) * 0.5f * std::min(shadow[i] * 1.3f, 1.0f);
        uint32_t p = (uint32_t)(all * 255 + 0.5f) << 24;
        for (int k = 0; k < 3; k++) p |= (uint32_t)(colour(i, k) * a + 0.5f) << 8 * k;
        out.pixels[i] = p;
    }
    return out;
}

void Watch(Film film) { gWatched.store(film, std::memory_order_relaxed); }

void Take(const uint8_t* pixels, int width, int height, bool bgra, int64_t us) {
    const Film film = gWatched.load(std::memory_order_relaxed);
    if (film == Film::None || !pixels) return;
    const bool whole = width == Cutter::kWide && height == Cutter::kHigh;
    constexpr int kEach = 4, kMore = 20, kEnough = 75;  // pictures: one of so many is taken; so many more make a better logo; all there are in one round of the film
    constexpr int64_t kOwn = 200000;                    // the first pictures of the next film are decoded while this one still shows, and its logo moves
    static std::mutex sTaking;  // two films are decoded at once for a moment, each on a thread of its own
    std::unique_lock taking(sTaking);
    const bool shows = film != Film::Opens && whole && Cutter::Shows(pixels, bgra);
    if (shows && us >= kOwn && gPictures++ % kEach == 0 && gCutter.Count() < kEnough) gCutter.Add(pixels, bgra);
    const int few = film == Film::Opens ? 9 : kMore;  // in a hurry, or not
    if (gCutter.Count() >= few && (!gCut || gCutter.Count() >= gCut + kMore)) {
        gCut = gCutter.Count();
        std::thread([cutter = gCutter] { Keep(cutter.Cut(), &gLogo); }).detach();  // some 50 ms
    }
    taking.unlock();
    if (film == Film::Logo || (film == Film::Fades && whole && !shows) || (film == Film::Opens && us > kOpenUs)) return;
    Image half;
    half.width = width / 2, half.height = height / 2, half.us = us;
    if (half.width < 1 || half.height < 1) return;
    half.pixels.resize((size_t)(half.width * half.height));
    for (int y = 0; y < half.height; y++) {
        const uint8_t *const a = pixels + 8 * y * width, *const b = a + 4 * width;
        for (int x = 0; x < half.width; x++) {
            uint32_t p = 0xFF000000;
            for (int k = 0; k < 3; k++) {
                const int i = 8 * x + (bgra ? 2 - k : k);
                p |= (uint32_t)(a[i] + a[i + 4] + b[i] + b[i + 4] + 2) / 4 << 8 * k;
            }
            half.pixels[(size_t)(y * half.width + x)] = p;
        }
    }
    Keep(std::move(half), &gFilm[gNext++ % kPictures]);
}

Shared Picture(int64_t us) {
    std::lock_guard lock(gLock);
    const Shared* best = nullptr;
    const auto late = [&](const Shared& s) { return s->us <= us ? us - s->us : 1000000 + s->us - us; };  // the last one before it, else the first one after it
    for (const Shared& s : gFilm)
        if (s && (!best || late(s) < late(*best))) best = &s;
    return best ? *best : nullptr;
}
Shared Logo() {
    std::lock_guard lock(gLock);
    return gLogo;
}
void Forget() {
    std::lock_guard lock(gLock);
    for (Shared& s : gFilm) s = nullptr;
}

Opening At(int64_t us) {
    // the inner edge of the ring: picture 20, 30, 40, 50 and 60 of the film, and on from there for a window that is wider than it
    constexpr float kTime[] = {0.300f, 0.333f, 0.500f, 0.667f, 0.833f, 1.000f, 1.150f, 1.400f}, kRadius[] = {0.27f, 0.29f, 0.39f, 0.60f, 0.85f, 1.20f, 1.70f, 2.20f};
    const float t = (float)us * 1e-6f;
    if (us < kOpensUs) return {};
    size_t i = 0;
    while (i + 2 < std::size(kTime) && t > kTime[i + 1]) i++;
    const float on = std::min((t - kTime[i]) / (kTime[i + 1] - kTime[i]), 1.0f);
    return {kRadius[i] + (kRadius[i + 1] - kRadius[i]) * on, Ramp(0.30f, 0.52f, t)};
}

}  // namespace port::titlefilm
