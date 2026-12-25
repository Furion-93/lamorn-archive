// Aim update of a turret-like head (0x7100345C28). In mode 1 the wanted direction (+0x1D8) follows the target
// once it moved away from the last position (+0x1CC) or turned away enough; it gives the head's pitch (asin of
// its height, filtered by Fn_71003472D0 into +0xD8) and yaw (Fn_710069F440) and so the facing (+0x1E4: +z turned
// by both). The current facing (+0x1F0) turns towards it with a gain that grows with the target's speed: on the
// ground plane by a share of the yaw difference (or with RotateToward26FD54 when either points straight up or
// down), and in pitch by the same share. The facing's offset from the shot direction `out` gives a filtered
// lean (+0x10, Fn_71003472D0 on +0xE0). Then, in every mode, the input stick (f0, f1) turns the body yaw (+4)
// when input mode `inputs` is 1, the second yaw (+8) follows it with exp2 damping, the speed (+0x1B4) follows
// its target with a rate from the tables, sets the lean band (+0x1B8, +0x1BC) and the band's lean (+0x1B0),
// and the total lean (+0xC) is clamped. Names are guesses.
#include <arm_neon.h>

#include "audio/AudioVec.h"
#include "util/FastMath.h"

extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float asinf(float);
extern "C" float acosf(float);
extern "C" float exp2f(float);

extern const f32 kRate345C28[2] __asm__("g_71013BF450");   // 0.6, 0.2
extern const f32 kRateK345C28[2] __asm__("g_71013BF568");  // 0.4, 0.4
extern const f32 kBand345C28[3] __asm__("g_71013BF500");   // 60, 30

struct Vec3_345C28 {
    f32 x, y, z;
};

f32 Filter3472D0(void* filter, f32 v) __asm__("Fn_71003472D0");
f32 Yaw69F440(const AudioVec3* dir) __asm__("Fn_710069F440");
AudioVec3 RotateToward26FD54(const AudioVec3* a, const AudioVec3* b, const f32* angle);

struct Self345C28 {
    s32 mMode;     // 0x000
    f32 mYaw;      // 0x004
    f32 mYawLag;   // 0x008
    f32 mLean;     // 0x00C
    f32 mAimLean;  // 0x010
    u8 _14[4];
    u8 mPitchFilter[0xC0];  // 0x018
    f32 mPitch;             // 0x0D8
    u8 _DC[4];
    u8 mLeanFilter[0xC0];  // 0x0E0
    f32 mSpeedSrc[2];      // 0x1A0
    u8 _1A8[8];
    f32 mBandLean;  // 0x1B0
    f32 mSpeed;     // 0x1B4
    s32 mBand;      // 0x1B8
    f32 mBandPos;   // 0x1BC
    bool mTimed;    // 0x1C0
    u8 _1C1[3];
    f32 mTimeMax;      // 0x1C4
    f32 mTime;         // 0x1C8
    AudioVec3 mLast;   // 0x1CC
    AudioVec3 mWant;   // 0x1D8
    AudioVec3 mFace;   // 0x1E4
    AudioVec3 mCur;    // 0x1F0
    AudioVec3 mPrev;   // 0x1FC
    bool mAltSpeed;    // 0x208
    bool mFresh;       // 0x209
    u8 _20A[2];
    f32 mFreshRef;     // 0x20C
    u8 _210[0xC];
    f32 mAltSrc[2];    // 0x21C
    u8 _224[8];
    f32 mBlend;  // 0x22C
};

void AimTurret345C28(Self345C28* self, const AudioVec3* target, const AudioVec3* out, u32 unused, u32 inputs,
                     f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 dt) __asm__("Fn_7100345C28");

static inline f32 Max345C28(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
static inline f32 Min345C28(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

static inline AudioVec3 SafeNorm345C28(const AudioVec3& v) {
    if (CanNormalize(v))
        return NormalizedInline(v);
    AudioVec3 z = {0.0f, 0.0f, 0.0f};
    return z;
}

struct Quat345C28 {
    f32 w, x, y, z;
};

static inline Quat345C28 AxisAngle345C28(const AudioVec3& axis, f32 angle) {
    f32 h = angle * 0.5f;
    f32 c = cosf(h);
    f32 s = sinf(h);
    Quat345C28 q = {c, s * axis.x, s * axis.y, s * axis.z};
    return q;
}

// q * v * conj(q)
static inline AudioVec3 Rotate345C28(const Quat345C28& q, const AudioVec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    AudioVec3 r;
    r.x = tx * qw + qx * tw - ty * qz + qy * tz;
    r.y = ty * qw + qy * tw - tz * qx + qz * tx;
    r.z = tz * qw + qz * tw - tx * qy + qx * ty;
    return r;
}

// the pitch of a direction: asin of minus its height, at most a quarter turn
static inline f32 PitchOf345C28(const AudioVec3& d) {
    AudioVec3 n = SafeNorm345C28(d);
    f32 a = asinf(Min345C28(Max345C28(-1.0f, -n.y), 1.0f));
    return Min345C28(Max345C28(-1.5707964f, a), 1.5707964f);
}

static inline f32 Wrap2Pi345C28(f32 a) {
    a = a - (f32)(s32)(a * 0.15915494f) * 6.2831855f;
    if (a < 0.0f)
        a = a + 6.2831855f;
    return a;
}

// 0x7100345C28
void AimTurret345C28(Self345C28* self, const AudioVec3* target, const AudioVec3* out, u32 unused, u32 inputs,
                     f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 dt) {
    self->mBlend = Min345C28(self->mBlend + dt, 2.0f);
    if (self->mMode == 1) {
        AudioVec3 d = {target->x - self->mLast.x, target->y - self->mLast.y, target->z - self->mLast.z};
        bool take;
        if (d.x * d.x + d.y * d.y + d.z * d.z < 0.01f) {
            take = false;
        } else {
            AudioVec3 n = SafeNorm345C28(d);
            f32 dot = self->mWant.x * n.x + self->mWant.y * n.y + self->mWant.z * n.z;
            if (dot > 0.7071f) {
                take = true;
            } else {
                f32 m = Max345C28(-1.0f, dot);
                f32 t = m + -0.7071f >= 0.0f ? 1.0f : (m + 1.0f) / 1.7071f;
                f32 thr = t * -0.7f + 1.0f;
                take = FastSqrt(d.y * d.y + d.x * d.x + d.z * d.z) >= thr;
            }
        }
        if (take) {
            if (CanNormalize(d))
                self->mWant = NormalizedInline(d);
            self->mLast = *target;
        }
        if (!(__builtin_fabsf(dt) < 1e-5f) && !(__builtin_fabsf(self->mBlend + -2.0f) < 1e-5f)) {
            f32 dx = target->x - self->mPrev.x;
            f32 dz = target->z - self->mPrev.z;
            f32 m = Max345C28(1.5f, self->mBlend);
            f32 h = m + -1.5f;
            f32 t = m + -2.0f >= 0.0f ? 1.0f : h + h;
            f32 a = 1.5707964f - t * 1.5707964f;
            if (!(__builtin_fabsf(a) <= 3.1415927f)) {
                a = (f32)(s32)(a * 0.15915494f) * -6.2831855f + a;
                f32 down = a + -6.2831855f;
                f32 up = a + 6.2831855f;
                f32 r = (-3.1415927f - a >= 0.0f) ? up : a;
                a = (a + -3.1415927f >= 0.0f) ? down : r;
            }
            f32 a2 = a * a;
            f32 s = a * 0.99980587f;
            f32 a3 = a * a2;
            s = a3 * -0.16621658f + s;
            f32 a5 = a2 * a3;
            s = a5 * 0.008087108f + s;
            s = a2 * a5 * -0.000152977f + s;
            f32 inv = 1.0f - s;
            f32 u = Max345C28(5.0f, FastSqrt(dz * dz + dx * dx) / dt);
            u = u + -10.0f >= 0.0f ? 1.0f : (u + -5.0f) / 5.0f;
            f32 w = Max345C28(inv, u);
            if (!(__builtin_fabsf(w + -1.0f) < 1e-5f)) {
                self->mWant.y = w * self->mWant.y;
                self->mWant = SafeNorm345C28(self->mWant);
            }
        }
        // the facing wanted: +z pitched and turned
        if (CanNormalize(self->mWant)) {
            AudioVec3 n2 = NormalizedInline(self->mWant);
            f32 pitch = Min345C28(Max345C28(-1.5707964f, asinf(Min345C28(Max345C28(-1.0f, -n2.y), 1.0f))),
                                  1.5707964f) *
                        57.295776f;
            f32 p = Filter3472D0(self->mPitchFilter, pitch) * 0.017453292f;
            self->mPitch = p;
            AudioVec3 xa = {1.0f, 0.0f, 0.0f};
            AudioVec3 z = {0.0f, 0.0f, 1.0f};
            AudioVec3 tilt = Rotate345C28(AxisAngle345C28(NormalizedInline(xa), p), z);
            self->mFace = tilt;
            AudioVec3 nn = n2;
            f32 y = Yaw69F440(&nn) * 57.295776f * 0.017453292f;
            AudioVec3 ya = {0.0f, 1.0f, 0.0f};
            self->mFace = Rotate345C28(AxisAngle345C28(NormalizedInline(ya), y), self->mFace);
        }
        AudioVec3 cur;
        if (__builtin_fabsf(dt) < 1e-5f) {
            cur = self->mCur;
        } else {
            f32 dist = FastSqrt((target->y - self->mPrev.y) * (target->y - self->mPrev.y) +
                                (target->x - self->mPrev.x) * (target->x - self->mPrev.x) +
                                (target->z - self->mPrev.z) * (target->z - self->mPrev.z));
            f32 v = Max345C28(2.0f, dist / dt);
            f32 g = v + -10.0f >= 0.0f ? 0.1f : (v + -2.0f) * 0.125f * 0.1f;
            if (__builtin_fabsf(self->mFace.y) >= 0.996f || __builtin_fabsf(self->mCur.y) >= 0.996f) {
                f32 c = self->mFace.x * self->mCur.x + self->mFace.y * self->mCur.y + self->mFace.z * self->mCur.z;
                f32 a = g * acosf(Min345C28(Max345C28(-1.0f, c), 1.0f));
                AudioVec3 r = RotateToward26FD54(&self->mCur, &self->mFace, &a);
                self->mCur.x = r.x;
                self->mCur.y = r.y;
                self->mCur.z = r.z;
            } else {
                f32 pitchA = PitchOf345C28(self->mFace);
                f32 pitchB = PitchOf345C28(self->mCur);
                AudioVec3 fa = {self->mFace.x, 0.0f, self->mFace.z};
                AudioVec3 fb = {self->mCur.x, 0.0f, self->mCur.z};
                AudioVec3 n5 = SafeNorm345C28(fa);
                AudioVec3 n6 = SafeNorm345C28(fb);
                f32 ang = acosf(Min345C28(Max345C28(-1.0f, n5.x * n6.x + n5.y * n6.y + n5.z * n6.z), 1.0f));
                AudioVec3 c = {n6.y * n5.z - n5.y * n6.z, n6.z * n5.x - n5.z * n6.x, n6.x * n5.y - n5.x * n6.y};
                AudioVec3 r = n6;
                if (CanNormalize(c)) {
                    f32 turn = g * ang;
                    AudioVec3 cn = NormalizedInline(c);
                    AudioVec3 k = {cn.y * n6.z - cn.z * n6.y, cn.z * n6.x - cn.x * n6.z, cn.x * n6.y - cn.y * n6.x};
                    f32 co = cosf(turn);
                    AudioVec3 a = {n6.x * co, n6.y * co, n6.z * co};
                    f32 si = sinf(turn);
                    AudioVec3 b = {si * k.x, si * k.y, si * k.z};
                    r.x = a.x + b.x;
                    r.y = a.y + b.y;
                    r.z = a.z + b.z;
                }
                f32 ry0 = r.y * 0.0f;
                AudioVec3 side = {r.z - ry0, 0.0f, r.y * 0.0f - r.x};
                f32 np = g * (pitchA - pitchB) + pitchB;
                AudioVec3 n8 = SafeNorm345C28(SafeNorm345C28(side));
                self->mCur = Rotate345C28(AxisAngle345C28(n8, np), r);
            }
            cur = self->mCur;
        }
        f32 e = cur.x * 0.0f + cur.y + cur.z * 0.0f;
        f32 deg;
        if (__builtin_fabsf(__builtin_fabsf(e) + -1.0f) < 1e-5f) {
            deg = e < 0.0f ? -45.0f : 45.0f;
        } else {
            AudioVec3 flat = {cur.x, 0.0f, cur.z};
            AudioVec3 n9 = SafeNorm345C28(flat);
            f32 po = n9.x * out->x + n9.y * out->y;
            f32 c = acosf(Min345C28(Max345C28(-1.0f, cur.x * n9.x + cur.y * n9.y + cur.z * n9.z), 1.0f));
            f32 up = self->mCur.x * 0.0f + self->mCur.y + self->mCur.z * 0.0f;
            f32 a = c * 180.0f / 3.1415927f + -5.0f;
            a = a >= 0.0f ? a : 0.0f;
            f32 side = up < 0.0f ? n9.z * out->z + po : -(n9.z * out->z + po);
            deg = Min345C28(Max345C28(-45.0f, a * (side * 0.5f)), 45.0f);
        }
        self->mAimLean = Filter3472D0(self->mLeanFilter, deg) * 0.017453292f;
    }
    self->mPrev = *target;
    if (self->mFresh && !self->mAltSpeed &&
        !(__builtin_fabsf(self->mFreshRef * 57.295776f - self->mSpeedSrc[0] * 57.295776f) < 1e-5f))
        self->mFresh = false;
    if (IsFinite(f0) && IsFinite(f1) && f0 * f0 + f1 * f1 >= 1e-28f) {
        f32 len = FastSqrt(f1 * f1 + f0 * f0);
        f32 inv = 1.0f / len;
        f32 ax = __builtin_fabsf(f0 * inv), ay = __builtin_fabsf(f1 * inv);
        f32 x = ax > ay ? f0 / ax : f0 / ay;
        f0 = Min345C28(Max345C28(-1.0f, x), 1.0f);
    }
    if ((inputs & 0xFF) == 1) {
        f32 turn = dt * 1.5707964f * Min345C28(Max345C28(-2.0f, -(f0 * f4)), 2.0f);
        turn = turn + 0.0f;
        float32x2_t ten = {10.0f, 1.0f};
        float32x2_t e = vrecpe_f32(ten);
        e = vmul_f32(e, vrecps_f32(e, ten));
        e = vmul_f32(e, vrecps_f32(e, ten));
        [[gnu::nodebug]] f32 k = dt * vget_lane_f32(e, 0) * 1.5707964f;
        f32 tilt = Min345C28(Max345C28(-100.0f, -f2), 100.0f);
        f32 tk = tilt * k;
        f32 dy = turn + tk;
        self->mYaw = Wrap2Pi345C28(self->mYaw + dy);
    }
    f32 e = exp2f(dt * -45.0f);
    f32 k = 1.0f - Min345C28(e, 1.0f);
    f32 d = __builtin_fabsf(self->mYaw - self->mYawLag);
    f32 sgn = self->mYaw < self->mYawLag ? -1.0f : 1.0f;
    if (d > 3.1415927f) {
        sgn = -sgn;
        d = 6.2831855f - d;
    }
    f32 step = k * (sgn * d);
    self->mYawLag = Wrap2Pi345C28(self->mYawLag + step);
    const f32* src = self->mAltSpeed ? self->mAltSrc : self->mSpeedSrc;
    f32 tgt = src[1];
    f32 dd = Max345C28(10.0f, __builtin_fabsf(self->mSpeed - tgt));
    f32 t = dd + -50.0f >= 0.0f ? 1.0f : (dd + -10.0f) / 40.0f;
    s32 i = self->mFresh == 0;
    f32 rate = kRate345C28[i] + kRateK345C28[i] * t;
    f32 lo = 0.0f - rate >= 0.0f ? rate : 0.0f;
    f32 hi = 0.0f - rate >= 0.0f ? 0.0f : rate;
    f32 t2 = 1.0f;
    if (!(__builtin_fabsf(hi - lo) < 1e-5f))
        t2 = (Min345C28(Max345C28(lo, dt), hi) - lo) / (hi - lo);
    self->mBand = 0;
    self->mBandPos = 0.0f;
    f32 sp = (tgt - self->mSpeed) * t2 + self->mSpeed;
    self->mSpeed = sp;
    s32 band = 0;
    f32 v = sp;
    if (sp >= 60.0f) {
        band = 1;
        self->mBand = 1;
        v = sp + -60.0f;
        if (v >= 30.0f) {
            band = 2;
            self->mBand = 2;
        } else {
            self->mBandPos = v;
        }
    } else {
        self->mBandPos = sp;
    }
    f32 b = kBand345C28[band];
    f32 blo = 0.0f - b >= 0.0f ? b : 0.0f;
    f32 bhi = 0.0f - b >= 0.0f ? 0.0f : b;
    f32 t3 = 1.0f;
    if (!(__builtin_fabsf(bhi - blo) < 1e-5f))
        t3 = (Min345C28(Max345C28(blo, v), bhi) - blo) / (bhi - blo);
    f32 bdeg = band == 0 ? t3 * -35.0f + 15.0f : band == 1 ? t3 * -10.0f + -10.5f : 0.0f;
    self->mBandLean = bdeg * 0.017453292f;
    if (self->mTimed) {
        f32 tm = self->mTime + dt;
        self->mTime = tm;
        if (!(tm < self->mTimeMax)) {
            self->mTime = self->mTimeMax;
            self->mTimed = false;
        }
    }
    self->mLean = Min345C28(Max345C28(-0.34906584f, self->mBandLean + self->mAimLean), 0.2617994f);
}
