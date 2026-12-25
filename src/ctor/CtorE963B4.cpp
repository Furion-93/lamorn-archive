// Keeps the framed points of a camera in view (0x7100E963B4): with the view's aspect and the context's
// field of view (tangent of half of it), the camera position (+0x54/+0x64/+0x74 of the matrix at +0x48)
// is shifted along its x axis so that the horizontal pair of anims (kind 3 and its range ends, or kinds
// 4 and 5) fits, and along its y axis so that the vertical ones (kinds 2 and 1) do. The settings at +0x10
// switch the two parts (+0xC, +0xD). Names are guesses.
#include <arm_neon.h>

#include "game/EntityWorld.h"

struct Vec3_598838 {
    f32 x, y, z;
};

struct Mtx34_598838 {
    f32 m[3][4];
    Vec3_598838 MultiplyTransposed(const Vec3_598838& v) const;  // 0x7100598838
};

struct CameraE963B4 {
    u8 _00[0x48];
    Mtx34_598838 mMatrix;  // 0x48
};

struct SettingsE963B4 {
    u8 _00[0xC];
    bool mHorizontal;  // 0x0C
    bool mVertical;    // 0x0D
};

struct SelfE963B4 {
    u8 _00[0x10];
    SettingsE963B4* mSettings;  // 0x10
};

struct AnimE963B4 {
    u8 _00[0xC0];
    u8 mPath[0xA8];  // 0xC0
    f32 mLength;     // 0x168
};

struct PhaseOwner22F684;
struct PhaseOffset22F684;
f32 SumPhase22F684(const PhaseOwner22F684* a, const PhaseOffset22F684* b);  // 0x710022F684
f32 GetAspectE963B4(const void* view) __asm__("Fn_710027EF54");
const PhaseOffset22F684* KeyWordE963B4(const void* view) __asm__("Fn_71005DD790");
f32 ScaleFov(const f32* fov, f32 aspect);  // 0x710069F3D0
f32 TanE963B4(f32 a) __asm__("Fn_7100587930");
AnimE963B4* FindAnimE963B4(void* ctx, EntityWorld* world, u32 kind) __asm__("Fn_7100432B38");
Vec3_598838 ClosestE963B4(u8* path, const Vec3_598838* pos, const Vec3_598838* dir) __asm__("Fn_71011EFEE0");
Vec3_598838 PointAtE963B4(u8* path, f32 t) __asm__("Fn_710041B0F0");

static inline f32 Dot(f32 ax, f32 ay, f32 az, f32 bx, f32 by, f32 bz) {
    return ax * bx + ay * by + az * bz;
}

void FrameE963B4(SelfE963B4* self, EntityWorld* world, void* ctx, CameraE963B4* cam) __asm__("Fn_7100E963B4");

// 0x7100E963B4
// equiv: INCONCLUSIVE, one weak note (stack bytes past the field of view), 100/100 %
// (tools/synth/FrameE963B4.py, MultiplyTransposed native, the frame buffers of the stubs marked known);
// breaks of the horizontal split, the vertical direction and the half angle are DIFFERENT
void FrameE963B4(SelfE963B4* self, EntityWorld* world, void* ctx, CameraE963B4* cam) {
    Mtx34_598838& m = cam->mMatrix;
    Vec3_598838 p = {m.m[0][3], m.m[1][3], m.m[2][3]};
    f32 xx = m.m[0][0], xy = m.m[1][0], xz = m.m[2][0];
    Vec3_598838 up = {m.m[0][1], m.m[1][1], m.m[2][1]};
    Vec3_598838 nx = {-xx, -xy, -xz};
    const void* view = *(void**)((u8*)world + 0x6F0298);
    f32 aspect = GetAspectE963B4(view);
    f32 fov = SumPhase22F684((const PhaseOwner22F684*)ctx, KeyWordE963B4(*(void**)((u8*)world + 0x6F0298)));
    f32 tanHalf = TanE963B4(ScaleFov(&fov, aspect) * 0.5f);
    if (self->mSettings->mHorizontal) {
        f32 e1, e2;
        if (AnimE963B4* a = FindAnimE963B4(ctx, world, 3)) {
            Vec3_598838 back = {-m.m[0][0], -m.m[1][0], -m.m[2][0]};
            Vec3_598838 q = ClosestE963B4(a->mPath, &p, &back);
            Vec3_598838 d = {q.x - p.x, q.y - p.y, q.z - p.z};
            Vec3_598838 r = m.MultiplyTransposed(d);
            f32 tz = tanHalf * r.z;
            Vec3_598838 b1 = PointAtE963B4(a->mPath, 0.0f);
            Vec3_598838 b2 = PointAtE963B4(a->mPath, a->mLength);
            f32 da = Dot(q.x - b1.x, q.y - b1.y, q.z - b1.z, nx.x, nx.y, nx.z);
            f32 db = Dot(b2.x - q.x, b2.y - q.y, b2.z - q.z, nx.x, nx.y, nx.z);
            e1 = tz - (da - r.x);
            e2 = tz - (r.x + db);
        } else {
            e1 = -__FLT_MAX__;
            if (AnimE963B4* a4 = FindAnimE963B4(ctx, world, 4)) {
                Vec3_598838 q = ClosestE963B4(a4->mPath, &p, &up);
                Vec3_598838 d = {q.x - p.x, q.y - p.y, q.z - p.z};
                Vec3_598838 r = m.MultiplyTransposed(d);
                f32 tz = tanHalf * r.z;
                e1 = tz - r.x;
            }
            e2 = -__FLT_MAX__;
            if (AnimE963B4* a5 = FindAnimE963B4(ctx, world, 5)) {
                Vec3_598838 q = ClosestE963B4(a5->mPath, &p, &up);
                Vec3_598838 d = {q.x - p.x, q.y - p.y, q.z - p.z};
                Vec3_598838 r = m.MultiplyTransposed(d);
                f32 tz = tanHalf * r.z;
                e2 = r.x + tz;
            }
        }
        if (e2 > 0.0f) {
            f32 k = e2 + e1 >= 0.0f ? (e2 - e1) * 0.5f : e2;
            f32 ox = xx * k, oy = xy * k, oz = xz * k;
            p.x = ox + p.x;
            p.y = oy + p.y;
            p.z = oz + p.z;
        } else if (e1 > 0.0f) {
            f32 k = e1 + e2 >= 0.0f ? (e1 - e2) * 0.5f : e1;
            f32 prod1 = xy * k;
            f32 ox = xx * k, oy = prod1, oz = xz * k;
            p.x = p.x - ox;
            p.y = p.y - oy;
            p.z = p.z - oz;
        }
    }
    if (self->mSettings->mVertical) {
        float32x2_t v = {aspect, 1.0f};
        float32x2_t rc = vrecpe_f32(v);
        rc = vmul_f32(rc, vrecps_f32(rc, v));
        rc = vmul_f32(rc, vrecps_f32(rc, v));
        f32 inv = vget_lane_f32(rc, 0);
        if (AnimE963B4* a = FindAnimE963B4(ctx, world, 2)) {
            Vec3_598838 q = ClosestE963B4(a->mPath, &p, &nx);
            f32 dx = q.x - p.x, dy = q.y - p.y, dz = q.z - p.z;
            [[gnu::nodebug]] f32 w = inv * (tanHalf * __builtin_fabsf(Dot(dx, dy, dz, m.m[0][2], m.m[1][2], m.m[2][2])));
            f32 s = w - Dot(dx, dy, dz, up.x, up.y, up.z);
            if (s > 0.0f) {
                f32 ox = up.x * s, oy = up.y * s, oz = up.z * s;
                p.x = p.x - ox;
                p.y = p.y - oy;
                p.z = p.z - oz;
            }
        }
        if (AnimE963B4* a = FindAnimE963B4(ctx, world, 1)) {
            Vec3_598838 q = ClosestE963B4(a->mPath, &p, &nx);
            f32 dx = q.x - p.x, dy = q.y - p.y, dz = q.z - p.z;
            f32 w = inv * (tanHalf * __builtin_fabsf(Dot(dx, dy, dz, m.m[0][2], m.m[1][2], m.m[2][2])));
            f32 s = w - Dot(dx, dy, dz, -up.x, -up.y, -up.z);
            if (s > 0.0f) {
                f32 ox = up.x * s, oy = up.y * s, oz = up.z * s;
                p.x = p.x + ox;
                p.y = p.y + oy;
                p.z = p.z + oz;
            }
        }
    }
    m.m[1][3] = p.y;
    m.m[0][3] = p.x;
    m.m[2][3] = p.z;
}
