// The matrix of an object turned toward a target frame's forward axis (0x71004E7918), the blend of
// Init4E6814's look step: unchanged when the target forward has no horizontal part; once aligned (+0x344)
// a plain look-at along it. Otherwise either the stored angles (+0x150) or the frame's own angles are
// blended toward the target's (+0xC8 set: pitch and roll linearly, yaw the short way round), or the forward
// is turned toward the target's by at most the blended part of the angle between them (or the stored angle
// +0x14C) and, with the roll speed +0x160 set, rebuilt from angles that also blend the roll in proportion to
// the turn made toward the reference direction +0x168. Names are guesses.
#include <arm_neon.h>

#include "audio/SoundShape.h"
#include "math/Transform.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 asinf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" void* memcpy(void* dst, const void* src, unsigned long n);

extern const f32 kSegmentEpsilon;                    // 0x71013BE960, 1e-28
extern const f32 kRollScale4E7918 __asm__("g_71013BE4D4");
extern const f32 kEps4E7918 __asm__("g_71013BEEAC");    // 1e-5
extern const AudioVec3 kUnitY4E7918 __asm__("g_71013BFA88");  // {0, 1, 0}
extern const f32 kPitchLo4E7918 __asm__("g_71013BE8F4");
extern const f32 kPitchHi4E7918 __asm__("g_71013BE9B0");
extern const f32 kYawLo4E7918 __asm__("g_71013BEB2C");
extern const f32 kYawHi4E7918 __asm__("g_71013BED30");
extern const f32 kInvTwoPi4E7918 __asm__("g_71013BEE04");
extern const f32 kTwoPi4E7918 __asm__("g_71013BE478");

struct QuatW4E7918 {
    f32 w, x, y, z;
};

struct Angles1F3140 {
    f32 pitch, yaw, roll;

    Angles1F3140() {}
    Angles1F3140(const Angles1F3140& o) : pitch(o.pitch), yaw(o.yaw), roll(o.roll) {}
};

Matrix34 LookAt4E7918(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");
Angles1F3140 MatrixAngles1F3140(const Matrix34* m);  // 0x71001F3140
Matrix34 FromAngles1F3570(const Angles1F3140* a, const AudioVec3* pos) __asm__("Fn_71001F3570");
QuatW4E7918 RotationBetween4E7918(const AudioVec3* from, const AudioVec3* to) __asm__("Fn_71001EE140");

struct BlendState4E7684;
f32 Blend4E7684(BlendState4E7684* b) __asm__("Fn_71004E7684");

struct Self4E7918 {
    u8 _000[0x80];
    u8 mBlend[0xC8 - 0x80];  // 0x80
    bool mByAngles;          // 0xC8
    u8 _0C9[0x14C - 0xC9];
    f32 mAngle;              // 0x14C
    Angles1F3140 mAngles;    // 0x150
    f32 mRoll;               // 0x15C
    f32 mRollSpeed;          // 0x160
    u8 _164[4];
    AudioVec3 mRef;          // 0x168
    u8 _174[0x344 - 0x174];
    bool mAligned;           // 0x344
};
static_assert(__builtin_offsetof(Self4E7918, mAligned) == 0x344);

struct Obj4E7918 {
    u8 _00[0x48];
    Matrix34 mMatrix;  // 0x48
};

static inline f32 Clamp11(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}

static inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}

static inline f32 Wrap(f32 a) {
    f32 n = (f32)(s32)(a * kInvTwoPi4E7918);
    f32 r = a - n * kTwoPi4E7918;
    return r < 0.0f ? r + kTwoPi4E7918 : r;
}

static inline bool Finite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

static inline bool CanNormalize(const AudioVec3& v) {
    return Finite(v.x) && Finite(v.y) && Finite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}

static inline AudioVec3 SafeNormalized(const AudioVec3& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

// the square sums of the angle test start with y
static inline f32 LengthSq(const AudioVec3& v) {
    return v.y * v.y + v.x * v.x + v.z * v.z;
}

static inline f32 Length(const AudioVec3& v) {
    return FastSqrt(LengthSq(v));
}

// the angle between two vectors, 0 when one of them is (nearly) zero
static inline f32 AngleBetween(const AudioVec3& a, const AudioVec3& b) {
    f32 la = Length(a);
    f32 sb = LengthSq(b);
    if (!(sb > 0.0f) || !(la > __FLT_EPSILON__))
        return 0.0f;
    f32 lb = sb * FastRsqrt(sb);
    if (!(lb > __FLT_EPSILON__))
        return 0.0f;
    return acosf(Clamp11(Dot(a, b) / (la * lb)));
}

static inline AudioVec3 Rotate(const QuatW4E7918& q, const AudioVec3& f) {
    f32 d = q.x * f.x + q.y * f.y + q.z * f.z;
    f32 a = q.w * f.x + q.y * f.z - f.y * q.z;
    f32 b = q.w * f.y + q.z * f.x - f.z * q.x;
    f32 c = q.w * f.z + q.x * f.y - f.x * q.y;
    AudioVec3 r;
    r.x = a * q.w + q.x * d - b * q.z + q.y * c;
    r.y = b * q.w + q.y * d - c * q.x + q.z * a;
    r.z = c * q.w + q.z * d - a * q.y + q.x * b;
    return r;
}

Matrix34 TurnLook4E7918(Self4E7918* self, Obj4E7918* obj, const Matrix34* target, s32 mode) __asm__("fn_71004E7918");

// 0x71004E7918
// equiv: INCONCLUSIVE, weak notes only (stack bytes past the vectors), 99/99 % (tools/synth/TurnLook4E7918.py,
// the math imports stubbed); breaks of the rotation and the pitch are DIFFERENT, those of the angle blend
// (yaw step, roll ratio, half-turn test) give weak notes on the angles handed to Fn_71001F3570
Matrix34 TurnLook4E7918(Self4E7918* self, Obj4E7918* obj, const Matrix34* target, s32 mode) {
    Matrix34 out;
    memcpy(&out, &obj->mMatrix, sizeof(Matrix34));
    AudioVec3 p = {obj->mMatrix.m[0][3], obj->mMatrix.m[1][3], obj->mMatrix.m[2][3]};
    f32 t = Blend4E7684((BlendState4E7684*)self->mBlend);
    AudioVec3 f = {target->m[0][2], target->m[1][2], target->m[2][2]};
    if (!CanNormalize({f.x, 0.0f, f.z}))
        return out;
    if (self->mAligned) {
        AudioVec3 aim = {p.x + f.x, p.y + f.y, p.z + f.z};
        AudioVec3 up = {target->m[0][1], target->m[1][1], target->m[2][1]};
        out = LookAt4E7918(&p, &aim, &up, 1.9073486e-6f);
        return out;
    }
    f32 k = 1.0f - t;
    if (self->mByAngles) {
        Angles1F3140 cur = MatrixAngles1F3140(target);
        Angles1F3140 base;
        f32 b0, b1, b2;
        if ((mode & ~1) == 2) {
            base = MatrixAngles1F3140(&obj->mMatrix);
            b0 = base.pitch, b1 = base.yaw, b2 = base.roll;
        } else {
            b0 = self->mAngles.pitch, b1 = self->mAngles.yaw, b2 = self->mAngles.roll;
        }
        base.pitch = (b0 - cur.pitch) * k + cur.pitch;
        f32 w = Wrap(cur.yaw);
        f32 sign = b1 < cur.yaw ? -1.0f : 1.0f;
        f32 diff = __builtin_fabsf(b1 - cur.yaw);
        if (diff > kYawHi4E7918) {
            diff = kTwoPi4E7918 - diff;
            sign = -sign;
        }
        f32 step = sign * diff;
        base.yaw = Wrap(w + (step * k + 0.0f));
        base.roll = (b2 - cur.roll) * k + cur.roll;
        out = FromAngles1F3570(&base, &p);
        return out;
    }
    AudioVec3 g = {obj->mMatrix.m[0][2], obj->mMatrix.m[1][2], obj->mMatrix.m[2][2]};
    f32 d = Dot(g, f);
    AudioVec3 r;
    if (__builtin_fabsf(d) >= 1.0f) {
        r = f;
        self->mAligned = true;
    } else {
        f32 angle = (mode & ~1) == 2 ? acosf(Clamp11(d)) : self->mAngle;
        f32 limit = k * angle;
        QuatW4E7918 q = RotationBetween4E7918(&f, &g);
        f32 full = acosf(Clamp11(q.w));
        if (!(limit >= full + full)) {
            AudioVec3 axis = SafeNormalized({q.x, q.y, q.z});
            f32 half = limit * 0.5f;
            f32 c = cosf(half);
            f32 s = sinf(half);
            q = {c, axis.x * s, axis.y * s, axis.z * s};
        }
        r = Rotate(q, f);
    }
    if (!(__builtin_fabsf(self->mRollSpeed * kRollScale4E7918) < kEps4E7918)) {
        f32 turned = AngleBetween(self->mRef, r);
        f32 total = AngleBetween(self->mRef, f);
        if (!(__builtin_fabsf(total) < kEps4E7918)) {
            f32 ratio = Clamp01(turned / total);
            Angles1F3140 cur = MatrixAngles1F3140(target);
            f32 roll0 = self->mRoll;
            f32 delta = ratio * (cur.roll - roll0);
            f32 roll = roll0 + delta;
            AudioVec3 n = SafeNormalized(r);
            f32 pitch = asinf(Clamp11(-n.y));
            pitch = kPitchLo4E7918 - pitch >= 0.0f ? kPitchLo4E7918 : pitch;
            pitch = pitch + kPitchLo4E7918 >= 0.0f ? kPitchHi4E7918 : pitch;
            f32 yaw = 0.0f;
            if (!(__builtin_fabsf(__builtin_fabsf(Dot(n, {0.0f, 1.0f, 0.0f})) + -1.0f) < kEps4E7918)) {
                AudioVec3 h = SafeNormalized({n.x, 0.0f, n.z});
                AudioVec3 fw = {0.0f, 0.0f, 1.0f};
                f32 c = Dot(h, fw);
                f32 side = fw.z * h.x - fw.x * h.z;
                yaw = acosf(Clamp11(c));
                if (side < 0.0f)
                    yaw = -yaw;
                yaw = kYawLo4E7918 - yaw >= 0.0f ? kYawLo4E7918 : yaw;
                yaw = yaw + kYawLo4E7918 >= 0.0f ? kYawHi4E7918 : yaw;
                yaw = Wrap(yaw);
            }
            Angles1F3140 a;
            a.pitch = pitch;
            a.yaw = yaw;
            a.roll = roll;
            out = FromAngles1F3570(&a, &p);
            return out;
        }
    }
    AudioVec3 aim = {p.x + r.x, p.y + r.y, p.z + r.z};
    out = LookAt4E7918(&p, &aim, &kUnitY4E7918, 1.9073486e-6f);
    return out;
}
