// The push that moves the owner off a surface it slides along: when the recent surface normals (the 12
// stored ones longer than 0.99, averaged) are not all one direction, the owner moves faster than 0.5
// along roughly the same line as its wanted direction (within 60 degrees) and the target is more than
// 0.001 away (and, unless it is closer than 0.025, within 90 degrees of the wanted direction), the
// direction to the target scaled by its distance (less a damping term, not below 0), faded in by
// 1 - 0.8667^(dt * 60). Otherwise zero. Names are guesses.
#include "util/FastMath.h"
#include "util/Product.h"

extern "C" f32 powf(f32, f32);

struct Vec2 {
    f32 x, y;
};
struct Vec3 {
    f32 x, y, z;
};
struct Vec4 {
    f32 x, y, z, w;
};

struct OptPos {
    Vec3 mPos;
    bool mHas;  // 0x0C

    OptPos(const OptPos& o) : mHas(o.mHas) {
        if (mHas)
            mPos = o.mPos;
    }
};

struct World;
struct Slider {
    u8 _00[0x118];
    OptPos mFrom;  // 0x118
    u8 _128[0x14C - 0x128];
    OptPos mTo;  // 0x14C
    u8 _15C[0x244 - 0x15C];
    s32 mNormalCount;          // 0x244
    Vec2 mNormals[1];  // 0x248
    // the damping record at 0x3E8
};

Vec2 Velocity(Slider* self, World* world) __asm__("_Z9Get1870B0P9Obj1870B0m");
Vec4 Wanted(Slider* self) __asm__("_Z10Get120DBB0P10Obj120DBB0");
Vec3 Project(World* world, const OptPos* p) __asm__("Fn_7100193EB0");
f32 Damping(World* world, void* rec) __asm__("_Z9GetCAEE4CP9ObjCAEE4CPh");
Vec2 SafeNormalized(const Vec2* v) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");
bool WithinAngle(const Vec2& a, const Vec2& b,
                 const f32& angle) __asm__("_Z13WithinAngle2DRK4Dir2S1_RKf");

[[gnu::always_inline]] inline f32 Length(const Vec2& v) { return FastSqrt(v.y * v.y + v.x * v.x); }

Vec2 Push(Slider* self, World* world, f32 dt) __asm__("_Z11Push120DC0CP13Slider120DC0CP12World120DC0Cf");

// Status M: equiv no difference at 100 % / 100 % (notes only on a left-over s2 at the Get120DBB0 call);
// registers and scheduling differ.
// 0x710120DC0C
[[gnu::cold]] Vec2 Push(Slider* self, World* world, f32 dt) {
    Vec2 vel = Velocity(self, world);
    Vec2 sum = {0.0f, 0.0f};
    for (Vec2* n = self->mNormals; n != self->mNormals + self->mNormalCount; ++n) {
        if (Length(*n) > 0.99f) {
            sum.x += n->x;
            sum.y += n->y;
        }
    }
    f32 inv = FastRecip(12.0f);
    Vec2 avg = {sum.x * inv, sum.y * inv};
    Vec2 zero = {0.0f, 0.0f};
    if (!(Length(avg) < 0.98f) || !(Length(vel) > 0.5f))
        return zero;
    Vec4 w = Wanted(self);
    Vec2 wanted = {w.x, w.y};
    if (Length(wanted) < 0.01f)
        return zero;
    {
        Vec2 a = SafeNormalized(&vel);
        Vec2 b = SafeNormalized(&wanted);
        f32 angle = 1.0471976f;
        if (!WithinAngle(a, b, angle))
            return zero;
    }
    Vec3 from = Project(world, &self->mFrom);
    OptPos to = self->mTo;
    Vec3 at = Project(world, &to);
    Vec2 d = {at.x - from.x, at.y - from.y};
    f32 dist = Length(d);
    if (!(dist > 0.001f))
        return zero;
    if (!(dist < 0.025f)) {
        Vec2 c = SafeNormalized(&wanted);
        Vec2 e = SafeNormalized(&d);
        f32 angle = 1.5707964f;
        if (!WithinAngle(c, e, angle))
            return zero;
    }
    f32 damp = Damping(world, (u8*)self + 0x3E8);
    f32 t = dist + Product(damp * 0.0f, -0.01f);
    f32 len = 0.0f - t >= 0.0f ? 0.0f : t;
    Vec2 dir = SafeNormalized(&d);
    f32 x = dir.x * len;
    f32 y = dir.y * len;
    f32 fade = 1.0f - powf(0.8666667f, dt / 0.016666668f);
    Vec2 r = {fade * x, fade * y};
    return r;
}
