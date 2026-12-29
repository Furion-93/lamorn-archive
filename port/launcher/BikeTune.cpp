// How the bike drives, looks and is seen (port/BikeTune.h).
// Driving: Fn_71002546EC gives the driving model the numbers of this step (kSet bytes: single ones, and curves by speed). It gets a copy in which some
// are multiplied. A zone with a speed limit gives the bike numbers of its own (+0x2E0, a copy inside the object); without the limit they are passed over.
// Colours: a design is a model with materials of its own, five of them painted and one for the tyres. Each has a factor for its colour (DIFC, white in all of them) and
// the colour that glows (ICNC, CCH3, CCH2). Both are changed in the material that is loaded. The design kPlain is grey, so it takes any colour; it is
// chosen while a colour is, and the one before it comes back later. Three more materials take their
// glow from a gradient: src/nvn/Ramps.cpp.
// Camera: Photo.cpp moves the game's camera for the picture; how far, says mp4x_bike_eye here.
#include "port/BikeTune.h"

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <mutex>
#include <vector>

#include "nvn/nvn_port.h"
#include "port/BikeLog.h"
#include "port/BikeRadio.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;
using f32 = float;

struct Material {  // what the maker of materials leaves at the place for its result
    u8 there;
    u8* self;
    u64 rest;
};

extern "C" {
bool mp4x_scene_runs();  // SkipScenes.cpp
GAME bool GameRaycast(u8** world, const float* start, const float* direction, float* hit, bool* found, float length)
    __asm__("_Z13RaycastBD1638P11WorldBD1638PK10Vec3BD1638S3_PS1_Pbf");
GAME const u8* __real_Fn_71002546EC(u8* bike, u8* world);
GAME const u8* __wrap_Fn_71002546EC(u8* bike, u8* world);
GAME void mp4x_material(u8* self, u8* in, u64 size, Material* out, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h);
GAME void mp4x_material_of_game(u8* self, u8* in, u64 size, Material* out, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h);
GAME void mp4x_drawn(const u8* user, u8** out);  // the values a drawn part reads, taken from the block of its material at [user]
GAME void mp4x_drawn_of_game(const u8* user, u8** out);
GAME void mp4x_bike_tune(const double* position, const float* faces, bool paused, long long ms);
GAME bool mp4x_bike_eye(u8* world, float (*matrix)[4]);
}

// The place for the result comes in r10 (tools/x86_ir.py: as x8 on the console); here it is an argument after those the functions have
__asm__(R"(
    .text
    .globl __wrap__Z10Init3BAD20P9Obj3BAD20Phmffffffff
__wrap__Z10Init3BAD20P9Obj3BAD20Phmffffffff:
    movq %r10, %rcx
    jmp mp4x_material
    .globl mp4x_material_of_game
mp4x_material_of_game:
    movq %rcx, %r10
    jmp __real__Z10Init3BAD20P9Obj3BAD20Phmffffffff
    .globl __wrap_Fn_7100189424
__wrap_Fn_7100189424:
    movq %r10, %rsi
    jmp mp4x_drawn
    .globl mp4x_drawn_of_game
mp4x_drawn_of_game:
    movq %rsi, %r10
    jmp __real_Fn_7100189424
)");

namespace {

namespace settings = port::settings;
using namespace port::biketune;

template <class T>
T& At(const void* p, size_t offset) { return *reinterpret_cast<T*>(const_cast<u8*>(static_cast<const u8*>(p)) + offset); }

// ---- driving

constexpr size_t kLimited = 0x2E0;  // of the bike: a zone has its own numbers
constexpr size_t kSet = 0x238, kGainAt = 0x1FC;
constexpr size_t kTurn = 0xA8, kGrip = 0x108, kBrake = 0x198;  // curves: a count 8 bytes before the pointer to points of 28 bytes, speed and value first
constexpr int kMost = 12;
struct Copied {
    const u8* from = nullptr;
    int drive = 0;
    u8 was[kSet], set[kSet];
    u8 points[3][kMost * 28];
};
Copied gCopied[4];

bool Multiply(Copied* c, int n, size_t at, float factor) {
    const u32 count = At<u32>(c->was, at - 8);
    const u8* points = At<const u8*>(c->was, at);
    if (count < 1 || count > (u32)kMost || !points) return false;
    std::memcpy(c->points[n], points, count * 28);
    for (u32 i = 0; i < count; i++) At<float>(c->points[n], i * 28 + 4) *= factor;
    At<u8*>(c->set, at) = c->points[n];
    return true;
}
const u8* GAME Tuned(const u8* from, int drive) {
    Copied* c = std::find_if(gCopied, gCopied + 4, [&](const Copied& x) { return x.from == from; });
    if (c == gCopied + 4) c = std::find_if(gCopied, gCopied + 3, [](const Copied& x) { return !x.from; }), c->from = nullptr;
    if (!c->from || c->drive != drive || std::memcmp(c->was, from, kSet)) {
        const Factors f = Of(drive);
        std::memcpy(c->was, from, kSet), std::memcpy(c->set, from, kSet);
        const bool ok = Multiply(c, 0, kTurn, f.turn) && Multiply(c, 1, kGrip, f.grip) && Multiply(c, 2, kBrake, f.brake);
        const float gain = At<float>(c->was, kGainAt);
        if (!ok || !(gain > 1 && gain < 500)) {
            port::LogOnce("bike-drive", "bike: its numbers for driving look different, they stay");
            std::memcpy(c->set, from, kSet);
        } else {
            At<float>(c->set, kGainAt) = gain * f.gain;
        }
        c->from = from, c->drive = drive;
    }
    return c->set;
}

// ---- colours

constexpr int kPlain = 4;  // the grey design
constexpr int kNoPaint = -1;  // of the tyres and the light in the middle: no paint, all designs have the same texture there
constexpr u8 kTyres[4] = {0x65, 0x2d, 0xb7, 0xe9};
constexpr struct {
    u8 texture[4];  // of the paint, the first bytes of its GUID: two for each design
    int design;
} kPaints[] = {{{0x4d, 0x79, 0xf4, 0x60}, 0}, {{0x14, 0x79, 0xe4, 0xae}, 0}, {{0x58, 0x1e, 0x31, 0xd1}, 1}, {{0xeb, 0x17, 0x9f, 0xb4}, 1}, {{0x9e, 0xff, 0x42, 0x38}, 2}, {{0x46, 0x28, 0xb0, 0xbb}, 2},
               {{0xe1, 0x7c, 0x95, 0x29}, 3}, {{0x5e, 0x73, 0x4c, 0x44}, 3}, {{0x01, 0x43, 0x4e, 0x92}, 4}, {{0x0b, 0x61, 0x81, 0x79}, 4}, {{0x2c, 0xd0, 0x30, 0xee}, 5}, {{0xbd, 0xa3, 0xc3, 0xab}, 5},
               {{0x88, 0xb9, 0xe1, 0x0e}, 6}, {{0x72, 0x55, 0xa5, 0x37}, 6}, {{0x1a, 0xc0, 0x6a, 0x9e}, 7}, {{0xd8, 0x3b, 0x02, 0x13}, 7}};
struct Part {  // a painted material that is loaded
    u8* block;
    u32 list;  // of the block
    float *paint, *glow;  // null: not in this one
    float own[3], painted[3], lit[3];  // the glow it came with, and what is in there now
    int design;
    u32 light;  // the number of the value that glows
};
std::mutex gLock;
std::vector<Part> gParts;

// The material of a file: its design, the colour that glows and the number that has in a block. false: none of the bike's
bool PartIn(const u8* d, size_t size, Part* part) {
    const auto find = [&](const char* tag, size_t n, size_t needs) -> const u8* {  // the last one
        for (size_t i = size - n - needs + 1; i-- > 0;)
            if (!std::memcmp(d + i, tag, n)) return d + i + n;
        return nullptr;
    };
    const u8* const texture = find("BCLR\5", 5, 16);
    if (!texture) {
        const u8 *const tyres = find("ICAN\5", 5, 16), *const light = find("CCH2\4", 5, 16);
        if (!tyres || !light || std::memcmp(tyres, kTyres, 4)) return false;
        std::memcpy(part->own, light, 12), part->design = kNoPaint, part->light = 0x30;
        return true;
    }
    for (const auto& p : kPaints) {
        if (std::memcmp(texture, p.texture, 4)) continue;
        const u8* light = find("ICNC\3", 5, 16);
        part->light = light ? 0x23 : 0x31;
        if (!light) light = find("CCH3\3", 5, 16);
        if (!light) return false;
        std::memcpy(part->own, light, 12), part->design = p.design;
        return true;
    }
    return false;
}
bool Same(const float* a, const float* b) { return !std::memcmp(a, b, 12); }
constexpr float kWhite[3] = {1, 1, 1};
// The block of a material's values: at +0x20 where their list is and how long, two bytes each (0x8000 in it: the game sets it later); in the list the number of a value and its place
constexpr size_t kList = 0x20;
u32 ListOf(const u8* block) { return At<u32>(block, kList) & ~0x8000u; }
constexpr u32 kPaintId = 0x21;  // DIFC
bool Find(u8* block, Part* p) {  // of a material whose design, glow and light are known
    p->block = block, p->list = ListOf(block), p->paint = p->glow = nullptr;
    for (u32 i = 0; i < p->list >> 16 && i < 64; i++) {
        const u32 value = At<u32>(block, (p->list & 0x7FFF) + 4 * i);
        float* const at = &At<float>(block, value >> 16);
        if ((value & 0xFFFF) == kPaintId) p->paint = at;
        else if ((value & 0xFFFF) == p->light) p->glow = at;
    }
    if (p->paint) std::memcpy(p->painted, p->paint, 12);
    if (p->glow) std::memcpy(p->lit, p->glow, 12);
    return p->paint || p->glow;
}
void Add(const Part& p) {  // gLock held
    std::erase_if(gParts, [&](const Part& other) { return other.block == p.block; });
    gParts.push_back(p);
}
[[gnu::noinline]] void Loaded(const u8* box, Part p) {
    const u8* const material = At<const u8*>(box, 8);
    u8* const block = material ? At<u8*>(material, 0) : nullptr;
    if (!block) return;
    if (!Find(block, &p) || !p.paint || !p.glow || !Same(p.paint, kWhite) || std::abs(p.lit[0] - p.own[0]) + std::abs(p.lit[1] - p.own[1]) + std::abs(p.lit[2] - p.own[2]) > 0.01f) {
        port::LogOnce("bike-paint", "bike: its materials look different, they stay as they are");
        return;
    }
    std::memcpy(p.own, p.lit, 12);
    std::lock_guard lock(gLock);
    Add(p);
}
// What is drawn is not the material but copies of it, one for each part, with the values that it reads
[[gnu::noinline]] void Drawn(const u8* block, u8* copy) {
    std::lock_guard lock(gLock);
    const auto from = std::find_if(gParts.begin(), gParts.end(), [&](const Part& p) { return p.block == block; });
    if (from == gParts.end() || copy == block) return;
    Part p = *from;
    if (Find(copy, &p)) Add(p);
}

void Write(float* to, float (&now)[3], const float* value) {
    if (!to || Same(now, value)) return;
    std::memcpy(to, value, 12), std::memcpy(now, value, 12);
}
[[gnu::noinline]] void Colour(int paint, int glow) {
    std::lock_guard lock(gLock);
    std::erase_if(gParts, [](const Part& p) { return ListOf(p.block) != p.list || (p.paint && !Same(p.paint, p.painted)) || (p.glow && !Same(p.glow, p.lit)); });  // its memory is something else now
    float colour[3], light[3];
    if (paint) Paint((u32)paint, colour);
    if (glow) Light((u32)glow, light);
    for (Part& p : gParts) {
        Write(p.paint, p.painted, paint && p.design == kPlain ? colour : kWhite);
        Write(p.glow, p.lit, glow ? light : p.own);
    }
    const float ramp[3] = {(float)(glow >> 16 & 255) / 255, (float)(glow >> 8 & 255) / 255, (float)(glow & 255) / 255};
    port::nvn::PaintRamps(glow ? ramp : nullptr);
}
void Designs(int paint) {  // the grey one while there is a colour
    static int asked = -1;  // the design we have set, until the game has it
    const int now = port::bikelog::Design(), before = settings::Position(settings::BikeBefore);
    if (now < 0) return;
    if (asked == now) asked = -1;
    if (asked >= 0) return;
    if (paint && now != kPlain && !before) {
        settings::SetPosition(settings::BikeBefore, now + 1);
        port::bikelog::SetDesign(asked = kPlain);
    } else if (paint && now != kPlain) {  // another one was chosen: it comes as it is
        settings::SetPosition(settings::BikePaint, 0);
        settings::SetPosition(settings::BikeBefore, 0);
    } else if (paint && !before) {
        settings::SetPosition(settings::BikeBefore, kPlain + 1);
    } else if (!paint && before) {
        settings::SetPosition(settings::BikeBefore, 0);
        if (now == kPlain && before - 1 != kPlain) port::bikelog::SetDesign(asked = before - 1);
    }
}

// ---- the trail, and the camera

Trail gTrail;
Heading gHeading;
std::mutex gTrailLock;
double gClock = 0;
[[gnu::noinline]] void TrailOn(const double* position, const float* faces, double step, bool shines, bool rides) {
    std::lock_guard lock(gTrailLock);
    gHeading.At(position, faces, step, rides);
    gTrail.At(position, gClock, shines);
}
double gAt[3] = {};
bool gRides = false;
float gShare = 0, gArm = 1, gFree = 1;  // how much of the camera's place is ours; the arm; how much of it is free of walls
bool gEyes = false;

}  // namespace

namespace port::biketune {

bool LampNow(Lamp* lamp) {
    std::lock_guard lock(gTrailLock);
    return gHeading.Now(lamp);
}
int TrailNow(TrailPoint (&out)[kTrail], uint32_t* rgb) {
    std::lock_guard lock(gTrailLock);
    *rgb = GlowOf(settings::Value(settings::BikeGlow), bikelog::Design());
    return gTrail.Points(out);
}

}  // namespace port::biketune

GAME const u8* __wrap_Fn_71002546EC(u8* bike, u8* world) {
    const bool free = !settings::Value(settings::BikeLimit) && bike[kLimited];
    const u8 limited = bike[kLimited];
    if (free) bike[kLimited] = 0;
    const u8* const set = __real_Fn_71002546EC(bike, world);
    if (free) bike[kLimited] = limited;
    const int drive = settings::Value(settings::BikeDrive);
    return drive && set ? Tuned(set, drive) : set;
}

GAME void mp4x_material(u8* self, u8* in, u64 size, Material* out, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h) {
    Part part{};
    bool ours = false;
    const u8* const data = At<u8>(in, 0x29) ? At<const u8*>(in, 0x20) : nullptr;  // all of it is in memory
    if (data) {
        const u8* const file = data + At<u64>(in, 8);
        if (!std::memcmp(file, "RFRM", 4) && !std::memcmp(file + 20, "MATI", 4) && At<u64>(file, 4) < 4096) ours = PartIn(file, (size_t)At<u64>(file, 4) + 32, &part);
    }
    mp4x_material_of_game(self, in, size, out, a, b, c, d, e, f, g, h);
    if (ours && out->there && out->self) Loaded(out->self, part);
}

GAME void mp4x_drawn(const u8* user, u8** out) {
    mp4x_drawn_of_game(user, out);
    if (*out) Drawn(At<const u8*>(user, 0), *out);
}

// each frame, in the world she is in (FreeGame.cpp), after mp4x_bike_log
GAME void mp4x_bike_tune(const double* position, const float* faces, bool paused, long long ms) {
    static long long last = 0, looked = 0;
    static int paint = 0, glow = 0;
    const double step = (double)std::clamp<long long>(ms - last, 0, 100) / 1000;
    last = ms;
    const int wanted = settings::Value(settings::BikePaint), light = settings::Value(settings::BikeGlow);
    if (wanted != paint || light != glow || ms - looked >= 250) {
        paint = wanted, glow = light, looked = ms;
        Designs(wanted);
        Colour(settings::Value(settings::BikePaint), light);
    }
    if (paused) return;
    gRides = port::bikeradio::Rides();
    std::copy(position, position + 3, gAt);
    gClock += step;
    if (step > 0) TrailOn(position, faces, step, gRides && settings::Value(settings::BikeTrail), gRides);
    // from one place of the camera to the next in half a second
    const int view = settings::Value(settings::BikeCamera);
    const bool ours = gRides && view && !mp4x_scene_runs();
    const auto toward = [](float from, float to, float by) { return from < to ? std::min(from + by, to) : std::max(from - by, to); };
    if (ours && gShare > 0 && gEyes != (view == kEyes)) gShare = toward(gShare, 0, (float)step * 4);
    else {
        if (ours && gShare <= 0) gEyes = view == kEyes, gArm = Arm(view), gFree = 1;
        gShare = toward(gShare, ours ? 1.0f : 0.0f, (float)step * 2);
        if (ours && !gEyes) gArm = toward(gArm, Arm(view), (float)step);
    }
}

// Where the camera of this picture stands: true, and its place in the matrix (columns: right, up, back, place) is another one
GAME bool mp4x_bike_eye(u8* world, float (*m)[4]) {
    if (gShare <= 0) return false;
    const float share = gShare * gShare * (3 - 2 * gShare);
    float place[3] = {m[0][3], m[1][3], m[2][3]}, to[3];
    const float flat = std::hypot(m[0][2], m[2][2]);
    const float ahead[2] = {flat > 0.01f ? -m[0][2] / flat : 0, flat > 0.01f ? -m[2][2] / flat : 0};
    if (gEyes) {
        constexpr float kHigh = 1.65f, kAhead = 0.4f;
        to[0] = (float)gAt[0] + ahead[0] * kAhead, to[1] = (float)gAt[1] + kHigh, to[2] = (float)gAt[2] + ahead[1] * kAhead;
    } else {
        constexpr float kHigh = 1.2f, kRoom = 0.4f;  // the point it turns about; from a wall
        const float from[3] = {(float)gAt[0], (float)gAt[1] + kHigh, (float)gAt[2]};
        float way[3], length = 0;
        for (int i = 0; i < 3; i++) way[i] = place[i] - from[i], length += way[i] * way[i];
        length = std::sqrt(length);
        if (length < 0.5f || length > 30) return false;
        float open = 1;
        if (gArm > 1) {  // the game keeps its own place free, ours lies farther back
            float direction[3], hit[3];
            for (int i = 0; i < 3; i++) direction[i] = way[i] / length;
            bool found = false;
            const float reach = length * gArm + kRoom;
            if (GameRaycast(&world, from, direction, hit, &found, reach) && found) {
                const float there = std::sqrt((hit[0] - from[0]) * (hit[0] - from[0]) + (hit[1] - from[1]) * (hit[1] - from[1]) + (hit[2] - from[2]) * (hit[2] - from[2]));
                open = std::clamp((there - kRoom) / (length * gArm), 1 / gArm, 1.0f);
            }
        }
        gFree = open < gFree ? open : std::min(gFree + 0.01f, open);
        for (int i = 0; i < 3; i++) to[i] = from[i] + way[i] * gArm * gFree;
    }
    for (int i = 0; i < 3; i++) m[i][3] = place[i] + (to[i] - place[i]) * share;
    return true;
}
