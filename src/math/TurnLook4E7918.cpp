// Turns an object bit by bit until it looks the way `target` does; the new matrix is returned. Fn_71004E7684 says how
// far it has got (0 to 1). Used by the look step of Init4E6814. When the target looks straight up or down nothing
// changes, and once both look the same way (mIsAligned) it just follows. Else there are two ways:
// - mByAngles: pitch, yaw (the short way round) and roll go from those at the start to those of the target
// - otherwise the direction is turned along the shortest way; with a roll speed the roll changes in proportion to how
//   far the direction has come from mStartDirection
// Names are guesses.
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Transform.h"
#include "math/Vectors.h"
#include "util/FastMath.h"

using namespace vec;

extern "C" f32 acosf(f32);
extern "C" f32 asinf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" void* memcpy(void* dst, const void* src, unsigned long n);

extern const f32 kRollScale __asm__("g_71013BE4D4");
extern const f32 kMinPitch __asm__("g_71013BE8F4");
extern const f32 kMaxPitch __asm__("g_71013BE9B0");

struct Angles {
    f32 pitch, yaw, roll;

    Angles() {}
    Angles(const Angles& o) : pitch(o.pitch), yaw(o.yaw), roll(o.roll) {}
};

Angles MatrixAngles(const Matrix34* m) __asm__("_Z18MatrixAngles1F3140PK8Matrix34");  // 0x71001F3140
Matrix34 FromAngles(const Angles* a, const AudioVec3* pos) __asm__("Fn_71001F3570");

struct Progress;
f32 GetProgress(Progress* b) __asm__("Fn_71004E7684");

struct LookTurn {
    u8 _000[0x80];
    u8 mProgress[0xC8 - 0x80];  // 0x80
    bool mByAngles;             // 0xC8
    u8 _0C9[0x14C - 0xC9];
    f32 mStartAngle;            // 0x14C
    Angles mStartAngles;  // 0x150
    f32 mStartRoll;             // 0x15C
    f32 mRollSpeed;             // 0x160
    u8 _164[4];
    AudioVec3 mStartDirection;  // 0x168
    u8 _174[0x344 - 0x174];
    bool mIsAligned;  // 0x344
};
static_assert(__builtin_offsetof(LookTurn, mIsAligned) == 0x344);

struct TurnedObject {
    u8 _00[0x48];
    Matrix34 mMatrix;  // 0x48
};

static inline f32 Wrap(f32 a) {
    f32 n = (f32)(s32)(a * kInvTwoPi);
    f32 r = a - n * kTwoPi;
    return r < 0.0f ? r + kTwoPi : r;
}

// the angle between two vectors, 0 when one of them is (nearly) zero
static inline f32 AngleBetweenInline(const AudioVec3& a, const AudioVec3& b) {
    f32 la = Length(a);
    f32 sb = LengthSquared(b);
    if (!(sb > 0.0f) || !(la > __FLT_EPSILON__))
        return 0.0f;
    f32 lb = sb * FastRsqrt(sb);
    if (!(lb > __FLT_EPSILON__))
        return 0.0f;
    return acosf(ClampSigned(Dot(a, b) / (la * lb)));
}

Matrix34 TurnTowards(LookTurn* self, TurnedObject* obj, const Matrix34* target, s32 mode) __asm__("fn_71004E7918");

// 0x71004E7918
// equiv: INCONCLUSIVE, weak notes only (stack bytes past the vectors), 99/99 % (tools/synth/TurnLook4E7918.py,
// the math imports stubbed); breaks of the rotation and the pitch are DIFFERENT, those of the angle blend
// (yaw step, roll ratio, half-turn test) give weak notes on the angles handed to Fn_71001F3570
Matrix34 TurnTowards(LookTurn* self, TurnedObject* obj, const Matrix34* target, s32 mode) {
    Matrix34 out;
    memcpy(&out, &obj->mMatrix, sizeof(Matrix34));
    AudioVec3 p = {obj->mMatrix.m[0][3], obj->mMatrix.m[1][3], obj->mMatrix.m[2][3]};
    f32 t = GetProgress((Progress*)self->mProgress);
    AudioVec3 f = {target->m[0][2], target->m[1][2], target->m[2][2]};
    if (!CanNormalize({f.x, 0.0f, f.z}))
        return out;
    if (self->mIsAligned) {
        AudioVec3 aim = {p.x + f.x, p.y + f.y, p.z + f.z};
        AudioVec3 up = {target->m[0][1], target->m[1][1], target->m[2][1]};
        out = LookAt(&p, &aim, &up, 1.9073486e-6f);
        return out;
    }
    f32 k = 1.0f - t;
    if (self->mByAngles) {
        Angles cur = MatrixAngles(target);
        Angles base;
        f32 b0, b1, b2;
        if ((mode & ~1) == 2) {
            base = MatrixAngles(&obj->mMatrix);
            b0 = base.pitch, b1 = base.yaw, b2 = base.roll;
        } else {
            b0 = self->mStartAngles.pitch, b1 = self->mStartAngles.yaw, b2 = self->mStartAngles.roll;
        }
        base.pitch = (b0 - cur.pitch) * k + cur.pitch;
        f32 w = Wrap(cur.yaw);
        f32 sign = b1 < cur.yaw ? -1.0f : 1.0f;
        f32 diff = __builtin_fabsf(b1 - cur.yaw);
        if (diff > kPi) {
            diff = kTwoPi - diff;
            sign = -sign;
        }
        f32 step = sign * diff;
        base.yaw = Wrap(w + (step * k + 0.0f));
        base.roll = (b2 - cur.roll) * k + cur.roll;
        out = FromAngles(&base, &p);
        return out;
    }
    AudioVec3 g = {obj->mMatrix.m[0][2], obj->mMatrix.m[1][2], obj->mMatrix.m[2][2]};
    f32 d = Dot(g, f);
    AudioVec3 r;
    if (__builtin_fabsf(d) >= 1.0f) {
        r = f;
        self->mIsAligned = true;
    } else {
        f32 angle = (mode & ~1) == 2 ? acosf(ClampSigned(d)) : self->mStartAngle;
        f32 limit = k * angle;
        Quat q = RotationBetween(&f, &g);
        f32 full = acosf(ClampSigned(q.w));
        if (!(limit >= full + full)) {
            AudioVec3 axis = SafeNormalized({q.x, q.y, q.z});
            f32 half = limit * 0.5f;
            f32 c = cosf(half);
            f32 s = sinf(half);
            q = {c, axis.x * s, axis.y * s, axis.z * s};
        }
        r = Rotate(q, f);
    }
    if (!(__builtin_fabsf(self->mRollSpeed * kRollScale) < kEpsilon)) {
        f32 turned = AngleBetweenInline(self->mStartDirection, r);
        f32 total = AngleBetweenInline(self->mStartDirection, f);
        if (!(__builtin_fabsf(total) < kEpsilon)) {
            f32 ratio = Clamp01(turned / total);
            Angles cur = MatrixAngles(target);
            f32 roll0 = self->mStartRoll;
            f32 delta = ratio * (cur.roll - roll0);
            f32 roll = roll0 + delta;
            AudioVec3 n = SafeNormalized(r);
            f32 pitch = asinf(ClampSigned(-n.y));
            pitch = kMinPitch - pitch >= 0.0f ? kMinPitch : pitch;
            pitch = pitch + kMinPitch >= 0.0f ? kMaxPitch : pitch;
            f32 yaw = 0.0f;
            if (!(__builtin_fabsf(__builtin_fabsf(Dot(n, {0.0f, 1.0f, 0.0f})) + -1.0f) < kEpsilon)) {
                AudioVec3 h = SafeNormalized({n.x, 0.0f, n.z});
                AudioVec3 fw = {0.0f, 0.0f, 1.0f};
                f32 c = Dot(h, fw);
                f32 side = fw.z * h.x - fw.x * h.z;
                yaw = acosf(ClampSigned(c));
                if (side < 0.0f)
                    yaw = -yaw;
                yaw = kNegPi - yaw >= 0.0f ? kNegPi : yaw;
                yaw = yaw + kNegPi >= 0.0f ? kPi : yaw;
                yaw = Wrap(yaw);
            }
            Angles a;
            a.pitch = pitch;
            a.yaw = yaw;
            a.roll = roll;
            out = FromAngles(&a, &p);
            return out;
        }
    }
    AudioVec3 aim = {p.x + r.x, p.y + r.y, p.z + r.z};
    out = LookAt(&p, &aim, &kUnitY, 1.9073486e-6f);
    return out;
}
