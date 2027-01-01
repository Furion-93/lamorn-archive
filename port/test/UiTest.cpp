// What the messages over the picture stand on: the PNG writer of F12, the progress of the shader programs, the battery's watch
#include <array>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <thread>
#include <vector>

#define SDL_MAIN_HANDLED  // the test has its own main
#ifdef MP4PORT_HAVE_ZLIB
#include <zlib.h>
#endif

#include "../src/hid/Battery.h"
#include "../src/nvn/QualityTest.h"
#include "port/Advice.h"
#include "port/Memory.h"
#include "../src/nvn/ShaderProgress.h"
#include "Check.h"
#include "port/Pause.h"
#include "port/Port.h"
#include "port/Screenshot.h"

using namespace port;

static uint32_t Number(const std::vector<uint8_t>& b, size_t at) { return (uint32_t)b[at] << 24 | b[at + 1] << 16 | b[at + 2] << 8 | b[at + 3]; }

// reads such a file back; empty: something is wrong with it
static std::vector<uint8_t> Read(const std::vector<uint8_t>& png, int* w, int* h) {
#ifdef MP4PORT_HAVE_ZLIB
    if (png.size() < 8 || std::memcmp(png.data(), "\x89PNG\r\n\x1a\n", 8)) return {};
    std::vector<uint8_t> lines;
    for (size_t at = 8; at + 12 <= png.size();) {
        const uint32_t size = Number(png, at);
        if (at + 12 + size > png.size() || crc32(0, &png[at + 4], size + 4) != Number(png, at + 8 + size)) return {};
        if (!std::memcmp(&png[at + 4], "IHDR", 4)) *w = (int)Number(png, at + 8), *h = (int)Number(png, at + 12);
        if (!std::memcmp(&png[at + 4], "IDAT", 4)) {
            lines.resize((size_t)(*w * 3 + 1) * *h);
            uLongf got = (uLongf)lines.size();
            if (uncompress(lines.data(), &got, &png[at + 8], size) != Z_OK || got != lines.size()) return {};
        }
        at += 12 + size;
    }
    const size_t row = (size_t)*w * 3;
    std::vector<uint8_t> out(row * *h);
    for (int y = 0; y < *h; y++)
        for (size_t x = 0; x < row; x++) {
            uint8_t* o = &out[y * row + x];
            const int a = x >= 3 ? o[-3] : 0, b = y ? *(o - row) : 0, c = y && x >= 3 ? *(o - row - 3) : 0;
            const int pa = std::abs(b - c), pb = std::abs(a - c), pc = std::abs(a + b - 2 * c), f = lines[y * (row + 1)];
            *o = (uint8_t)(lines[y * (row + 1) + 1 + x] + (f == 1 ? a : f == 2 ? b : pa <= pb && pa <= pc ? a : pb <= pc ? b : c));
        }
    return out;
#else
    return {};
#endif
}

// the level the search picks when an image takes so many milliseconds at each; *seconds: how long it took
static int Best(std::array<double, 5> ms, int fps, double* seconds, int* tried) {
    nvn::gl::QualityTest test;
    test.Start(fps);
    double t = 0;
    int n = 0, percent = 0;
    while (t < 200) {
        const int level = test.level;
        double image = ms[(size_t)level];
        if (++n % 40 == 0) image *= 5;  // hitches
        t += image / 1000;
        const bool done = test.Next(t, true);
        CHECK(test.Percent() >= percent);
        percent = test.Percent();
        if (done) break;
    }
    *seconds = t, *tried = 0;
    for (double m : test.ms) *tried += m > 0;
    return test.best;
}

int main(int, char**) {
    {  // the search for the best quality
        double seconds;
        int tried;
        CHECK(Best({1, 2, 3, 5, 9}, 60, &seconds, &tried) == 4 && tried == 5 && seconds > 14 && seconds < 16);
        CHECK(Best({1, 2, 3, 5, 9}, 120, &seconds, &tried) == 3);
        CHECK(Best({4, 6, 10, 15, 30}, 60, &seconds, &tried) == 2 && tried == 4);  // 15 ms leave no reserve
        CHECK(Best({20, 20, 20.5, 21, 40}, 60, &seconds, &tried) == 3);         // the processor sets the speed
        CHECK(Best({30, 60, 90, 120, 150}, 60, &seconds, &tried) == 0 && tried == 2);
        CHECK(Best({4, 6, 10, 15, 30}, 0, &seconds, &tried) == 2);                 // no limit: as for 60
        CHECK(Best({500, 900, 0, 0, 0}, 60, &seconds, &tried) == 0 && seconds < 20);
        nvn::gl::QualityTest test;  // loading and pauses do not count
        test.Start(60);
        double t = 0;
        for (int i = 0; i < 1000; i++) CHECK(!test.Next(t += 0.005, i % 200 != 0) && test.level == 0);
        for (int i = 0; i < 700 && test.level == 0; i++) test.Next(t += 0.005, true);
        CHECK(test.level == 1 && test.ms[0] > 4.9 && test.ms[0] < 5.1);
        // asked for in the menu, which takes 4 ms; the world takes 25 at any level but the lowest, and she opens the menu in between
        using Test = nvn::gl::QualityTest;
        test.Start(60);
        const auto image = [&](bool waits, double ms) {
            const auto turn = test.Look(t += ms / 1000, waits, true);
            CHECK(turn == (waits ? Test::kWait : Test::kShow));
            return !waits && test.Next(t, true);
        };
        for (int i = 0; i < 5000; i++) CHECK(!image(true, 4) && test.level == 0 && test.ms[0] == 0);
        for (int i = 0; i < 2000 && test.level == 0; i++) CHECK(!image(false, 8));
        CHECK(test.level == 1 && test.ms[0] > 7.9 && test.ms[0] < 8.1);
        for (int i = 0; i < 40; i++) CHECK(!image(false, 25));
        for (int i = 0; i < 1000; i++) CHECK(!image(true, 4) && test.level == 1);
        bool done = false;
        for (int i = 0; i < 1000 && !done; i++) done = image(false, 25);
        CHECK(done && test.best == 0 && test.ms[1] > 24.9 && test.ms[1] < 25.1);
        test.Start(60);
        CHECK(test.Look(t, true, false) == Test::kOver && test.level < 0);  // she chose one herself, or ended it
        CHECK(!test.Next(t + 1, true) && test.Look(t, false, true) == Test::kOver);
    }
    {  // suggestions for slow computers
        using namespace advice;
        const auto level = [](Card card, int vramMib, int ramMib, int threads) { return LevelFor({card, (uint64_t)vramMib << 20, ramMib, threads, ""}); };
        CHECK(level(Card::Discrete, 8192, 16000, 12) == kNoLevel && level(Card::Discrete, 4096, 16000, 8) == kNoLevel);
        CHECK(level(Card::Discrete, 2048, 16000, 8) == kLowLevel && level(Card::Discrete, 0, 16000, 8) == kNoLevel);  // 0: not known
        CHECK(level(Card::Integrated, 0, 16000, 8) == kLowLevel && level(Card::Integrated, 0, 16000, 4) == kHandheldLevel && level(Card::Integrated, 0, 6000, 8) == kHandheldLevel);
        CHECK(level(Card::Software, 0, 64000, 32) == kHandheldLevel && level(Card::Unknown, 0, 4000, 2) == kNoLevel);

        using port::memory::IsLittle, port::memory::ProgramsAhead;
        CHECK(!IsLittle(0) && IsLittle(4000) && IsLittle(7600) && IsLittle(8192) && !IsLittle(12000) && !IsLittle(16000));
        CHECK(ProgramsAhead(7600) == 128u << 20 && ProgramsAhead(0) == 512u << 20 && ProgramsAhead(12000) == 750u << 20 && ProgramsAhead(32000) == 1024u << 20);
        const auto memory = port::memory::Now();
        CHECK(memory.process > 1 << 20 && memory.process < memory.total && memory.free > 0 && memory.free <= memory.total);
        CHECK(SlowerRate(60, 16.7, 16) == 0 && SlowerRate(0, 17, 0) == 0 && SlowerRate(120, 12, 11) == 0);  // below its own limit, but the game keeps its speed
        CHECK(SlowerRate(60, 22, 21) == 40 && SlowerRate(60, 22, 9) == 30 && SlowerRate(60, 30, 29) == 30);  // the card; the processor; both rates too high but one
        CHECK(SlowerRate(60, 19, 0) == 40 && SlowerRate(60, 22, 0) == 30);                                   // not known
        CHECK(SlowerRate(40, 25, 20) == 0 && SlowerRate(40, 29, 28) == 30 && SlowerRate(30, 50, 40) == 0);

        // an image of ms(seconds played) each: when it says so, -1 never
        const auto said = [](auto ms, int fps) {
            SlowWatch watch;
            for (double t = 0; t < 400;) {
                const double m = ms(t);
                t += m / 1000;
                if (watch.Next(m, m * 0.5, fps)) return t;
            }
            return -1.0;
        };
        CHECK(said([](double) { return 16.7; }, 60) < 0 && said([](double) { return 25.0; }, 40) < 0 && said([](double) { return 50.0; }, 30) > 0);
        const double slow = said([](double) { return 21.0; }, 60);
        CHECK(slow > 115 && slow < 125);
        CHECK(said([](double t) { return std::fmod(t, 60) < 35 ? 25.0 : 16.7; }, 60) < 0);     // large fights
        CHECK(said([](double t) { return t < 70 ? 40.0 : 16.7; }, 60) < 0);                      // the first minute
        CHECK(said([n = 0](double) mutable { return ++n % 300 ? 16.7 : 240.0; }, 60) < 0);      // hitches
        SlowWatch watch;
        int times = 0;
        for (int i = 0; i < 40000; i++) times += watch.Next(20, 19, 60);
        CHECK(times == 1 && watch.Ms() > 19.9 && watch.Ms() < 20.1 && watch.CardMs() > 18.9);
        for (int i = 0; i < 40000; i++) times += watch.Next(30, 19, 40);  // she took 40
        CHECK(times == 2);
    }
    {  // the clock that stands still: no step at either end, never backwards on another thread
        pause::Clock clock;
        int64_t raw = 1000000;
        const auto read = [&] { return raw; };
        CHECK(clock.Now(read) == 1000000);
        clock.Hold(true, read);
        const int64_t held = clock.Now(read);
        CHECK(held == 1000000);
        raw += 5000000;
        CHECK(clock.Now(read) == held);
        clock.Hold(false, read);
        CHECK(clock.Now(read) == held);
        raw += 7;
        CHECK(clock.Now(read) == held + 7);
        const auto now = [] { return (int64_t)std::chrono::steady_clock::now().time_since_epoch().count(); };
        pause::Clock real;
        std::atomic<bool> stop{false}, back{false};
        std::vector<std::thread> threads;
        for (int i = 0; i < 3; i++)
            threads.emplace_back([&] {
                for (int64_t last = 0; !stop;) {
                    const int64_t t = real.Now(now);
                    if (t < last) back = true;
                    last = std::max(last, t);
                }
            });
        for (int i = 0; i < 200; i++) {
            real.Hold(i % 2 == 0, now);
            std::this_thread::sleep_for(std::chrono::microseconds(300));
        }
        stop = true;
        for (std::thread& t : threads) t.join();
        CHECK(!back);
    }
    {  // a scene that waits for its shaders: the time belongs to neither the scene nor its sound
        const double before = pause::SceneWaited();
        pause::SceneWaits(true), pause::SceneWaits(true);
        std::this_thread::sleep_for(std::chrono::milliseconds(30));
        CHECK(pause::SceneWaited() >= before + 0.029);  // counts while it lasts
        pause::SceneWaits(false);
        const double after = pause::SceneWaited();
        std::this_thread::sleep_for(std::chrono::milliseconds(20));
        CHECK(std::abs(pause::SceneWaited() - after) < 0.001 && !pause::Held());
    }
#ifdef MP4PORT_HAVE_ZLIB
    for (const auto& [w, h, kind] : {std::array{1, 1, 0}, {3, 2, 1}, {640, 360, 0}, {640, 360, 1}, {701, 333, 2}, {1920, 270, 3}}) {
        std::vector<uint8_t> rgb((size_t)w * h * 3);
        uint32_t r = 1;
        for (size_t i = 0; i < rgb.size(); i++) {
            r = r * 1664525 + 1013904223;
            const int x = (int)(i / 3 % (size_t)w), y = (int)(i / 3 / (size_t)w);
            rgb[i] = (uint8_t)(kind == 0 ? 7 : kind == 1 ? r >> 24 : kind == 2 ? x + y * (int)(i % 3) : (x / 40 + y / 30) % 2 ? 200 + (r >> 30) : x);
        }
        int gw = 0, gh = 0;
        const std::vector<uint8_t> png = screenshot::Png(w, h, rgb);
        CHECK(Read(png, &gw, &gh) == rgb && gw == w && gh == h);
        if (kind != 1 && w > 600) CHECK(png.size() < rgb.size() / 3);
    }
#endif
    {  // the whole way: a file next to the save folder, first row on top, whole files only
        const std::filesystem::path root = std::filesystem::temp_directory_path() / "mp4port_ui_test";
        std::filesystem::remove_all(root);
        Config config;
        config.video = config.audio = false;
        config.savePath = Utf8Path(root / "save");
        CHECK(Initialize(config));
        CHECK(!screenshot::Asked());
        screenshot::Ask();
        CHECK(screenshot::Asked() && !screenshot::Asked());
        for (int i = 0; i < 2; i++) screenshot::Save(2, 2, {1, 2, 3, 0, 4, 5, 6, 0, 7, 8, 9, 0, 10, 11, 12, 0});
        screenshot::Finish(10);
        int files = 0;
        for (const auto& e : std::filesystem::directory_iterator(root / "screenshots")) {
            files++;
            CHECK(e.path().extension() == ".png");
#ifdef MP4PORT_HAVE_ZLIB
            std::ifstream in(e.path(), std::ios::binary);
            int w = 0, h = 0;
            CHECK(Read(std::vector<uint8_t>(std::istreambuf_iterator<char>(in), {}), &w, &h) == (std::vector<uint8_t>{7, 8, 9, 10, 11, 12, 1, 2, 3, 4, 5, 6}));
#endif
        }
        CHECK(files == 2);
        Shutdown();
        std::filesystem::remove_all(root);
    }
    {  // a first start: the programs come in two parts, all of them are compiled; the percentage is of all until the title
        nvn::gl::ShaderProgress p;
        const auto next = [&](double now, int open, uint64_t done, uint64_t made, bool loading) {  // -2: nothing shows
            p.Next(now, open, done, made, loading);
            return !p.visible ? -2 : p.percent >= 0 ? p.percent : 1000 + p.count;
        };
        uint64_t n = 0;
        double s = 0;
        const int all = p.kTitle;
        CHECK(next(0, 0, 0, 0, true) == -2);
        CHECK(next(1, 100, 0, 100, true) == -2);  // not yet worth a word
        CHECK(next(2, 50, 71, 121, true) == 10);
        CHECK(next(2.5, 0, 121, 121, true) == 17 && next(3.5, 0, 121, 121, true) == -2);
        CHECK(p.Ended(&n, &s) && n == 121 && s == 1 && !p.Ended(&n, &s));
        CHECK(next(5, 100, 121, 221, true) == -2 && next(6, 100, all / 2, all / 2 + 100, true) == 50);
        CHECK(next(7, 20, all + 10, all + 30, true) == 99);  // never "100 %" while it goes on
        CHECK(next(8, 0, all + 30, all + 30, false) == -2);
        CHECK(p.Ended(&n, &s));
        // a level: their number. Then a room whose programs are in the cache, and a few new ones in the middle of the game
        uint64_t d = all + 30, m = d;
        CHECK(next(10, 200, d, m + 200, true) == -2 && next(11, 100, d + 150, m + 250, true) == 1150);
        CHECK(next(13, 0, d + 250, m + 250, true) == -2 && p.Ended(&n, &s));
        d += 250, m += 250;
        CHECK(next(20, 300, d, m, true) == -2 && next(22, 100, d + 200, m, true) == -2 && next(24, 0, d + 300, m, false) == -2);
        d += 300;
        CHECK(next(30, 5, d, m + 5, false) == -2 && next(31, 5, d + 15, m + 20, false) == -2 && next(33, 0, d + 20, m + 20, false) == -2 && !p.Ended(&n, &s));
    }
    {  // a level loaded at once: the same run goes on past the title
        nvn::gl::ShaderProgress p;
        const uint64_t all = p.kTitle;
        p.Next(0, 100, 0, 100, true), p.Next(1, 100, all, all + 100, true);
        CHECK(p.visible && p.percent == 99);
        p.Next(1.5, 100, all + 200, all + 300, true);
        CHECK(p.visible && p.percent == -1 && p.count == 200);
        p.Next(2, 100, all + 260, all + 300, true);
        CHECK(p.visible && p.percent == -1 && p.count == 260);
    }
    {  // a driver without background links
        nvn::gl::ShaderProgress p;
        for (int i = 1; i <= 30; i++) p.Next(i * 0.1, 0, (uint64_t)i, (uint64_t)i, true);
        CHECK(p.visible && p.percent == 30 * 100 / p.kTitle);
        p.Next(5, 0, 30, 30, true);
        CHECK(!p.visible);
    }
    {
        BatteryWatch b;
        CHECK(b.Next(SDL_JOYSTICK_POWER_UNKNOWN) == 0 && b.Next(SDL_JOYSTICK_POWER_FULL) == 0);
        CHECK(b.Next(SDL_JOYSTICK_POWER_LOW) == 1 && b.Next(SDL_JOYSTICK_POWER_LOW) == 0);
        CHECK(b.Next(SDL_JOYSTICK_POWER_UNKNOWN) == 0 && b.Next(SDL_JOYSTICK_POWER_LOW) == 0);
        CHECK(b.Next(SDL_JOYSTICK_POWER_EMPTY) == 2 && b.Next(SDL_JOYSTICK_POWER_LOW) == 0);
        CHECK(b.Next(SDL_JOYSTICK_POWER_WIRED) == 0 && b.Next(SDL_JOYSTICK_POWER_LOW) == 1);
    }
    return Done();
}
