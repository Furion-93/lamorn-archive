// The end of the opening film in real time (setting IntroFlight, port/FilmRest.h). The film ends with three shots: a pirate is shot down over the base and
// her ship comes out of the fire, then it is seen far off under the ships of the pirates, and from its side with the base behind it. Then the room of the
// landing pad begins, and with it the game's own scene: her ship lands there. What these shots need is in that room: her ship, another one, the base, the
// battle in the sky (of the first one the giant and the soldiers in front are not: it is in the air here). So with the setting the film stops before them,
// and the scene of the landing waits at its first step for as long as they are (its actors, its camera and its clocks stand still), while the ship flies on a
// way of its own past our cameras, with light on it (nvn::DrawShipLight) and the sound of the film. Then the scene runs. It starts with the ship 700 m away,
// on its way in, and the game looks at rocks until it comes; our last camera looks after it into the canyon instead, and the game's takes over as it arrives.
//
// The animation of the ship moves it from where it is: its real place is kept while we show it elsewhere, and put back before it goes on.
// Skipped like any scene; when the film was skipped, there is nothing of this, and the landing is as in the game.
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>

#include "nvn/nvn_port.h"
#include "port/FilmRest.h"
#include "port/Port.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;

extern "C" {
const u8* mp4x_scene_name(int* steps);                                   // SkipScenes.cpp
GAME void mp4x_approach_step(u8* world);                                 // FreeGame.cpp calls it after each step of the world
GAME float mp4x_approach_time(float seconds);                            // SkipScenes.cpp: how long this step is for the camera of the scene
GAME float mp4x_approach_held();                                         // SkipScenes.cpp: seconds the flight runs, for the skip button: the scene's own time stands still
GAME bool mp4x_approach_eye(u8* world, float (*m)[4], float* angle);     // Photo.cpp: true, and our camera is the one of the picture
}
bool mp4x_approach_light(port::nvn::ShipLight* light);                   // Weather.cpp
bool mp4x_approach_blast(port::nvn::Blast* blast, port::nvn::ShipLight* other);

namespace {
constexpr u8 kLanding[8] = {0xc0, 0xd6, 0xdf, 0x09, 0xf8, 0x41, 0xda, 0x0c};  // the scene's GUID in gf_1010_landingPad
constexpr u8 kActors[3][8] = {{0x31, 0xdc, 0x68, 0xdd, 0x61, 0xc6, 0x4b, 0x01},   // her ship
                              {0xfe, 0x20, 0xd3, 0xb9, 0x61, 0x5d, 0x80, 0x0f},   // herself
                              {0xd0, 0xf0, 0x34, 0xbc, 0xdd, 0x39, 0x33, 0x05}};  // the other ship
// What counts seconds since the scene began: the scene, the two lists of what happens when (lights, fighters, sounds, shakes), the black bars that open, an effect
constexpr struct { u8 guid[8]; size_t seconds; } kClocks[] = {
    {{0xc0, 0xd6, 0xdf, 0x09, 0xf8, 0x41, 0xda, 0x0c}, 0x148}, {{0xf0, 0x01, 0x0a, 0x21, 0x6d, 0x5a, 0x9f, 0x4f}, 0xD8},
    {{0x9d, 0xab, 0xcb, 0xae, 0x94, 0x8b, 0x70, 0x04}, 0xD8}, {{0x25, 0x76, 0x1a, 0xa6, 0xe5, 0xcb, 0xe3, 0x46}, 0x88},
    {{0xc9, 0x0a, 0x8f, 0x0c, 0xb8, 0xea, 0x5c, 0x41}, 0x80}};
constexpr int kNumClocks = sizeof(kClocks) / sizeof(kClocks[0]);
constexpr size_t kComponents = 0x570160, kMost = 0x18000;
constexpr size_t kEntity = 0x20, kPlace = 0x38;               // of a component: its entity; of that: its matrix
constexpr size_t kRenderer = 0x148, kCharacter = 0xF8;        // CharacterRenderer::mCharacter
constexpr size_t kLayers = 0x14, kRate = 0x18;                // AnimatedCharacter::mAnimations, AnimationLayers::mRate

// in steps of the scene
constexpr int kHold = port::filmrest::kSteps;                 // it stands still until then
constexpr int kFight = kHold - 512;                           // the first shot of the film is so long, and then comes the ship under the big ones;
constexpr int kWide = 205;                                    // ours goes there a little sooner, when her ship is past the camera
constexpr int kFire[2] = {40, 56}, kHit[2] = {66, 82};        // the shots leave her ship, and arrive: the second pair brings it down, when it is heard in the film
constexpr int kNear = kFight + 190, kTheirs = kHold + 105;             // the third shot; the fourth is the way of the animation; then the game's own camera
constexpr int kLit = kTheirs + 40;                            // the lights of the room have it

template <class T>
T& At(const void* p, size_t o) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + o); }

struct Flight {
    bool on = false, free = false;  // free: the ship is where its animation has it
    int step = 0;
    u32 actor[3] = {~0u, ~0u, ~0u};
    float rate[3] = {-1, -1, -1};   // what it was
    u32 clock[kNumClocks] = {~0u, ~0u, ~0u, ~0u, ~0u};
    float seconds[kNumClocks] = {-1, -1, -1, -1, -1};
    float real[3][4], shown[3][4];  // of the ship
    float other[3][4];              // the real one of the other ship
    bool moved = false;             // that one is where we want it
} gFlight;
int gWaits = 0;  // images between the film and the flight

struct V3 { float x, y, z; };
V3 operator+(V3 a, V3 b) { return {a.x + b.x, a.y + b.y, a.z + b.z}; }
V3 operator-(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
V3 operator*(V3 a, float f) { return {a.x * f, a.y * f, a.z * f}; }
float Dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
V3 Cross(V3 a, V3 b) { return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x}; }
V3 Unit(V3 a) { return a * (1 / std::sqrt(std::max(Dot(a, a), 1e-12f))); }
float Ease(float t) { return t = std::clamp(t, 0.0f, 1.0f), t * t * (3 - 2 * t); }
template <int N>
V3 Curve(const V3 (&p)[N], float t) {  // through all points, t 0..1 (Catmull-Rom)
    t = std::clamp(t, 0.0f, 1.0f) * (N - 1);
    const int i = std::min((int)t, N - 2);
    const float f = t - (float)i;
    const V3 a = i ? p[i - 1] : p[0] * 2 - p[1], b = p[i], c = p[i + 1], d = i + 2 < N ? p[i + 2] : p[N - 1] * 2 - p[N - 2];
    return (b * 2 + (c - a) * f + (a * 2 - b * 5 + c * 4 - d) * (f * f) + (b * 3 - a - c * 3 + d) * (f * f * f)) * 0.5f;
}
// A matrix of the game: its first column is on the left when one looks along the third. y is up
void Put(float (*m)[4], V3 at, V3 ahead, float roll) {
    const V3 f = Unit(ahead), side = Unit(Cross({0, 1, 0}, f)), up = Cross(f, side);
    const float c = std::cos(roll), s = std::sin(roll);
    const V3 column[4] = {side * c + up * s, up * c - side * s, f, at};
    for (int k = 0; k < 4; k++) m[0][k] = column[k].x, m[1][k] = column[k].y, m[2][k] = column[k].z;
}

V3 Pirate(float t) {  // until it is hit
    static constexpr V3 kFlees[] = {{105, 232, -720}, {62, 210, -640}, {70, 188, -570}, {42, 171, -502}};
    return Curve(kFlees, t / kHit[1]);
}
V3 Way(float t) {  // of the ship: after the pirate and through the fire; out of the battle and over the first camera; past the base
    static constexpr V3 kOut[] = {{40, 150, -420}, {20, 118, -290}, {-10, 90, -160}, {-45, 66, -40}, {-85, 58, 90}};
    static constexpr V3 kPast[] = {{-150, 88, 58}, {-90, 82, 54}, {-30, 79, 56}, {40, 84, 62}};
    static constexpr V3 kChase[] = {{75, 232, -1010}, {66, 212, -828}, {56, 191, -646}, {44, 171, -466}, {-4, 163, -284}, {-30, 158, -100}};
    if (t < kWide) return Curve(kChase, t / 250);
    if (t < kFight) return kOut[0] + (kOut[1] - kOut[0]) * ((t - kFight) * 4 / (kNear - kFight));
    return t < kNear ? Curve(kOut, (t - kFight) / (kNear - kFight)) : Curve(kPast, (t - kNear) / (kHold - kNear));
}
void Ship(int t, float (*m)[4]) {
    const float from = t < kWide ? 0.0f : t < kNear ? kWide : kNear, to = (t < kWide ? kWide : t < kNear ? kNear : kHold) - 1.0f, u = std::clamp((float)t, from + 6, to - 6);
    const float turns = Cross(Unit(Way(u - 1) - Way(u - 6)), Unit(Way(u + 6) - Way(u + 1))).y;
    const float roll = -turns * 9 - 0.05f * std::sin((float)t * 0.045f) - (t < kNear ? 0.25f : -0.12f);
    Put(m, Way((float)t) + V3{0, 0.5f * std::sin((float)t * 0.06f), 0}, Way(u + 5) - Way(u - 5), roll);
}
void Eye(int t, float (*m)[4], float* angle) {
    if (t < kWide) {  // in the air before the pirate, which comes this way
        const float s = (float)t, hit = s - kHit[1], shakes = 0.0012f + (hit > 0 ? 0.012f * std::exp(-hit / 14) : 0) + 0.010f * Ease((s - 168) / 22);
        const V3 at = V3{30, 150, -380} + V3{0.02f, -0.03f, 0.35f} * s, to = hit < 0 ? Pirate(s) : Pirate(kHit[1]), ship = Way(s);
        const V3 sight = Unit(to - at) + (Unit(ship - at) - Unit(to - at)) * (0.45f * Ease((s - 120) / 45) * (1 - Ease((s - 172) / 16)));
        Put(m, at, Unit(Unit(V3{0.10f, 0.16f, -1}) * 0.45f + sight * 0.55f) + V3{std::sin(s * 1.9f), std::sin(s * 2.7f + 1), std::sin(s * 2.3f + 2)} * shakes, 0.04f - 0.08f * s / kWide);
        *angle = 0.9f;
        return;
    }
    const float rough = t >= kNear || t < kNear - 35 ? 0.0015f : 0.0015f + (float)(t - kNear + 35) * 0.0006f, s = (float)t;  // it thunders past
    const V3 jolt = V3{std::sin(s * 1.9f), std::sin(s * 2.7f + 1), std::sin(s * 2.3f + 2)} * rough;
    if (t < kNear) {
        const V3 at = V3{-60, 32, 95} + V3{-3, 1, -4} * ((s - kFight) / (kNear - kFight)), to = Unit(Way(s) - at), far = Unit(V3{0.05f, 0.36f, -1});
        const float follows = Ease((s - kFight - 40) / 120);
        Put(m, at, Unit(far * (1 - 0.75f * follows) + to * (0.2f + 0.75f * follows)) + jolt, 0);
        *angle = 0.9f;
    } else if (t < kHold) {
        const float u = Ease((s - kNear) / (kHold - kNear));
        const V3 off = V3{-15, -5, 37} * (1 - u) + V3{17, -6, 34} * u, late = V3{26, 0, 4} * (1 - Ease((s - kNear) / 60));
        Put(m, Way(s) + off + late, V3{-off.x * 0.8f, 9.0f, -off.z} + jolt * 30, 0.03f);
        *angle = 0.85f;
    } else {
        const V3 at{-200, 86, 285}, ship{gFlight.shown[0][3], gFlight.shown[1][3], gFlight.shown[2][3]};
        const float past = Ease((s - kHold - 56) / 16);  // it comes from behind her, some 500 m/s fast, and flies on into the canyon
        Put(m, at, Unit(ship - at) * (1 - past) + V3{0.5f, -0.07f, -0.866f} * past + jolt * (past > 0 ? 6.0f : 1.0f), 0);
        *angle = 0.95f;
    }
}

u8* Get(u8* world, u32 handle) {
    u8* const c = handle == ~0u ? nullptr : At<u8*>(world, kComponents + 16 * (size_t)(handle & 0x1FFFF));
    return c && At<u32>(c, 0x18) == handle && (At<u8>(c, 0x1C) & 0xF8) == 0xD8 ? c : nullptr;
}
bool Find(u8* world) {
    int found = 0;
    for (size_t i = 0; i < kMost; i++) {
        const u8* const c = At<u8*>(world, kComponents + 16 * i);
        const u8* const info = c && (At<u32>(c, 0x18) & 0x1FFFF) == i ? At<u8*>(c, 0x10) : nullptr;
        for (int k = 0; info && k < 3; k++)
            if (!std::memcmp(info + 0x10, kActors[k], 8) && Get(world, At<u32>(c, 0x18))) gFlight.actor[k] = At<u32>(c, 0x18), found++;
        for (int k = 0; info && k < kNumClocks; k++)
            if (!std::memcmp(info + 0x10, kClocks[k].guid, 8)) gFlight.clock[k] = At<u32>(c, 0x18);
    }
    return found == 3;
}
bool Here(const u8* world) {  // her ship is in what is loaded, awake or not: the film can be seen elsewhere too
    for (size_t i = 0; i < kMost; i++) {
        const u8* const c = At<u8*>(world, kComponents + 16 * i);
        const u8* const info = c && (At<u32>(c, 0x18) & 0x1FFFF) == i ? At<u8*>(c, 0x10) : nullptr;
        if (info && !std::memcmp(info + 0x10, kActors[0], 8)) return true;
    }
    return false;
}
void Hold(u8* world, bool holds) {
    for (int k = 0; k < 3; k++) {
        u8* const c = Get(world, gFlight.actor[k]);
        u8* const renderer = c ? At<u8*>(c, kRenderer) : nullptr;
        u8* const character = renderer ? At<u8*>(renderer, kCharacter) : nullptr;
        if (!character) continue;
        float& rate = At<float>(character, At<u16>(character, kLayers) + kRate);
        if (holds && gFlight.rate[k] < 0) gFlight.rate[k] = rate;
        if (holds) rate = 0;
        else if (gFlight.rate[k] >= 0) rate = gFlight.rate[k], gFlight.rate[k] = -1;
    }
    for (int k = 0; holds && k < kNumClocks; k++)
        if (u8* const c = Get(world, gFlight.clock[k])) {
            float& seconds = At<float>(c, kClocks[k].seconds);
            if (gFlight.seconds[k] < 0) gFlight.seconds[k] = seconds;
            seconds = gFlight.seconds[k];
        }
}
float (*Matrix(u8* world, int actor = 0))[4] {
    const u8* const c = Get(world, gFlight.actor[actor]);
    const u8* const entity = c ? At<u8*>(c, kEntity) : nullptr;
    return entity ? At<float (*)[4]>(entity, kPlace) : nullptr;
}
void Other(u8* world, int t) {  // the pirate; hit, it is back where the scene has it, far away
    float (*const m)[4] = Matrix(world, 2);
    const bool flies = t < kHit[1];
    if (!m || (!flies && !gFlight.moved)) return;
    if (!gFlight.moved) std::memcpy(gFlight.other, m, sizeof(gFlight.other));
    gFlight.moved = flies;
    if (!flies) return (void)std::memcpy(m, gFlight.other, sizeof(gFlight.other));
    const float u = std::clamp((float)t, 4.0f, kHit[1] - 4.0f);
    Put(m, Pirate((float)t), Pirate(u + 4) - Pirate(u - 4), 0.5f * std::sin((float)t * 0.075f) + 0.9f * Ease((float)(t - kHit[0]) / 14));
}
void End(u8* world) {  // also when it is skipped: the ship lands by itself then
    if (!gFlight.on) return;
    Hold(world, false);
    float (*const m)[4] = gFlight.free ? nullptr : Matrix(world);
    if (m) std::memcpy(m, gFlight.real, sizeof(gFlight.real));
    Other(world, kHit[1]);
    port::filmrest::Stop();
    gFlight = {}, gWaits = 0;
}
}  // namespace

extern "C" GAME void mp4x_approach_step(u8* world) {
    int step = 0;
    const u8* const scene = mp4x_scene_name(&step);
    if (!scene || std::memcmp(scene, kLanding, sizeof(kLanding))) return End(world);
    if (!gFlight.on) {
        if (step > 2 || !port::filmrest::There()) return;
        float (*const m)[4] = Find(world) ? Matrix(world) : nullptr;
        port::Log("approach: %s", m ? "the flight in begins" : "her ship is not found, the landing begins at once");
        if (!m) return port::filmrest::Stop();
        gFlight.on = true;
        std::memcpy(gFlight.real, m, sizeof(gFlight.real)), std::memcpy(gFlight.shown, m, sizeof(gFlight.shown));
        port::filmrest::Play();
    }
    gFlight.step = step;
    Hold(world, step < kHold);
    float (*const m)[4] = Matrix(world);
    if (!m) return End(world);
    if (gFlight.free) {  // the model is drawn where the next step has it
        std::memcpy(gFlight.shown, m, sizeof(gFlight.shown));
        for (int i = 0; i < 3; i++) gFlight.shown[i][3] += m[i][3] - gFlight.real[i][3], gFlight.real[i][3] = m[i][3];
        return;
    }
    Other(world, step);
    gFlight.free = step >= kHold;
    if (gFlight.free) std::memcpy(m, gFlight.real, sizeof(gFlight.real)), std::memcpy(gFlight.shown, m, sizeof(gFlight.shown));
    else Ship(step, m), std::memcpy(gFlight.shown, m, sizeof(gFlight.shown));
}
extern "C" GAME float mp4x_approach_time(float seconds) { return gFlight.on && gFlight.step < kHold ? 0 : seconds; }
extern "C" GAME float mp4x_approach_held() { return gFlight.on && gFlight.step < kLit ? (float)gFlight.step / 60 : 0; }
extern "C" GAME bool mp4x_approach_eye(u8* world, float (*m)[4], float* angle) {
    if (At<u32>(world, 8) != 1 || gFlight.step >= kTheirs) return false;
    if (!gFlight.on && (!port::filmrest::There() || gWaits >= 60 || !Here(world) || !++gWaits)) return false;  // the first images of the room come before its scene
    Eye(gFlight.step, m, angle);
    return true;
}
bool mp4x_approach_light(port::nvn::ShipLight* light) {
    if (!gFlight.on || gFlight.step >= kLit) return false;
    std::memcpy(light->ship, gFlight.shown, sizeof(light->ship));
    light->engine[0] = 8.0f, light->engine[1] = 0, light->engine[2] = -10.5f;
    light->amount = light->burn = 1 - Ease((float)(gFlight.step - kTheirs) / (kLit - kTheirs));
    light->seconds = (float)gFlight.step / 60;
    return true;
}
bool mp4x_approach_blast(port::nvn::Blast* blast, port::nvn::ShipLight* other) {
    *blast = {}, *other = {};
    const int t = gFlight.step;
    if (!gFlight.on || t < 0 || t >= kHit[1] + 240) return false;
    const auto set = [](float (&to)[3], V3 v) { to[0] = v.x, to[1] = v.y, to[2] = v.z; };
    const V3 end = Pirate(kHit[1]), on = Unit(end - Pirate(kHit[1] - 4));
    if (t >= kHit[1]) {
        const float age = (float)(t - kHit[1]) / 60;
        set(blast->place, end + on * (24 * (1 - std::exp(-age * 1.6f))) + V3{0, 1.5f * age, 0});
        blast->size = 35 * (1 - 0.5f * std::exp(-age * 6)) + 2.5f * age, blast->seconds = age;
        blast->heat = 1 - Ease((age + 0.1f) / 1.75f), blast->thick = 1 - Ease((age - 0.9f) / 1.5f);
        return true;
    }
    Put(other->ship, Pirate((float)t), Pirate(std::max((float)t, 4.0f)) - Pirate(std::max((float)t, 4.0f) - 4), 0);
    other->amount = 0.12f;  // hardly any: it has few faces, and shows them in the light
    if (t >= kHit[0]) {  // it burns
        const float age = (float)(t - kHit[0]) / 60;
        set(blast->place, Pirate((float)t) - on * 4), blast->size = 4 + 12 * age, blast->heat = 0.9f, blast->thick = 0.7f, blast->seconds = age;
    }
    for (int i = 0; i < 2; i++) {
        if (t < kFire[i] || t >= kHit[i]) continue;
        const V3 from = Way((float)kFire[i]), to = Pirate((float)kHit[i]);
        set(blast->way, Unit(to - from));
        set(blast->shot[blast->shots++], from + (to - from) * ((float)(t - kFire[i] + 1) / (float)(kHit[i] - kFire[i])));
    }
    return true;
}
