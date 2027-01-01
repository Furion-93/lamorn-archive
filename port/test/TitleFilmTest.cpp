// The film before the title's menu (port/TitleFilm.h): the logo cut out of pictures made here, which picture of the film is due, and how the ring opens.
#include "port/TitleFilm.h"

#include <chrono>
#include <cstdio>
#include <thread>
#include <vector>

using namespace port::titlefilm;

static int sFailed = 0;
#define CHECK(x) ((x) ? void() : (void)(sFailed++, std::printf("FAILED line %d: %s\n", __LINE__, #x)))

constexpr int kWide = Cutter::kWide, kHigh = Cutter::kHigh;

// like the film: dark blue with light that wanders, a grey block of letters, a ring with a dark inside
static std::vector<uint8_t> Scene(int n, bool bgra, bool whole = true) {
    std::vector<uint8_t> out((size_t)(4 * kWide * kHigh));
    for (int y = 0; y < kHigh; y++)
        for (int x = 0; x < kWide; x++) {
            const float a = (float)(x - Cutter::kLeft - 620) / 436, b = (float)(y - Cutter::kTop - 400) / 318, r = a * a + b * b;
            uint8_t c[3] = {5, 8, 40};
            if ((x / 30 + n) % 9 == 0) c[0] = 30, c[1] = 120, c[2] = 220;
            if (r < 1) c[0] = 12, c[1] = 6, c[2] = 30;
            if (r < 1 && r > 0.75f) c[0] = 80, c[1] = 90, c[2] = 180;
            const int across = x - Cutter::kLeft, down = y - Cutter::kTop;
            if (across > 80 && across < 790 && down >= 230 && down < 360) c[0] = c[1] = c[2] = 200;  // three lines, about as bright as in the film
            if (whole && across > 420 && across < 755 && ((down >= 375 && down < 425) || (down >= 470 && down < 560))) c[0] = c[1] = c[2] = 215;
            uint8_t* const to = &out[(size_t)(4 * (y * kWide + x))];
            to[0] = c[bgra ? 2 : 0], to[1] = c[1], to[2] = c[bgra ? 0 : 2], to[3] = 255;
        }
    return out;
}
static uint32_t At(const Image& i, int x, int y) { return i.pixels[(size_t)(y * i.width + x)]; }

int main() {
    Image logos[2];
    for (int order = 0; order < 2; order++) {
        Cutter cutter;
        CHECK(cutter.Cut().pixels.empty());
        for (int n = 0; n < 9; n++) cutter.Add(Scene(n, order).data(), order);
        logos[order] = cutter.Cut();
    }
    const Image& logo = logos[0];
    CHECK(logo.width == Cutter::kWidth && logo.height == Cutter::kHeight && logo.pixels == logos[1].pixels);
    const uint32_t letter = At(logo, 300, 290), hole = At(logo, 620, 600), ring = At(logo, 620, 100), away = At(logo, 1000, 90), edge = At(logo, 3, 3), by = At(logo, 90, 368);
    std::printf("letter %08X, in the ring %08X, ring %08X, beside it %08X %08X, shadow %08X\n", letter, hole, ring, away, edge, by);
    CHECK(letter == 0xFFC8C8C8 && hole == 0xFF1E060C && ring == 0xFFB45A50);
    CHECK(away >> 24 < 8 && !edge && !(away & 0xFFFFFF));                            // nothing of the light that wandered
    CHECK(by >> 24 > 20 && by >> 24 < 160 && (by & 0xFF) < 40);                      // a soft shadow

    CHECK(!Picture(0) && !Logo());
    const std::vector<uint8_t> scenes[2] = {Scene(0, false), Scene(4, false)};
    Take(scenes[0].data(), kWide, kHigh, false, 500000);
    CHECK(!Picture(0));  // nobody watches
    Watch(Film::Logo);
    for (int n = 0; n < 100; n++) Take(scenes[n / 4 % 2].data(), kWide, kHigh, false, 16667 * n);
    const std::vector<uint8_t> part = Scene(0, false, false);  // the film before it, which still hands over a picture of its own
    for (int n = 0; n < 100; n++) Take(part.data(), kWide, kHigh, false, 16667 * n);
    CHECK(Cutter::Shows(scenes[0].data(), false) && Cutter::Shows(scenes[1].data(), false) && Cutter::Shows(Scene(0, true).data(), true) && !Cutter::Shows(part.data(), false));
    CHECK(!Cutter::Shows(std::vector<uint8_t>(part.size()).data(), false) && !Cutter::Shows(std::vector<uint8_t>(part.size(), 255).data(), false));
    Watch(Film::Opens);
    for (int n = 0; n < 8; n++) Take(scenes[0].data(), kWide, kHigh, false, 300000 + 16667 * n);
    for (int i = 0; i < 300 && !Logo(); i++) std::this_thread::sleep_for(std::chrono::milliseconds(10));
    CHECK(Logo() && Logo()->width == Cutter::kWidth && At(*Logo(), 300, 290) == 0xFFC8C8C8 && At(*Logo(), 600, 500) == 0xFFD7D7D7);
    CHECK(Picture(0) && Picture(0)->us == 300000 && Picture(340000)->us == 333334 && Picture(9000000)->us == 300000 + 16667 * 7);
    CHECK(Picture(0)->width == kWide / 2 && Picture(0)->height == kHigh / 2 && At(*Picture(0), (Cutter::kLeft + 300) / 2, (Cutter::kTop + 290) / 2) == 0xFFC8C8C8);
    CHECK(Picture(0)->number != Picture(340000)->number);
    Forget();
    CHECK(!Picture(0) && Logo());
    Watch(Film::None);

    Opening last;
    for (int64_t us = 0; us < 2200000; us += 5000) {
        const Opening now = port::titlefilm::At(us);
        CHECK(now.radius >= last.radius && now.radius - last.radius < 0.35f && now.seen >= last.seen && now.seen <= 1);
        CHECK((us >= kOpensUs) == (now.radius > 0));
        last = now;
    }
    CHECK(port::titlefilm::At(kOpenUs).radius > 1.5f && port::titlefilm::At(kOpenUs).seen == 1);  // all of a window of 3:1
    CHECK(port::titlefilm::At(1400000).radius * 0.95f - 0.03f > 1.85f);  // and then of one of 32:9, with its corners
    if (!sFailed) std::printf("title film: ok\n");
    return sFailed != 0;
}
