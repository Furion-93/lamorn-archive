// Photo mode (port/Photo.h). Every world of the game (the level, the displays in the helmet, the menus) is updated by one call per step,
// Fn_7100BB4900. In photo mode the level only gets the part that updates its camera, without time passing, and the others nothing:
// all of it stands still, but is drawn as always. The camera gets a moved copy of the matrix of the game's camera object.
#include "port/Photo.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <utility>
#include <cstdint>
#include <cstring>
#include <utility>

#include "nn/hid.h"
#include "port/PcMenu.h"
#include "port/Port.h"

#define GAME __attribute__((sysv_abi))

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
u8 mp4x_photo = 0;  // the culling asks the next one
GAME bool mp4x_photo_hides(const float* box);
extern const u8 mp4x_game_camera[] __asm__("g_71017B8BE8");  // the class of the cameras
GAME u32 __real_Fn_7100BB4900(u8* self, u8* step);
GAME u32 __wrap_Fn_7100BB4900(u8* self, u8* step);
GAME void __real_Fn_7100146E60(u8* view, u8* world, float seconds);
GAME void __wrap_Fn_7100146E60(u8* view, u8* world, float seconds);
extern u8 g_7101852190[];  // per kind of world 0x48 bytes, the camera's matrix first
GAME bool mp4x_approach_eye(u8* world, float (*matrix)[4], float* angle);  // Approach.cpp
GAME bool mp4x_title_eye(u8* world, float (*matrix)[4], float* angle);  // TitleWorld.cpp
GAME bool mp4x_bossrush_eye(u8* world, float (*matrix)[4], float* angle);  // BossRush.cpp
GAME bool mp4x_bike_eye(u8* world, float (*matrix)[4]);  // BikeTune.cpp
GAME void Fn_7100024228(u8* world, float seconds);  // the camera of a world, and what is seen from it
GAME void Fn_7100035AF0(u8* openings, u8* world);  // which rooms and parts of the desert that camera sees
}

namespace {

constexpr float kNear = 1.6f, kOwn = 4.5f;  // metres
using Matrix = float[3][4];  // columns: right, up, back, place; the level's up is y
struct {
    bool on = false;      // while the level's camera is worked out for the photo mode
    u8* camera = nullptr;  // the object that is moved, from one step to the next: the picture is drawn in between
    Matrix own = {};      // where the game had it
    float angle = 0;
} gView;

template <class T>
T& At(void* p, size_t offset) { return *reinterpret_cast<T*>(static_cast<u8*>(p) + offset); }

u8* CameraObject(u8* world) {  // as fn_7100153878 finds it
    u8* const view = At<u8*>(world, 0x6F0298);
    if (!view) return nullptr;
    u8* const rig = At<u8*>(view, 8);
    if (!rig) return nullptr;
    u32 handle = At<u32>(rig, 8);
    if (u8* a = At<u8*>(rig, 0x188)) handle = At<u32>(a, 0x18);
    else if (u8* b = At<u8*>(rig, 0x190)) handle = At<u32>(b, 0x18);
    if (handle == ~0u) return nullptr;
    return At<u8*>(world, 0x570160 + (size_t)(handle & 0x1FFFF) * 16);
}

void Turned(const Matrix& from, const port::photo::Pose& p, Matrix* to) {
    // first the direction, then up and down about the axis to the right, then the roll about the line of sight
    const auto turn = [](float (&v)[3], const float (&axis)[3], float angle) {
        const float c = std::cos(angle), s = std::sin(angle), d = (axis[0] * v[0] + axis[1] * v[1] + axis[2] * v[2]) * (1 - c);
        const float n[3] = {axis[1] * v[2] - axis[2] * v[1], axis[2] * v[0] - axis[0] * v[2], axis[0] * v[1] - axis[1] * v[0]};
        for (int i = 0; i < 3; i++) v[i] = v[i] * c + n[i] * s + axis[i] * d;
    };
    float a[3][3];  // the three axes
    for (int k = 0; k < 3; k++)
        for (int i = 0; i < 3; i++) a[k][i] = from[i][k];
    const float up[3] = {0, 1, 0};
    for (auto& v : a) turn(v, up, p.yaw);
    float right[3] = {a[0][0], 0, a[0][2]};
    if (const float l = std::hypot(right[0], right[2]); l > 0.01f) right[0] /= l, right[2] /= l;
    else std::copy_n(a[0], 3, right);
    for (auto& v : a) turn(v, right, p.pitch);
    const float sight[3] = {-a[2][0], -a[2][1], -a[2][2]};
    for (auto& v : a) turn(v, sight, p.roll);
    const float l = std::hypot(from[0][2], from[2][2]), fx = l > 0.01f ? -from[0][2] / l : 0, fz = l > 0.01f ? -from[2][2] / l : 1;
    const float way[3] = {-fz * p.right + fx * p.forward, p.up, fx * p.right + fz * p.forward};
    for (int i = 0; i < 3; i++) {
        for (int k = 0; k < 3; k++) (*to)[i][k] = a[k][i];
        (*to)[i][3] = from[i][3] + way[i];
    }
}

void Back(u8* world) {  // gives the game its camera again
    u8* const camera = std::exchange(gView.camera, nullptr);
    mp4x_photo = 0;
    if (!camera || camera != CameraObject(world)) return;
    std::memcpy(At<Matrix*>(camera, 0x38), &gView.own, sizeof(Matrix));
    At<float>(camera, 0x394) = gView.angle;
}

[[gnu::noinline]] bool Still(u8* world) {  // true: this world was not updated
    using namespace port;
    const u32 kind = At<u32>(world, 8);
    if (kind == 1) Back(world);
    u8* const camera = kind == 1 ? CameraObject(world) : nullptr;
    const Matrix* const own = camera ? At<const Matrix*>(camera, 0x38) : nullptr;
    if (kind == 1 && photo::Wanted() && own && !pcmenu::MenuOpen()) {
        photo::Started(true);
        photo::Look(std::asin(std::clamp(-(*own)[1][2], -1.0f, 1.0f)));
        Log("photo mode: camera at %.1f %.1f %.1f, looks to %.2f %.2f %.2f, angle %.3f", (*own)[0][3], (*own)[1][3], (*own)[2][3], -(*own)[0][2], -(*own)[1][2],
            -(*own)[2][2], At<float>(camera, 0x394));
    }
    if (!photo::On()) return false;
    if (kind == 1) nn::hid::GetNpadStyleSet(nn::hid::NpadId::Handheld);  // reads the devices: what does that in the game may stand still too
    if (kind != 1 || !own) return true;
    gView.on = true;
    Fn_7100024228(world, 0);
    gView.on = false;
    // the game does this later in its step; without it only what was in sight before is there, and the ground of the desert ends
    if (u8* const openings = At<u8*>(world, 0x6F02E8)) Fn_7100035AF0(openings, world);
    return true;
}

// once more what the game did last: the view and its six planes from that matrix (Fn_710015382C)
void Moved(u8* view, u8* world, const Matrix* matrix) {
    ((GAME void(*)(u8*, u8*))At<u64>(At<u8*>(view, 0), 0x10))(view, world);
    std::memcpy(g_7101852190 + (size_t)At<u32>(world, 8) * 0x48, matrix, sizeof(Matrix));
}

// The game has just set its camera again; what comes after (what is seen, the drawing) shall take ours
[[gnu::noinline]] void Move(u8* view, u8* world) {
    u8* const camera = CameraObject(world);
    Matrix* const matrix = camera ? At<Matrix*>(camera, 0x38) : nullptr;
    if (!matrix) return;
    const port::photo::Pose pose = port::photo::Now();
    gView.camera = camera, gView.angle = At<float>(camera, 0x394);
    std::memcpy(&gView.own, matrix, sizeof(Matrix));
    // in first person (55 degrees, 53 with lock-on; View.cpp), not in films or as a ball: there Samus belongs to the picture
    mp4x_photo = At<const u8*>(camera, 0) == mp4x_game_camera && At<u32>(camera, 0x28C) != ~0u && gView.angle > 0.9f && gView.angle < 0.97f;
    Turned(gView.own, pose, matrix);
    At<float>(camera, 0x394) = 2 * std::atan(std::tan(gView.angle / 2) * pose.zoom);
    Moved(view, world, matrix);
}
// The camera behind the bike, or out of her eyes on it: the game gets its own back at the next step, as from the photo mode
[[gnu::noinline]] void Ride(u8* view, u8* world) {
    u8* const camera = At<u32>(world, 8) == 1 ? CameraObject(world) : nullptr;
    Matrix* const matrix = camera ? At<Matrix*>(camera, 0x38) : nullptr;
    if (!matrix || At<u32>(camera, 0x28C) == ~0u) return;  // of a film
    Matrix own;
    std::memcpy(&own, matrix, sizeof(Matrix));
    if (!mp4x_bike_eye(world, *matrix)) return;
    gView.camera = camera, gView.angle = At<float>(camera, 0x394);
    std::memcpy(&gView.own, &own, sizeof(Matrix));
    Moved(view, world, matrix);
}

// The flight before the landing, and that behind the title's menu
[[gnu::noinline]] bool Flight(u8* view, u8* world) {
    u8* const camera = At<u32>(world, 8) == 1 ? CameraObject(world) : nullptr;
    Matrix* const matrix = camera ? At<Matrix*>(camera, 0x38) : nullptr;
    if (!matrix) return false;
    Matrix own;
    std::memcpy(&own, matrix, sizeof(Matrix));
    const float angle = At<float>(camera, 0x394);
    float* const now = &At<float>(camera, 0x394);
    if (!mp4x_title_eye(world, *matrix, now) && !mp4x_approach_eye(world, *matrix, now) && !mp4x_bossrush_eye(world, *matrix, now)) return false;
    gView.camera = camera, gView.angle = angle;
    std::memcpy(&gView.own, &own, sizeof(Matrix));
    Moved(view, world, matrix);
    return true;
}

}  // namespace

// From the culling (include/world/Culling.h, port/tools/x86_src.py puts it there), its threads: is this one of the things that only
// Samus's own eyes shall see, the arm cannon and what is on it? They have no mark. But all of it is close around the game's camera,
// or a box of a few metres that the camera is inside of
GAME bool mp4x_photo_hides(const float* box) {  // lowest and highest corner
    static const bool sTell = std::getenv("MP4X_PHOTO") != nullptr;
    float far = 0;
    bool inside = true;
    for (int i = 0; i < 3; i++) {
        const float low = box[i] - gView.own[i][3], high = box[i + 3] - gView.own[i][3];
        far = std::max({far, -low, high}), inside &= low < 0 && high > 0;
    }
    const bool hides = far < (inside ? kOwn : kNear);
    if (sTell && far < 6) port::Log("photo mode: %s %.2f %.2f %.2f to %.2f %.2f %.2f", hides ? "hides" : "keeps", box[0], box[1], box[2], box[3], box[4], box[5]);
    return hides;
}

GAME u32 __wrap_Fn_7100BB4900(u8* self, u8* step) {
    u8* const world = At<u8*>(self, 0x38);
    if (!world || !Still(world)) return __real_Fn_7100BB4900(self, step);
    return ((GAME u32(*)(u8*))At<u64>(At<u8*>(self, 0), 0x50))(self);  // what the original ends with
}

GAME void __wrap_Fn_7100146E60(u8* view, u8* world, float seconds) {
    __real_Fn_7100146E60(view, world, seconds);
    if (gView.on) Move(view, world);
    else if (!Flight(view, world)) Ride(view, world);
}
