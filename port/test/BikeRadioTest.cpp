// port/BikeRadio.h: the player's own music and pieces of the game (a package made here, no game data), as the mixer hears them
#include <array>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <thread>
#include <vector>

#include "Check.h"
#include "port/BikeRadio.h"
#include "port/Port.h"

using namespace port;
namespace fs = std::filesystem;

namespace {

using Bytes = std::string;
template <class T>
void Add(Bytes* b, T v) { b->append((const char*)&v, sizeof(v)); }
constexpr double kPi = 3.14159265358979323846;

// a WAV of 16 bit: left and right each a sine
void Wave(const fs::path& path, int rate, double seconds, double left, double right, double loud, const char* title = nullptr) {
    Bytes data;
    for (int i = 0; i < (int)(rate * seconds); i++)
        for (double f : {left, right}) Add(&data, (int16_t)std::lround(32767 * loud * std::sin(2 * kPi * f * i / rate)));
    Bytes info;
    if (title) {
        Bytes t(title);
        t.resize(t.size() + 2 - t.size() % 2, '\0');
        info = "INFOINAM", Add(&info, (uint32_t)t.size()), info += t;
    }
    Bytes b = "RIFF";
    Add(&b, (uint32_t)(36 + data.size() + (title ? 8 + info.size() : 0))), b += "WAVEfmt ", Add(&b, 16u);
    Add(&b, (uint16_t)1), Add(&b, (uint16_t)2), Add(&b, (uint32_t)rate), Add(&b, (uint32_t)rate * 4), Add(&b, (uint16_t)4), Add(&b, (uint16_t)16);
    if (title) b += "LIST", Add(&b, (uint32_t)info.size()), b += info;
    b += "data", Add(&b, (uint32_t)data.size()), b += data;
    std::ofstream(path, std::ios::binary).write(b.data(), (std::streamsize)b.size());
}

// A sound of the game: predictor 0 has the factors 0, 0, so a sample is its half byte times 2^scale. Left counts the frame, right is its negative
constexpr int kPerBlock = 0x1000 / 16 * 14, kBlocks = 40, kLoopStart = 7000, kLoopEnd = 100000;
int Level(int sample) { return (sample / 14 % 7 + 1) << 11; }
Bytes Sound() {
    auto chunk = [](const char* name, const Bytes& data) {
        Bytes b = name;
        return Add(&b, (uint64_t)data.size()), Add(&b, 1u), Add(&b, (uint64_t)0), b + data;
    };
    Bytes data;
    for (int c = 0; c < 2; c++) {
        Bytes head;
        Add(&head, (uint32_t)(kPerBlock * kBlocks - 100)), Add(&head, 0u), Add(&head, 48000u);
        head.resize(0x80, '\0');
        data += head;
    }
    for (int b = 0; b < kBlocks; b++)
        for (int c = 0; c < 2; c++)
            for (int f = 0; f < kPerBlock / 14; f++) {
                const int n = Level(b * kPerBlock + f * 14) >> 11, half = c ? 16 - n : n;
                data += (char)11, data.append(7, (char)(half << 4 | half));
            }
    Bytes layout;
    for (uint32_t v : {0x1000u, (uint32_t)kBlocks, (uint32_t)kPerBlock, 0u, 5u, (uint32_t)(kLoopStart / kPerBlock), (uint32_t)(kLoopStart % kPerBlock), (uint32_t)((kLoopEnd - 1) / kPerBlock),
                       (uint32_t)((kLoopEnd - 1) % kPerBlock)})
        Add(&layout, v);
    const Bytes body = chunk("FMTA", Bytes("\x03\x00\x02\x01", 4)) + chunk("RAS3", layout) + chunk("DATA", data);
    Bytes b = "RFRM";
    return Add(&b, (uint64_t)body.size()), Add(&b, (uint64_t)0), b += "CSMP", Add(&b, 0x2Eu), Add(&b, 0x2Fu), b + body;
}
void Package(const fs::path& path, const Bytes& guid, const Bytes& sound) {
    const uint64_t at = 0x100;
    Bytes list;
    Add(&list, 1u), list += "CSMP" + guid, Add(&list, 0x2Eu), Add(&list, 0x2Fu), Add(&list, at), Add(&list, (uint64_t)sound.size()), Add(&list, (uint64_t)sound.size()), Add(&list, (uint64_t)0);
    Bytes toc = "ADIR";
    Add(&toc, (uint64_t)list.size()), Add(&toc, 0u), Add(&toc, (uint64_t)0), toc += list;
    Bytes b = "RFRM";
    Add(&b, at + sound.size()), Add(&b, (uint64_t)0), b += "PACK", Add(&b, 1u), Add(&b, 1u);
    b += "RFRM", Add(&b, (uint64_t)toc.size()), Add(&b, (uint64_t)0), b += "TOCC", Add(&b, 1u), Add(&b, 1u), b += toc;
    b.resize(at, '\0');
    b += sound;
    fs::create_directories(path.parent_path());
    std::ofstream(path, std::ios::binary).write(b.data(), (std::streamsize)b.size());
}

void Environment(const char* name, const std::string& value) {
#ifdef _WIN32
    _putenv_s(name, value.c_str());
#else
    setenv(name, value.c_str(), 1);
#endif
}

struct Heard {
    std::vector<float> left, right;
};
// as the mixer does it, in blocks of 240; waits while the reader is behind, so that nothing is missing
Heard Listen(int place, int samples) {
    Heard h;
    float l[240], r[240];
    for (int late = 0; (int)h.left.size() < samples && late < 5000;) {
        bikeradio::Begin();
        const bool there = bikeradio::Mix(place * 2, l, 240) && bikeradio::Mix(place * 2 + 1, r, 240);
        int n = 240;
        while (there && n && l[n - 1] == 0 && r[n - 1] == 0) n--;  // the reader is behind
        bikeradio::End(n);
        if (!there) break;
        h.left.insert(h.left.end(), l, l + n), h.right.insert(h.right.end(), r, r + n);
        if (bikeradio::Ended(place)) break;
        if (n < 240) late++, std::this_thread::sleep_for(std::chrono::milliseconds(1));
    }
    return h;
}
double Strength(const std::vector<float>& x, double f) {  // amplitude of a frequency
    double a = 0, b = 0;
    const size_t from = 4800, n = x.size() - from;
    for (size_t i = 0; i < n; i++) a += x[from + i] * std::cos(2 * kPi * f * (double)i / 48000), b += x[from + i] * std::sin(2 * kPi * f * (double)i / 48000);
    return 2 * std::hypot(a, b) / (double)n;
}
bool Wait(bool (*what)(int), int place) {
    for (int i = 0; i < 5000 && !what(place); i++) std::this_thread::sleep_for(std::chrono::milliseconds(1));
    return what(place);
}

}  // namespace

int main() {
    const fs::path dir = fs::temp_directory_path() / "mp4port_bikeradio_test";
    fs::remove_all(dir);
    Environment("MP4_SAVE", Utf8Path(dir / "save")), Environment("MP4_ROMFS", Utf8Path(dir / "romfs")), Environment("MP4_SETTINGS", "-");
    fs::create_directories(dir / "romfs/Worlds");
    CHECK(Initialize(ConfigFromEnvironment()));
    CHECK(bikeradio::Folder() == Utf8Path(dir / "music"));

    // voices: only the two sounds of the radio
    int16_t none[16] = {};
    CHECK(bikeradio::Voice(none, sizeof(none)) == -1 && bikeradio::Voice(nullptr, 0) == -1);
    float l[240];
    bikeradio::Begin();
    CHECK(!bikeradio::Mix(0, l, 240));  // the game's own sound
    bikeradio::End(240);
    CHECK(bikeradio::GameMusic().empty());  // no packages here

    // a piece of the game: every sample, over the loop
    const Bytes guid("\x3f\x27\x7e\xbe\x9e\xd3\xad\x42\x96\x56\x4c\x95\xff\xc6\x48\x51", 16);
    Package(dir / "romfs/Worlds/Suits/Fury Green/zone_furyGreen.pak", guid, Sound());
    std::vector<bikeradio::Piece> game = bikeradio::GameMusic();
    CHECK(game.size() == 5 && game[0].number == 1 && game[4].number == 5 && !std::strcmp(game[0].key, "Zone_1"));
    bikeradio::Play(0, game[0], false);
    bikeradio::Piece now;
    CHECK(bikeradio::Playing(0, &now) && now == game[0] && !bikeradio::Playing(1, &now));
    Heard h = Listen(0, 250000);
    CHECK(h.left.size() >= 250000);
    const float gain = h.left[0] / (float)Level(0);
    int wrong = 0;
    for (int i = 0; i < 250000 && i < (int)h.left.size(); i++) {
        const int at = i < kLoopEnd ? i : kLoopStart + (i - kLoopStart) % (kLoopEnd - kLoopStart);
        float want = (float)Level(at) * gain;
        const int since = i < kLoopEnd ? 240 : (i - kLoopStart) % (kLoopEnd - kLoopStart);
        if (since < 240) {  // what was behind the loop fades out
            const float in = ((float)since + 0.5f) / 240;
            want = want * in + (float)Level(kLoopEnd + since) * gain * (1 - in);
        }
        wrong += std::abs(h.left[(size_t)i] - want) > 1 || std::abs(h.right[(size_t)i] + want) > 1;
    }
    CHECK(wrong == 0);
    CHECK(gain > 0.05f && gain < 4 && !bikeradio::Ended(0));
    bikeradio::Play(0, game[0], true);  // once: past the loop to the end
    h = Listen(0, 1000000);
    CHECK(std::abs((int)h.left.size() - (kPerBlock * kBlocks - 100)) <= 240 && Wait(bikeradio::Ended, 0) && !bikeradio::Failed(0));
    bikeradio::Play(1, game[1], false);  // not in the package
    CHECK(Wait(bikeradio::Failed, 1));
    bikeradio::Stop(1);
    CHECK(!bikeradio::Failed(1) && !bikeradio::Playing(1, &now));

    // own files
    fs::create_directories(dir / "music/More");
    std::ofstream(dir / "music/notes.txt") << "no music";
    std::ofstream(dir / "music/broken.mp3") << "no music";
    Wave(dir / "music/A loud one.wav", 44100, 3, 1000, 3000, 0.9);
    Wave(HostPath(Utf8Path(dir) + "/music/More/\xC3\x84rger.wav"), 48000, 2, 500, 700, 0.02, "A quiet one");
    const std::vector<bikeradio::Piece> own = bikeradio::OwnMusic();
#ifdef MP4_TEST_MUSIC
    CHECK(own.size() == 2);
    if (own.size() == 2) {
        CHECK(own[0].text == "A loud one" && own[1].text == "A quiet one" && !(own[0] == own[1]));
        double loud[2];
        for (int i = 0; i < 2; i++) {
            bikeradio::Play(0, own[(size_t)i], false);
            h = Listen(0, 240000);  // 5 s: it starts again without a gap
            CHECK(h.left.size() >= 240000);
            loud[i] = Strength(h.left, i ? 500 : 1000);
            CHECK(std::abs(Strength(h.right, i ? 700 : 3000) - loud[i]) < 0.02 * loud[i]);
            CHECK(Strength(h.left, i ? 700 : 3000) < 0.01 * loud[i]);
        }
        CHECK(std::abs(loud[0] / (32767 * 0.2) - 1) < 0.03);  // -17 dB on average: a sine of 0.2
        CHECK(loud[1] > 0.07 * 32767 && loud[1] < 0.09 * 32767);  // not more than four times
    }
#else
    CHECK(own.empty());
#endif
    bikeradio::Play(0, {-1, Utf8Path(dir / "music/broken.mp3"), "", nullptr, 0}, true);
    CHECK(Wait(bikeradio::Failed, 0) && Wait(bikeradio::Ended, 0));
    bikeradio::Stop(0);
    Shutdown();
    fs::remove_all(dir);
    return Done();
}
