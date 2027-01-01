// Aberax' end outside: launcher/EndingParts.h alone, and with a film, a scene and a mech made here launcher/LiveEnding.cpp and LiveShots.cpp (no game data)
#include "../launcher/EndingParts.h"

#include <chrono>
#include <cstring>
#include <deque>
#include <string>
#include <thread>
#include <utility>
#include <vector>

#include "Check.h"
#include "nvn/nvn_port.h"
#include "port/LiveEnding.h"
#include "port/LiveScenes.h"

#define GAME __attribute__((sysv_abi))
using namespace port::ending;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
GAME u32 __wrap_Fn_7100EB0BE8(void* window, u64 a1);
GAME void __wrap_Fn_7100EB0D64(void* window, u64 a1);
GAME u64 __wrap_Fn_710093E1C8(void* world, const u8* order);
GAME u8* __wrap__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(u8* asset, u8* pose, u8* matrices, u8** last);
void mp4x_live_ending_step(const u8* scene, bool skipped);
bool mp4x_live_ending_skips();
void mp4x_live_shot_cut(u8* world, u32 camera);
GAME float mp4x_live_shot_time(const u8* world, float seconds);
GAME void mp4x_live_shot_step(u8* world);
}
void mp4x_live_ending_travels(size_t scene);
bool mp4x_live_ending_waits(size_t scene);
void mp4x_live_ending_stays();
bool mp4x_live_shot_seconds(float* seconds);
bool mp4x_live_shot_lamps(float (&chest)[3][4], float (&gun)[3][4]);

namespace {
template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

constexpr u8 kScene[16] = {0x14, 0xfd, 0x52, 0xee, 0xf6, 0xf4, 0x92, 0x0e, 0x82, 0x0c, 0xd5, 0x78, 0xc9, 0x2c, 0xaf, 0x99};
constexpr u8 kFilmScene[16] = {0xde, 0x2a, 0x96, 0x58, 0xc4, 0xf6, 0x68, 0x0b, 0xb6, 0x04, 0x8f, 0x5c, 0xb9, 0xa9, 0x2d, 0x80};
constexpr OutsideParts kParts{{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
constexpr u32 kFirstSlot = 500;
constexpr size_t kSlots = 0x570160;

// ---- a film: pictures of 60 a second
struct Picture {
    alignas(8) u8 bytes[0x100] = {};
    int number = 0;
};
u8 gFilm[0x200], gQueue[0x100], gFilms[0x100];
std::deque<Picture> gPictures;  // that are due; the last one shown
Picture gShown;
bool gOpen = false;
int gDrawn = -1, gTaken = 0;  // the picture the film showed in this image, and how many went

void Link() {
    for (size_t i = 0; i < gPictures.size(); i++) At<u8*>(gPictures[i].bytes, 8) = i + 1 < gPictures.size() ? gPictures[i + 1].bytes : nullptr;
    At<u8*>(gQueue, 0x60) = gPictures.empty() ? nullptr : gPictures.front().bytes;
    At<u8*>(gQueue, 0x78) = At<u8*>(gQueue, 0x80) = gShown.bytes;
}
GAME void Hand(u8*, void* drawer) {
    if (!gPictures.empty()) gShown = gPictures.front(), gPictures.pop_front(), gTaken++;
    Link();
    if (drawer) gDrawn = gShown.number;
}
float gVolume = 1;
GAME void Volume(u8*, float level) { gVolume = level; }
double Played() { return (double)At<int64_t>(gFilm, 0x88) / 1e6; }
int gNext = 0;
void Open(double at) {
    static void* const table[16] = {nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, (void*)Hand, nullptr, (void*)Volume};
    gOpen = true, gPictures.clear();
    At<const void*>(gQueue, 0) = table;
    At<int>(gFilm, 0x5c) = 4, At<int64_t>(gFilm, 0x88) = (int64_t)(at * 1e6), At<u8*>(gFilm, 0xe0) = gQueue, At<const void*>(gFilm, 0) = table;
    At<u8*>(gFilm, 0xd0) = gFilm;  // the speaker
    At<u8*>(gFilms, 0x30) = gFilm;
    gNext = (int)(at * 60 + 0.5), gShown.number = gNext - 1;
    Link();
}
void Film(double step) {
    At<int64_t>(gFilm, 0x88) += (int64_t)(step * 1e6 + 0.5);
    for (; gNext / 60.0 <= Played() + step / 2; gNext++) {
        gPictures.push_back({});
        gPictures.back().number = gNext, At<int64_t>(gPictures.back().bytes, 0x50) = Micro(gNext / 60.0);
    }
    Link();
}

// ---- a world: two cameras and the mech
std::vector<u8> gWorld;
u8 gParts[3][0x200], gInfo[3][0x40], gRenderer[0x200], gCharacter[0x100];
u8 gMade[0x40], gModel[0x40 + sizeof(Matrix) * kJoints];
Matrix gMatrices[kJoints];
int64_t gAsked = 0;
void MakeWorld(bool mech) {
    gWorld.assign(kSlots + 16 * 0x18000, 0), gWorld[8] = 1;  // the level's
    for (u32 i = 0; i < 3; i++) {
        std::memset(gParts[i], 0, sizeof(gParts[i]));
        std::memcpy(gInfo[i] + 0x10, i == 0 ? kParts.cover : i == 1 ? kParts.shot : kParts.mech, 16);
        At<u8*>(gParts[i], 0x10) = gInfo[i], At<u32>(gParts[i], 0x18) = 3 << 17 | (kFirstSlot + i), At<u8>(gParts[i], 0x1C) = 0xD8;
        if (i < 2 || mech) At<u8*>(gWorld.data(), kSlots + 16 * (kFirstSlot + i)) = gParts[i];
    }
    At<u8*>(gParts[2], 0x148) = gRenderer, At<u8*>(gRenderer, 0xF8) = gCharacter, At<uint16_t>(gCharacter, 0x16) = 0x40;
    At<uint16_t>(gModel, 0x0E) = 0x40;
    for (int k = 0; k < kJoints; k++)
        for (int i = 0; i < 12; i++) At<Matrix>(gModel, 0x40 + sizeof(Matrix) * (size_t)k)[i / 4][i % 4] = i % 5 ? 0 : 1;
}

// ---- both together: images of `length(i)` seconds with steps of at most 1/60, from 53 s of the film to 57.5
struct Seen {
    std::string order;       // a letter whenever it changes: W, O, F
    int first = 0, last = 0;  // pictures of the film that nobody saw while it was the world outside (slow images: one behind)
    int behind = 0;           // most pictures that a film to be seen was late
    double cut = 0, light = -9;
    int after = 0;            // images between the cut to the second camera and the first one seen: the first still has the camera before it
    bool posed = false, evenLight = true, lamps = false, others = true;
};
struct Run {
    bool mech = true, skip = false;
    double off = 0;  // the scene against the film
};
Seen Play(const auto& length, Run run = {}) {
    Seen seen;
    MakeWorld(run.mech), Open(53);
    int part = 0;
    double left = kCover - 53 + run.off;
    bool over = false;
    for (int i = 0; Played() < 57.5; i++) {
        const double image = length(i);
        const int steps = std::max(1, (int)(image * 60 + 0.5));
        for (int s = 0; s < steps; s++) {
            const float step = (float)(image / steps);
            Film(step);
            const bool skipped = run.skip && Played() > 54;
            over = over || part == 3 || (skipped && Played() > 54.5) || (part && mp4x_live_ending_skips());
            mp4x_live_ending_step(over ? kFilmScene : kScene, skipped);
            if (over) continue;
            const u8 visor[16] = {0, 0, 0, 0, 0, 0, 0, 0, 2};  // its camera has a step of its own, and takes nothing of what the scene has to make up
            seen.others = seen.others && mp4x_live_shot_time(visor, step) == step;
            left -= mp4x_live_shot_time(gWorld.data(), step);
            if (left < 1e-4 && ++part < 3) mp4x_live_shot_cut(gWorld.data(), 3 << 17 | (kFirstSlot + (u32)part - 1)), left += kBack - kShot;
            if (part == 2 && !seen.cut) seen.cut = Played();
            mp4x_live_shot_step(gWorld.data());
            u8* last = gMade;
            if (part) __wrap__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(nullptr, gCharacter + 0x40, gModel, &last);
            if (part == 2) {  // with the model of the test, whose joints all are at 0, the chest only turns
                Matrix chest, gun;
                seen.lamps = mp4x_live_shot_lamps(chest, gun) && std::abs(chest[0][0] * chest[0][0] + chest[0][1] * chest[0][1] + chest[0][2] * chest[0][2] - 1) < 1e-3;
            }
            if (part == 2) seen.posed = seen.posed || (gAsked == -2 && gMatrices[50][1][1] != 5);
        }
        gDrawn = -1;
        const bool film = __wrap_Fn_7100EB0BE8(nullptr, 0);
        __wrap_Fn_7100EB0D64(nullptr, 0);
        const char now = film ? 'F' : gDrawn >= 0 ? 'O' : 'W';
        if (gDrawn < 0 && film) printf("no picture at %.2f\n", Played());
        if (seen.order.empty() || seen.order.back() != now) seen.order += now;
        if (part == 2 && !seen.first) seen.after += now != 'W';
        if (now != 'W') seen.behind = std::max(seen.behind, (int)(Played() * 60) - gDrawn);
        float since;
        const bool light = mp4x_live_shot_seconds(&since);
        if (now == 'W' && Played() > 54 && !over) {
            if (!seen.first) seen.first = gShown.number;
            seen.last = gShown.number;
            seen.evenLight = seen.evenLight && light && since >= 0 && since >= seen.light && std::abs(since - (Played() - kShot)) < 0.02;
            seen.light = since;
        } else if (light) {
            seen.evenLight = seen.evenLight && now == 'O' && since < 0 && Played() > 54.4;
        }
    }
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr;
    mp4x_live_ending_step(nullptr, false), mp4x_live_ending_step(nullptr, false), mp4x_live_ending_step(kFilmScene, false);
    __wrap_Fn_7100EB0D64(nullptr, 0);
    return seen;
}

void TestCuts() {
    const auto yes = [] { return true; };
    Cuts cuts;
    CHECK(cuts.At(Micro(53.5), false, false, yes) == Show::World && cuts.At(Micro(53.5), true, false, yes) == Show::FilmOverWorld);
    CHECK(cuts.At(Micro(3211 / 60.0), false, false, yes) == Show::FilmOverWorld && cuts.At(Micro(3301 / 60.0), true, false, yes) == Show::FilmOverWorld);
    int asked = 0;
    const auto once = [&] { return !asked++; };
    CHECK(cuts.At(Micro(3302 / 60.0), true, false, once) == Show::FilmOverWorld && !asked && !cuts.Seen());  // its camera is late
    CHECK(cuts.At(Micro(3303 / 60.0), true, true, once) == Show::World && cuts.At(Micro(3394 / 60.0), true, true, once) == Show::World && cuts.Seen() && asked == 1);
    CHECK(cuts.At(Micro(3395 / 60.0), true, true, once) == Show::Film && !cuts.Seen());
    Cuts never;
    asked = 1;
    CHECK(never.At(Micro(55.2), true, false, once) == Show::FilmOverWorld && never.At(Micro(55.24), true, false, once) == Show::Film && never.At(Micro(55.3), true, true, yes) == Show::Film);
}
void TestDebt() {
    for (const double off : {-0.4, -0.2, -0.05, 0.0, 0.017, 0.1, 0.25, 0.9})
        for (const double rate : {30.0, 60.0, 90.0, 144.0}) {
            Debt debt;
            debt.Begin(kCover + off);
            double played = kCover + off, clip = kBack - kShot;
            for (const double step = 1 / rate; clip > 1e-4; played += step) {
                const float now = debt.Step((float)step);
                CHECK(now >= step * 0.499 && now <= step * 2.001);
                clip -= now;
            }
            if (off >= -0.2 && off <= 0.25) CHECK(debt.Left() == 0 && std::abs(played - kShot) <= 1 / rate + 0.001);
            CHECK(debt.Step(0) == 0);
        }
}
void TestCurve() {
    const auto value = [](int i) { return (float[]){3, -1, 8, 8, 2}[i]; };
    for (int i = 0; i < kNumMoments; i++) CHECK_NEAR(Curve(kMoments[i], value), value(i), 1e-4);
    CHECK_NEAR(Curve(-1, value), 3, 0); CHECK_NEAR(Curve(1.55f, value), 2, 0);
    CHECK_NEAR(Curve(0.7f, [](int i) { return kMoments[i] * 10; }), 7, 1e-4);  // a straight line stays one
    // no jumps, no corners
    for (const auto& turn : kTurns)
        for (int a = 0; a < 3; a++) {
            const auto angle = [&](float t) { return Curve(t, [&](int i) { return turn.angle[i][a]; }); };
            for (float t = 0.002f; t < 1.498f; t += 0.002f) {
                CHECK(std::abs(angle(t) - angle(t - 0.002f)) < 1.2f);
                CHECK(std::abs(angle(t + 0.002f) - 2 * angle(t) + angle(t - 0.002f)) < 0.05f);
            }
        }
}
void Move(const Matrix& m, const float (&p)[3], float (&to)[3]) {
    for (int i = 0; i < 3; i++) to[i] = m[i][0] * p[0] + m[i][1] * p[1] + m[i][2] * p[2] + m[i][3];
}
void TestPose() {
    float r[3][3], at[3];
    Turn({0, 90, 0}, r);
    CHECK_NEAR(r[0][2], 1, 1e-6); CHECK_NEAR(r[2][0], -1, 1e-6); CHECK_NEAR(r[1][1], 1, 1e-6);
    Origin({{0, 2, 0, -6}, {-2, 0, 0, 4}, {0, 0, 2, -8}}, at);  // p -> (2y - 6, -2x + 4, 2z - 8)
    CHECK_NEAR(at[0], 2, 1e-6); CHECK_NEAR(at[1], 3, 1e-6); CHECK_NEAR(at[2], 4, 1e-6);

    // joints of a made-up model, each turned and off its place: only the places of the joints count
    static Matrix toJoint[kJoints], m[kJoints];
    static float place[kJoints][3];
    for (int k = 0; k < kJoints; k++) {
        const float where[3] = {(float)(k % 7) - 3, (float)(k % 11) + 2, (float)(k % 5) - 2};
        std::copy(where, where + 3, place[k]);
        Turn({(float)k, 20, (float)-k}, r);
        for (int i = 0; i < 3; i++) std::copy(r[i], r[i] + 3, toJoint[k][i]), toJoint[k][i][3] = -(r[i][0] * where[0] + r[i][1] * where[1] + r[i][2] * where[2]);
    }
    const auto same = [&](int a, int b, int p) {  // both have joint p at the same place
        float x[3], y[3];
        Move(m[a], place[p], x), Move(m[b], place[p], y);
        for (int i = 0; i < 3; i++) CHECK_NEAR(x[i], y[i], 1e-3);
    };
    for (const float t : {0.0f, 0.3f, 0.6f, 1.1f, 1.5f}) {
        MechPose(t, toJoint, m);
        same(4, 0, 4), same(5, 4, 5), same(10, 5, 10), same(39, 0, 39), same(40, 39, 40), same(43, 40, 43), same(61, 0, 61), same(98, 97, 98), same(70, 69, 70), same(72, 70, 72);
        for (int k = 0; k < kJoints; k++)
            for (int a = 0; a < 3; a++)
                for (int b = 0; b < 3; b++) CHECK_NEAR(m[k][a][0] * m[k][b][0] + m[k][a][1] * m[k][b][1] + m[k][a][2] * m[k][b][2], a == b, 1e-4);
        CHECK(!std::memcmp(m[0], m[60], sizeof(Matrix)) && std::memcmp(m[13], m[9], sizeof(Matrix)));  // the foot goes no further than its own joints
    }
    // the lamps: from the world a place on the chest and one on the gun come back to where they were made
    for (const float t : {0.0f, 0.5f, 1.5f}) {
        Matrix chest, gun;
        MechPose(t, toJoint, m), MechLights(t, toJoint, chest, gun);
        for (const auto& [k, back] : {std::pair<int, const Matrix*>{kChest, &chest}, {kGun, &gun}}) {
            const float made2[3] = {-1.5f, 18, 5};
            float world[3], again[3];
            Move(m[k], made2, world);
            world[0] += kMechX, world[1] += kMechY, world[2] += kMechZ;
            Move(*back, world, again);
            for (int i = 0; i < 3; i++) CHECK_NEAR(again[i], made2[i], 2e-3);
        }
    }
    // the first moment by hand: the hip's own place turns with nothing but the whole; and the angle between the leg and its knee
    MechPose(0, toJoint, m);
    Move(m[1], place[1], at);
    const float c = std::cos(161 * 0.01745329f), s = std::sin(161 * 0.01745329f), *p = place[1];
    CHECK_NEAR(at[0], c * p[0] + s * p[2] - 0.8f + 0.4f, 1e-3); CHECK_NEAR(at[1], p[1] - 0.67f + 0.2f, 1e-3); CHECK_NEAR(at[2], -s * p[0] + c * p[2] - 550.9f + 552, 1e-3);
    float trace = 0;
    for (int i = 0; i < 3; i++) trace += m[4][i][0] * m[5][i][0] + m[4][i][1] * m[5][i][1] + m[4][i][2] * m[5][i][2];
    CHECK_NEAR(trace, 1 + 2 * std::cos(std::sqrt(40.0 * 40 + 2 * 2 + 1) * 0.01745329), 1e-3);
}

void TestShown() {
    SetBuilt();
    const auto even = [](double rate) { return [rate](int) { return 1 / rate; }; };
    Matrix chest = {}, gun = {};
    CHECK(!mp4x_live_shot_lamps(chest, gun) && !chest[0][0]);  // no mech has been posed
    const Seen before = Play(even(60));  // without the part outside the scene is seen as long as it runs, but it is skipped a second behind the cut
    CHECK(before.order == "WF" && !before.posed && before.last >= 3270 && before.last <= 3274);
    SetOutside(kParts);
    const Seen dark = Play(even(60));  // the light of the dome cannot be drawn: never the bare scene
    CHECK(dark.order == "WOF" && !dark.first);
    port::nvn::gl::OutsideDrawn();
    for (const double rate : {30.0, 60.0, 90.0, 144.0}) {
        const Seen s = Play(even(rate));
        printf("%3.0f/s: %s, pictures %d to %d, the camera at %.3f, %d behind\n", rate, s.order.c_str(), s.first, s.last, s.cut, s.behind);
        CHECK(s.order == "WOWF" && s.first >= 3303 && s.first <= 3308 && s.after >= 2 && s.last >= 3392 && s.last <= 3394 && s.behind <= 2);
        CHECK(s.posed && s.lamps && s.evenLight && s.others && std::abs(s.cut - kShot) < 0.035);
        CHECK(!mp4x_live_shot_lamps(chest, gun));  // its scene is over
    }
    for (const double off : {-0.15, 0.2}) {
        const Seen s = Play(even(60), {.off = off});
        CHECK(s.order == "WOWF" && std::abs(s.cut - kShot) < 0.02);
    }
    const Seen rough = Play([](int i) { return (double[]){1 / 144.0, 0.05, 1 / 60.0, 0.034, 0.012}[i % 5]; });
    CHECK(rough.order == "WOWF" && rough.behind <= 3 && rough.first >= 3301 && rough.evenLight);
    const Seen slow = Play(even(1 / 0.045));  // the first images after the cut are as wrong on a slow computer: it waits for as many
    CHECK(slow.order == "WOWF" && slow.after >= 2 && slow.evenLight);
    const Seen alone = Play(even(60), {.mech = false});  // the shot stays the film
    CHECK(alone.order == "WOF" && !alone.posed && !alone.first);
    CHECK(Play(even(60), {.off = 0.7}).order == "WOF");  // the scene is far behind
    CHECK(gVolume > 0.3f && Play(even(60), {.skip = true}).order == "WOW" && gVolume == 0);  // skipped behind the film: neither its picture nor its sound comes back
    CHECK(Play(even(60)).order == "WOWF");  // and once more

    // skipped behind the film: the game fades out for some images without a step of the world. Nobody sees the place without its light meanwhile
    const auto wait = [] { std::this_thread::sleep_for(std::chrono::milliseconds(350)); };  // longer than one call keeps it black
    wait();
    MakeWorld(true), Open(53.6), Film(1 / 60.0), mp4x_live_ending_step(kScene, false), mp4x_live_shot_cut(gWorld.data(), 3 << 17 | kFirstSlot);
    CHECK(!port::nvn::gl::PictureHidden() && !__wrap_Fn_7100EB0BE8(nullptr, 0) && !port::nvn::gl::PictureHidden());
    mp4x_live_ending_step(kScene, true);
    CHECK(port::nvn::gl::PictureHidden());
    wait();
    CHECK(!port::nvn::gl::PictureHidden() && !__wrap_Fn_7100EB0BE8(nullptr, 0) && port::nvn::gl::PictureHidden());
    mp4x_live_ending_step(nullptr, false), mp4x_live_ending_step(nullptr, false);
    wait();
    CHECK(!__wrap_Fn_7100EB0BE8(nullptr, 0) && !port::nvn::gl::PictureHidden());  // it is over: the next room is to be seen
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr, mp4x_live_ending_step(kFilmScene, false), mp4x_live_ending_step(nullptr, false);

    // the film is closed while it covers the world: nothing of the shot stays on
    float since = 0;
    MakeWorld(true), Open(54.8), Film(1 / 60.0), mp4x_live_ending_step(kScene, false), mp4x_live_shot_cut(gWorld.data(), 3 << 17 | kFirstSlot);
    CHECK(!__wrap_Fn_7100EB0BE8(nullptr, 0) && mp4x_live_shot_seconds(&since) && since < 0);
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr;
    CHECK(!__wrap_Fn_7100EB0BE8(nullptr, 0) && !mp4x_live_shot_seconds(&since));
    mp4x_live_ending_step(nullptr, false), mp4x_live_ending_step(nullptr, false);
}

// ---- port/LiveScenes.h: the scene is in the room after the one with the film, which closes with its room
int gOrdered = 0;  // how often it was opened
u8 gOrder[0x28];
void TestWay() {
    size_t way = 0;
    while (way < port::live::kCount && !port::live::kScenes[way].before.room) way++;
    CHECK(way < port::live::kCount);
    port::live::SetBuilt(way);
    const auto name = [](const char* hex, u8* to) {
        for (int i = 0; i < 16; i++) to[i] = (u8)std::stoi(std::string(hex + 2 * i, 2), nullptr, 16);
    };
    u8 order[0x28] = {}, scene[16];
    name(port::live::kScenes[way].film, order), name(port::live::kScenes[way].scene, scene);
    order[0x14] = 1, order[0x18] = 77;
    __wrap_Fn_710093E1C8(nullptr, order);  // the first room opens it
    CHECK(gOrdered == 1);
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr;
    mp4x_live_ending_travels(way);
    for (int i = 0; i < 40; i++) mp4x_live_ending_step(nullptr, false);
    CHECK(gOrdered == 2 && !std::memcmp(gOrder, order, sizeof order) && port::nvn::gl::PictureHidden());  // as that room did
    At<u8>(gFilms, 0x78) = 1;
    for (int i = 0; i < 100; i++) mp4x_live_ending_step(nullptr, false);
    CHECK(gOrdered == 2 && !At<u8>(gFilms, 0x78) && !__wrap_Fn_7100EB0BE8(nullptr, 0));  // once; it waits, and does not cover the world
    mp4x_live_ending_step(scene, false);
    CHECK(At<u8>(gFilms, 0x78) == 1 && !At<u8>(gFilm, 0xf4) && !__wrap_Fn_7100EB0BE8(nullptr, 0));  // it runs along unseen
    for (int i = 0; i < 3; i++) mp4x_live_ending_step(nullptr, false);
    CHECK(At<u8>(gFilm, 0xf4) == 1);
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr, At<u8>(gFilm, 0xf4) = 0;
    mp4x_live_ending_step(nullptr, false);
    mp4x_live_ending_travels(way);  // the scene never comes: the picture is back in the end, and the film closed
    for (int i = 0; i < 3700; i++) mp4x_live_ending_step(nullptr, false);
    CHECK(At<u8>(gFilm, 0xf4) == 1 && __wrap_Fn_7100EB0BE8(nullptr, 0));
    std::this_thread::sleep_for(std::chrono::milliseconds(150));
    CHECK(!port::nvn::gl::PictureHidden());
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr, At<u8>(gFilm, 0xf4) = 0;
}
// The film fades from one camera to the next and the scene cuts: once, what the first one has left then is left out
void TestJump() {
    using port::live::kScenes;
    size_t i = 0;
    while (i < port::live::kCount && !kScenes[i].jump.camera) i++;
    CHECK(i < port::live::kCount);
    port::live::SetBuilt(i);
    const auto name = [](const char* hex, u8* to) {
        for (int k = 0; k < 16; k++) to[k] = (u8)std::stoi(std::string(hex + 2 * k, 2), nullptr, 16);
    };
    u8 scene[16], order[0x28] = {};
    name(kScenes[i].scene, scene), name(kScenes[i].film, order);
    const u32 camera = 3 << 17 | kFirstSlot, other = camera + 1;
    const float step = 1 / 60.0f;
    for (const bool skips : {false, true}) {
        MakeWorld(false), name(kScenes[i].jump.camera, gInfo[0] + 0x10);
        Open(kScenes[i].jump.at - 0.05);
        mp4x_live_ending_step(scene, false), mp4x_live_shot_cut(gWorld.data(), other);
        Film(0.1);
        CHECK(mp4x_live_shot_time(gWorld.data(), step) == step);  // another camera
        mp4x_live_shot_cut(gWorld.data(), camera), Open(kScenes[i].jump.at - 0.05);
        CHECK(mp4x_live_shot_time(gWorld.data(), step) == step);  // not yet
        if (skips) mp4x_live_ending_step(scene, true);
        Film(0.1);
        gWorld[8] = 2;
        CHECK(mp4x_live_shot_time(gWorld.data(), step) == step);  // the menus' world
        gWorld[8] = 1;
        CHECK(mp4x_live_shot_time(gWorld.data(), step) == (skips ? step : step + kScenes[i].jump.by));
        CHECK(mp4x_live_shot_time(gWorld.data(), step) == step);  // once
        mp4x_live_ending_step(nullptr, false), mp4x_live_ending_step(nullptr, false), mp4x_live_ending_step(nullptr, false);
        gOpen = false, At<u8*>(gFilms, 0x30) = nullptr, At<u8>(gFilm, 0xf4) = 0, mp4x_live_ending_step(nullptr, false);
    }
    // on the way there another game is loaded: the film goes, and it is dark no longer
    CHECK(!mp4x_live_ending_waits(i) && port::nvn::gl::PictureHidden());
    __wrap_Fn_710093E1C8(nullptr, order);
    CHECK(mp4x_live_ending_waits(i));
    mp4x_live_ending_travels(i), mp4x_live_ending_step(nullptr, false);
    CHECK(!__wrap_Fn_7100EB0BE8(nullptr, 0));
    mp4x_live_ending_stays();
    CHECK(At<u8>(gFilm, 0xf4) == 1 && __wrap_Fn_7100EB0BE8(nullptr, 0));
    gOpen = false, At<u8*>(gFilms, 0x30) = nullptr, At<u8>(gFilm, 0xf4) = 0;
    std::this_thread::sleep_for(std::chrono::milliseconds(150));
    CHECK(!port::nvn::gl::PictureHidden());
}
}  // namespace

float mp4x_title_rolled() { return -1; }
void mp4x_bossrush_posed(const u8*, const u8*, const u8*) {}
int mp4x_title_film() { return 0; }  // TitleWorld.cpp

extern "C" {
u8* gTheFilms __asm__("g_7101882698") = gFilms;
GAME u8* Opened(u8*, const u8*) __asm__("Fn_71009417C4");
GAME u8* Opened(u8*, const u8*) { return gOpen ? gFilm : nullptr; }
GAME u32 __real_Fn_7100EB0BE8(void*, u64) { return gOpen; }
GAME u64 __real_Fn_710093E1C8(void*, const u8* order) {
    std::memcpy(gOrder, order, sizeof gOrder);
    Open(0), At<int>(gFilm, 0x5c) = 3;
    return (u64)++gOrdered;
}
GAME void __real_Fn_7100EB0D64(void*, u64) {
    if (gOpen) Hand(nullptr, gFilm);
}
const u8* mp4x_scene_name(int* steps) { return *steps = 1, kScene; }
GAME u8* __real__Z10UpdatePoseP14CharacterAssetPN17AnimatedCharacter4PoseEPNS_8MatricesEPP9JointPose(u8*, u8*, u8*, u8** last) {
    gAsked = At<int64_t>(*last, 0x28);  // the version of the last one
    At<int64_t>(gMade, 0x28) = 7, At<uint16_t>(gMade, 8) = kJoints, At<Matrix*>(gMade, 0x10) = gMatrices;
    gMatrices[50][1][1] = 5;
    return gMade;
}
}

int main() {
    TestCuts(), TestDebt(), TestCurve(), TestPose(), TestShown(), TestWay(), TestJump();
    return Done();
}
