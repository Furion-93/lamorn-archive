// "Field of View" of the PC settings. The game has a vertical angle per camera: 55 degrees in first person, 60 as a ball, 53 with
// lock-on, others for films. fn_7100153878 makes the projection and the planes for culling from it once per image; the line
// port/tools/x86_src.py adds there (PORT) asks this function first, so that both agree. All angles of the player's cameras are
// widened by the same factor: zoom and the way from one camera to the next stay as they are. Films keep their picture.
//
// What lies over the picture (the red of a hit) is a world of its own. Its camera stands where 55 degrees just hold its surfaces,
// but Fn_71003323E4 draws it with the main camera's projection: it gets that one without the wider angle, else the surfaces end
// inside the picture (from 106 degrees across). While the last hit of a boss rush is shown, nothing lies over the picture, like the displays.
#include <atomic>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include "port/MouseMotion.h"
#include "port/Port.h"
#include "port/Settings.h"

#define GAME extern "C" __attribute__((sysv_abi))

using u8 = uint8_t;

extern "C" u8 mp4x_game_camera[] __asm__("g_71017B8BE8");   // the class of the cameras ...
extern "C" u8 mp4x_blend_camera[] __asm__("g_71017B8C70");  // ... and of the one between two of them

void mp4x_world_covered(const float* main_view, const float* view, float wider);  // Weather.cpp
extern "C" float mp4x_bossrush_pace();  // BossRush.cpp: 1, or slower while the last hit is shown

template <class T>
static T At(const u8* p, int64_t off) {
    return *reinterpret_cast<const T*>(p + off);
}

// The last angles that were widened, each with what it was: written by the game's thread, read by the one that draws, some images
// later. One word each, so that a pair is never torn
struct Pair {
    float wide, game;
};
static std::atomic<uint64_t> gPairs[16];
static std::atomic<uint32_t> gNext{0};

static float Widened(float angle, int degrees) {
    const Pair p{port::WiderAngle(angle, degrees), angle};
    uint64_t word;
    std::memcpy(&word, &p, sizeof(word));
    const uint32_t n = gNext.load(std::memory_order_relaxed);
    if (gPairs[(n - 1) % 16].load(std::memory_order_relaxed) != word) {
        gPairs[n % 16].store(word, std::memory_order_relaxed);
        gNext.store(n + 1, std::memory_order_relaxed);
    }
    return p.wide;
}

// The angle of the camera `object` for `rig`, in radians
GAME float mp4x_view_angle(const u8* rig, const u8* world, const u8* object, float angle) {
    namespace settings = port::settings;
    const int wanted = settings::Value(settings::FieldOfView);
    if (wanted == settings::Of(settings::FieldOfView).standard) return angle;
    if (rig != At<const u8*>(world, 0x6F0298)) return angle;  // the camera its world is seen with
    const u8* const kind = At<const u8*>(object, 0);
    if (kind != mp4x_game_camera && kind != mp4x_blend_camera) return angle;
    // whom the camera belongs to: the player; nobody in the world of the visor (helmet, displays), which has a camera of its own
    if (At<uint32_t>(object, 0x28C) == ~0u) return angle;
    return Widened(angle, wanted);
}

// The same where the game works out by itself what can be seen: the rooms and things behind the openings of this one (Fn_7100035AF0, each image), and
// what is only to appear in view (0x71000EBD10). With the game's own angle, things at the sides of a wider picture came and went
GAME float mp4x_sight_angle(const u8* rig, const u8* world, const u8* object, float angle) { return mp4x_view_angle(rig, world, object, angle); }

// The game has read the motion of controller `i` (0: handheld, 1: player 1): two pointers of {x, y}, then their speeds
GAME void mp4x_mouse_pointer(float* pointers, int i, bool centred) {
    static port::MouseCursor cursor;
    if (i > 1) return;
    float turned[2];
    if (!port::MouseTurn(turned)) {
        cursor = {};
        return;
    }
    port::MouseCursor other = cursor;  // both hands of a pair of controllers
    cursor.Step(centred, turned, pointers, pointers + 4);
    other.Step(centred, turned, pointers + 2, pointers + 6);
}

// The mouse turns the view itself (port::MouseAim). One step of it: `rate` is how fast she turns to the left, in degrees per second; `fade` is less
// than 1 while the game takes the view over. Up and down comes with the next call, the game stops that at its own limit
static float gMouseUp = 0;
static const bool gAimLog = std::getenv("MP4X_AIMLOG") != nullptr;  // tests: angles and aim point
GAME float mp4x_mouse_yaw(const u8* look, float rate, float step, float fade) {
    float turned[2];
    gMouseUp = 0;
    const bool mine = step > 1e-5f && port::MouseView(port::MouseAim::kView, turned);
    if (mine) {
        if (!(fade >= 0 && fade <= 1)) fade = 1;
        rate -= turned[0] / step * fade;
        gMouseUp = turned[1] * fade;
    }
    static int steps = 0;
    if (gAimLog && ++steps % 6 == 0) {
        const float* m = At<const float*>(At<const u8*>(look, 0x20), 0x38);
        port::Log("aim: yaw %.3f pitch %.3f step %.5f fade %.2f rate %.2f mouse %d", std::atan2(m[2], m[10]) * 57.29578f, At<float>(look, 0x358), step, fade, rate, mine);
    }
    return rate;
}
GAME float mp4x_mouse_pitch(float angle) { return angle + gMouseUp; }
GAME void mp4x_mouse_locked() {
    float turned[2];
    port::MouseView(port::MouseAim::kLocked, turned);
}
// The aim point while a target is locked: 1 is from the middle of the picture to its edge. The game multiplies this by step / (1/60 s)
// turn: of this step, by which the game also tells how far its direction changes; cursor: the same as the cursor goes; last: the last one that was any
GAME void mp4x_mouse_point(float* turn, float* cursor, float* last, float step) {
    float turned[2];
    const bool mine = step > 1e-5f && port::MouseView(port::MouseAim::kPoint, turned);
    static int steps = 0;
    if (gAimLog && (mine ? ++steps % 6 : 1) == 0) port::Log("aim point: %.4f %.4f", turn[11], turn[12]);  // FreeAim::mCursor, 0x388
    if (!mine) return;
    const float way[2] = {turned[0] / 45 / (step * 60), turned[1] / 25 / (step * 60)};
    if (way[0] == 0 && way[1] == 0) return;
    for (int i = 0; i < 2; i++) cursor[i] += way[i], turn[i] += way[i], last[i] = turn[i];
}
// The aim picks points of the target with the right stick (FreeAimProps::mSelectCommand is held): the mouse is that stick then
GAME void mp4x_mouse_pick() {
    float turned[2];
    port::MouseView(port::MouseAim::kPick, turned);
    static int steps = 0;
    if (gAimLog && ++steps % 6 == 0) port::Log("aim: the stick picks");
}

// Gives back how much wider the picture of what lies over the world is than that of the world
static float OverlayProjection(float* projection) {
    if (mp4x_bossrush_pace() < 1) {  // the last hit is shown: what lies over the picture gets smaller than a pixel
        const float angle = projection[1];
        projection[1] = 2 * std::atan(1e5f);
        for (int i = 3; i < 7; i++) projection[i] *= 1e5f;
        return 1e5f / std::tan(angle * 0.5f);
    }
    for (const auto& slot : gPairs) {
        const uint64_t word = slot.load(std::memory_order_relaxed);
        Pair p;
        std::memcpy(&p, &word, sizeof(p));
        if (!word || p.wide != projection[1]) continue;
        const float scale = std::tan(p.game * 0.5f) / std::tan(p.wide * 0.5f);
        projection[1] = p.game;
        for (int i = 3; i < 7; i++) projection[i] *= scale;
        return scale;
    }
    return 1;
}
// projection: a copy of the main camera's {mode, angle, aspect, right, left, bottom, top, near, far}; the views are 3x4 matrices, camera to world
GAME void mp4x_overlay_projection(float* projection, const float* main_view, const float* view) {
    int32_t mode;
    std::memcpy(&mode, projection, sizeof(mode));
    if (mode != 0 || !std::memcmp(main_view, view, 12 * sizeof(float))) return;  // seen by the main camera itself
    mp4x_world_covered(main_view, view, OverlayProjection(projection));
}

// ---- "Picture Format". Every camera has the aspect 16/9; with a wider picture the 3D ones get its aspect and show more at the
// sides. The title menu is flat: a camera of 16 x 9 units, which gets wider the same way, so that its content stays in the middle.
static float Aspect() {
    int w, h;
    port::PictureSize(&w, &h);
    return h > 0 ? (float)w / (float)h : 16.0f / 9.0f;
}
static bool IsStandard(float aspect) { return std::fabs(aspect - 16.0f / 9.0f) < 0.01f; }

// fn_7100153878: the aspect of the camera `object`, for the picture and for culling. The function also stores it in the camera and
// reads it from there for the next image. So a camera that was widened once comes back with that aspect: it is a standard one all
// the same, or the picture and the displays keep the old shape when the format changes (21:9, then 16:9: all stretched).
static std::atomic<float> gWideAspects[32];  // every one given out; more than a player chooses
static std::atomic<bool> gWidened{false};
static bool GivenOut(float aspect) {
    if (!gWidened.load(std::memory_order_relaxed)) return false;
    for (const auto& a : gWideAspects)
        if (a.load(std::memory_order_relaxed) == aspect) return true;
    return false;
}
GAME float mp4x_view_aspect(const u8*, const u8*, float aspect) {
    const float now = Aspect();
    const bool wide = !IsStandard(now);
    if (!IsStandard(aspect) && !GivenOut(aspect)) return aspect;
    if (!wide) return IsStandard(aspect) ? aspect : 16.0f / 9.0f;
    if (aspect != now && !GivenOut(now)) {
        static std::atomic<uint32_t> next{0};
        gWideAspects[next.fetch_add(1, std::memory_order_relaxed) % 32].store(now, std::memory_order_relaxed);
        gWidened.store(true, std::memory_order_relaxed);
    }
    return now;
}

struct Projection {
    int32_t mode;  // 0 perspective, 2 flat
    float angle, aspect, right, left, bottom, top, near_, far_;
    float _24[3];
};
GAME void SetProjection(u8* view, const Projection* projection) __asm__("Fn_710004A820");
GAME void SetCamera(u8* view, const u8* matrix) __asm__("Fn_710004A314");

// 0x7100D320E8: a flat layer sets its camera, in the context's views {this image, the one before} and in the one of the pass
GAME void UseLayerCamera(void*, u8* context, const u8* layer) __asm__("Fn_7100D320E8");
GAME void UseLayerCamera(void*, u8* context, const u8* layer) {
    Projection p;
    std::memcpy(&p, layer + 0x48, sizeof(p));
    const float width = p.right - p.left, height = p.top - p.bottom;
    if (p.mode == 2 && height != 0.0f && IsStandard(std::fabs(width / height)) && !IsStandard(Aspect())) {
        const float scale = Aspect() / (16.0f / 9.0f), middle = (p.right + p.left) * 0.5f;
        p.right = middle + width * 0.5f * scale, p.left = middle - width * 0.5f * scale;
    } else if (p.mode != 2) {
        p.aspect = mp4x_view_aspect(nullptr, nullptr, p.aspect);
    }
    for (u8* view : {context + 0x10 + (int8_t)context[0xC] * 0x2CC, context + 0x2DC}) {
        SetProjection(view, &p);
        SetCamera(view, layer + 0x18);
    }
}
