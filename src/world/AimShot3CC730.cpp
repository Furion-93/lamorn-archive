// Aims a shot from `from` at a target moving with velocity and acceleration (0x71003CC730). Without gravity
// the straight intercept (Fn_71003CD100) gives the aim point and the shot goes there at the preferred speed;
// with limits (+0x30 of the frame) the direction's height along the frame's y axis must lie between the sines
// of the two elevation limits and, for a cone angle below pi, its forward part must lie inside the cone. With
// gravity the elevation is searched between the two limits (asin of their heights in the frame) over 20 tries
// of AimBallistic3CD290: until a speed in range is found the angle sweeps with a halving step, then the search
// bisects towards the shot whose speed is closest to the preferred one, which is kept with its impact point.
// The sines and cosines of wrapped angles are the engine's polynomials. Names are guesses.
#include "audio/AudioVec.h"
#include "math/Transform.h"

extern const f32 kFlat3CC730 __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kPi3CC730 __asm__("g_71013BED30");        // pi
extern const f32 kInvTwoPi3CC730 __asm__("g_71013BEE04");  // 1 / 2pi
extern const f32 kNegTwoPi3CC730 __asm__("g_71013BEC34");  // -2pi
extern const f32 kTwoPi3CC730 __asm__("g_71013BE478");     // 2pi
extern const f32 kNegPi3CC730 __asm__("g_71013BEB2C");     // -pi
extern const f32 kSin1_3CC730 __asm__("g_71013BEC3C");
extern const f32 kSin3_3CC730 __asm__("g_71013BEF7C");
extern const f32 kSin5_3CC730 __asm__("g_71013BE8FC");
extern const f32 kSin7_3CC730 __asm__("g_71013BE9B4");
extern const f32 kCos2_3CC730 __asm__("g_71013BE5A4");
extern const f32 kCos4_3CC730 __asm__("g_71013BE69C");
extern const f32 kCos6_3CC730 __asm__("g_71013BE6E4");
extern const f32 kCos8_3CC730 __asm__("g_71013BEF78");
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float asinf(float);

struct Frame3CC730 {
    Matrix34 mMatrix;  // 0x00
    bool mLimited;     // 0x30
};

struct Shot3CC730 {
    f32 mMinSpeed;  // 0x00
    f32 mMaxSpeed;  // 0x04
    f32 mLow;       // 0x08, elevation limits
    f32 mHigh;      // 0x0C
    f32 mCone;      // 0x10
    f32 mSpeed;     // 0x14, preferred
};

struct Vec3f3CD290 {
    f32 x, y, z;
};
u32 AimBallistic3CD290(const Vec3f3CD290* from, const Vec3f3CD290* to, const Vec3f3CD290* vel,
                       const Vec3f3CD290* acc, Vec3f3CD290* outVel, Vec3f3CD290* outPos, f32 angle,
                       f32 prefer, f32 gravity) __asm__("fn_71003CD290");
bool Intercept3CD100(const AudioVec3* from, const AudioVec3* to, const AudioVec3* vel, AudioVec3* out, f32 speed)
    __asm__("Fn_71003CD100");

bool AimShot3CC730(const AudioVec3* to, const AudioVec3* vel, const AudioVec3* acc, const AudioVec3* from,
                   const Frame3CC730* frame, const Shot3CC730* shot, AudioVec3* outVel, AudioVec3* outPos,
                   f32 gravity) __asm__("fn_71003CC730");

static inline f32 Wrap3CC730(f32 a) {
    if (!(__builtin_fabsf(a) <= kPi3CC730)) {
        a = (f32)(s32)(a * kInvTwoPi3CC730) * kNegTwoPi3CC730 + a;
        f32 down = a + kNegTwoPi3CC730;
        f32 up = a + kTwoPi3CC730;
        f32 r = (kNegPi3CC730 - a >= 0.0f) ? up : a;
        a = (a + kNegPi3CC730 >= 0.0f) ? down : r;
    }
    return a;
}

static inline f32 Sin3CC730(f32 a) {
    f32 a2 = a * a;
    f32 s = a * kSin1_3CC730;
    f32 a3 = a * a2;
    s = a3 * kSin3_3CC730 + s;
    f32 a5 = a2 * a3;
    s = a5 * kSin5_3CC730 + s;
    return a2 * a5 * kSin7_3CC730 + s;
}

static inline f32 Cos3CC730(f32 a) {
    f32 a2 = a * a;
    f32 c = a2 * kCos2_3CC730 + 1.0f;
    f32 a4 = a2 * a2;
    c = a4 * kCos4_3CC730 + c;
    f32 a6 = a2 * a4;
    c = a6 * kCos6_3CC730 + c;
    return a2 * a6 * kCos8_3CC730 + c;
}

static inline AudioVec3 SafeNormalized3CC730(const AudioVec3& v) {
    if (CanNormalize(v))
        return NormalizedInline(v);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

static inline f32 SignedSq3CC730(f32 x) {
    return x >= 0.0f ? x * x : -(x * x);
}

static inline f32 Max3CC730(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min3CC730(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

// the forward part of a direction (on the frame's x/z plane) inside the cone of half angle `cone`
static inline bool InCone3CC730(const Matrix34& m, const AudioVec3& n, f32 coneSq) {
    f32 p = m.m[0][0] * n.x + m.m[1][0] * n.y + m.m[2][0] * n.z;
    f32 q = m.m[0][2] * n.x + m.m[1][2] * n.y + m.m[2][2] * n.z;
    f32 t = p * 0.0f + q;
    return SignedSq3CC730(t) > coneSq * (p * p + q * q);
}

// the height of the elevation `a`'s direction {0, sin a, cos a} (built as a rotated axis)
static inline f32 Height3CC730(const Frame3CC730* frame, f32 a) {
    f32 s = sinf(a);
    f32 c = cosf(a);
    f32 y = s + 0.0f, z = c + 0.0f;
    if (!frame->mLimited)
        return y;
    const Matrix34& m = frame->mMatrix;
    return m.m[1][0] * 0.0f + m.m[1][1] * y + m.m[1][2] * z;
}

// 0x71003CC730
bool AimShot3CC730(const AudioVec3* to, const AudioVec3* vel, const AudioVec3* acc, const AudioVec3* from,
                   const Frame3CC730* frame, const Shot3CC730* shot, AudioVec3* outVel, AudioVec3* outPos,
                   f32 gravity) {
    if (__builtin_fabsf(gravity) < kFlat3CC730) {
        if (!Intercept3CD100(from, to, vel, outPos, shot->mSpeed))
            return false;
        AudioVec3 d = {outPos->x - from->x, outPos->y - from->y, outPos->z - from->z};
        if (frame->mLimited) {
            f32 lo = Sin3CC730(Wrap3CC730(shot->mLow));
            f32 hi = Sin3CC730(Wrap3CC730(shot->mHigh));
            f32 cone = Wrap3CC730(shot->mCone);
            AudioVec3 n = SafeNormalized3CC730(d);
            const Matrix34& m = frame->mMatrix;
            f32 e = m.m[0][1] * n.x + m.m[1][1] * n.y + m.m[2][1] * n.z;
            if (shot->mCone < kPi3CC730) {
                if (!InCone3CC730(m, n, SignedSq3CC730(Cos3CC730(cone))) || e < lo || e > hi)
                    return false;
            } else if (e < lo || e > hi) {
                return false;
            }
        }
        AudioVec3 n = SafeNormalized3CC730(d);
        f32 speed = shot->mSpeed;
        outVel->x = n.x * speed;
        outVel->y = n.y * speed;
        outVel->z = n.z * speed;
        return true;
    }

    f32 coneCos = Cos3CC730(Wrap3CC730(shot->mCone));
    f32 minSq = shot->mMinSpeed * shot->mMinSpeed;
    f32 maxSq = shot->mMaxSpeed * shot->mMaxSpeed;
    f32 speedSq = shot->mSpeed * shot->mSpeed;
    f32 ha = Height3CC730(frame, shot->mLow);
    f32 hb = Height3CC730(frame, shot->mHigh);
    f32 lo = asinf(Min3CC730(Max3CC730(-1.0f, ha), 1.0f));
    f32 hi = asinf(Min3CC730(Max3CC730(-1.0f, hb), 1.0f));
    f32 mid = (lo + hi) * 0.5f;
    f32 range = hi - lo;
    f32 coneSq = SignedSq3CC730(coneCos);
    f32 best = 3.4028235e+38f;
    f32 angle = mid;
    bool found = false;
    for (s32 i = 0; i < 20; ++i) {
        AudioVec3 v = {0.0f, 0.0f, 0.0f};
        AudioVec3 p = {0.0f, 0.0f, 0.0f};
        if (AimBallistic3CD290((const Vec3f3CD290*)from, (const Vec3f3CD290*)to, (const Vec3f3CD290*)vel,
                               (const Vec3f3CD290*)acc, (Vec3f3CD290*)&v, (Vec3f3CD290*)&p, angle, shot->mSpeed,
                               gravity)) {
            f32 vsq = v.x * v.x + v.y * v.y + v.z * v.z;
            if (vsq >= minSq && vsq <= maxSq &&
                !(frame->mLimited && shot->mCone < kPi3CC730 &&
                  !InCone3CC730(frame->mMatrix, SafeNormalized3CC730(v), coneSq))) {
                f32 err = __builtin_fabsf(speedSq - vsq);
                if (!(found && err >= best)) {
                    *outVel = v;
                    *outPos = p;
                    f32 up = range + angle;
                    bool fits = !(up > hi);
                    f32 m2 = fits ? up : (hi + angle) * 0.5f;
                    f32 l2 = fits ? lo : Max3CC730(lo, angle - range);
                    f32 a3 = angle < mid ? mid : hi;
                    f32 a4 = angle < mid ? lo : mid;
                    if (!found) {
                        lo = l2;
                        mid = m2;
                    } else {
                        hi = a3;
                        lo = a4;
                        mid = (a3 + a4) * 0.5f;
                    }
                    found = true;
                    angle = mid;
                    best = err;
                    continue;
                }
            }
        }
        if (found) {
            if (angle < mid)
                lo = angle;
            else
                hi = angle;
            angle = (hi + lo) * 0.5f;
        } else {
            angle = range + angle;
            if (angle > hi) {
                range = range * 0.5f;
                angle = range * 0.5f + lo;
            }
        }
    }
    return found;
}
