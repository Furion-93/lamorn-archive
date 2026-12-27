// The shot at a given elevation that meets a target with a constant acceleration. The time of flight is a root of a
// polynomial of degree 4: at that time the target must be in the direction of the elevation, seen from the start. Of
// all roots the one whose speed is closest to the wanted one counts. Names are guesses. Two things are as in the
// original and not exact: 1 / x is only the first estimate of the processor, and the third coefficient subtracts the z
// parts of velocity and acceleration where their product would be right.
// Status M: equiv REAL-EQUAL --no-step-in (99 % / 99 %, tools/synth/AimBallistic3CD290.py, 12 states; broken
// speed choice and gravity caught); generated inputs 80 % / 80 %, 0 different.
#include <arm_neon.h>

#include "world/Ballistics.h"

// c[0] + c[1] t + c[2] t^2 + c[3] t^3 + c[4] t^4
struct Quartic {
    f32 c[5];
};
u32 FindRoots(const Quartic* q, f32* roots) __asm__("_Z9Get3CD6C0P9Obj3CD6C0Ph");  // 0x71003CD6C0

extern "C" f32 cosf(f32);
extern "C" f32 sinf(f32);

extern const f32 kFlatSin __asm__("g_71013BEF18");   // 0x71013BEF18, below this the shot is nearly horizontal
extern const f32 kSteepCos __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5, below this it is vertical

static constexpr f32 kLowest = -3.40282347e+38f;

// the processor's estimate of 1 / x
[[gnu::always_inline]] inline f32 RoughInverse(f32 x) {
    return vget_lane_f32(vrecpe_f32(vset_lane_f32(x, vdup_n_f32(1.0f), 0)), 0);
}

// from the processor's estimate and one step, 0 for x <= 0
[[gnu::always_inline]] inline f32 RoughSqrt(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrsqrte_f32(v);
    uint32x2_t isZero = vclez_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), isZero));
    return x * vget_lane_f32(e, 0);
}

// the speed that is closest to the wanted one so far
struct BestSpeed {
    f32 mTime;
    f32 mSpeed;

    [[gnu::always_inline]] void Offer(f32 speed, f32 time, f32 wanted) {
        if (!(speed > 0.0f))
            return;
        if (mSpeed > 0.0f && !((mSpeed - wanted) * (mSpeed - wanted) > (speed - wanted) * (speed - wanted)))
            return;
        mSpeed = speed;
        mTime = time;
    }
};

// 0x71003CD290
u32 SolveShotAtAngle(const AudioVec3* from, const AudioVec3* to, const AudioVec3* velocity,
                     const AudioVec3* acceleration, AudioVec3* outVelocity, AudioVec3* outImpact, f32 angle,
                     f32 wantedSpeed, f32 gravity) {
    f32 fx = from->x, fy = from->y, fz = from->z;
    f32 dx = to->x - fx;
    f32 dy = to->y - fy;
    f32 dz = to->z - fz;
    f32 vx = velocity->x, vy = velocity->y, vz = velocity->z;
    f32 ax = acceleration->x, ay = acceleration->y + gravity, az = acceleration->z;
    f32 c = cosf(angle);
    f32 s = sinf(angle);
    // the direction of the angle, scaled so that its larger part is 1
    f32 across, up;
    f32 inverseSin, inverseCos;
    if (__builtin_fabsf(s) < kFlatSin) {
        f32 r = RoughInverse(c);
        across = 1.0f;
        up = s * r;
        inverseSin = 1.0f;
        inverseCos = r;
    } else {
        f32 r = RoughInverse(s);
        across = c * r;
        up = 1.0f;
        inverseSin = r;
        inverseCos = 1.0f;
    }

    // (height * across)^2 = (x * up)^2 + (z * up)^2 for the place of the target at the time t
    f32 dxUp = dx * up, vxUp = vx * up, axUp = ax * (up * 0.5f);
    f32 dzUp = dz * up, vzUp = vz * up, azUp = az * (up * 0.5f);
    f32 dyAcross = dy * across, vyAcross = vy * across, ayAcross = ay * (across * 0.5f);
    Quartic q;
    q.c[0] = dyAcross * dyAcross - dxUp * dxUp - dzUp * dzUp;
    q.c[1] = 2.0f * (dyAcross * vyAcross - dxUp * vxUp - dzUp * vzUp);
    q.c[2] = vyAcross * vyAcross - vxUp * vxUp - vzUp * vzUp +
             2.0f * (dyAcross * ayAcross - dxUp * axUp - dzUp * azUp);
    q.c[3] = 2.0f * (vyAcross * ayAcross - vxUp * axUp - vzUp - azUp);
    q.c[4] = ayAcross * ayAcross - axUp * axUp - azUp * azUp;
    f32 roots[4];
    u32 numRoots = FindRoots(&q, roots);
    if (numRoots == 0)
        return 0;

    f32 halfAx = ax * 0.5f, halfAz = az * 0.5f;
    BestSpeed best = {kLowest, kLowest};
    if (__builtin_fabsf(s) < kFlatSin) {
        // by the way across
        for (u32 i = 0; i < numRoots; i++) {
            f32 t = roots[i];
            if (!(t > 0.0f))
                continue;
            f32 x = dx + vx * t + halfAx * t * t;
            f32 z = dz + vz * t + halfAz * t * t;
            best.Offer(inverseCos * (RoughSqrt(x * x + z * z) * RoughInverse(t)), t, wantedSpeed);
        }
    } else {
        // by the way up
        f32 halfAy = ay * 0.5f;
        for (u32 i = 0; i < numRoots; i++) {
            f32 t = roots[i];
            if (!(t > 0.0f))
                continue;
            best.Offer(inverseSin * (halfAy * t + (vy + dy * RoughInverse(t))), t, wantedSpeed);
        }
    }
    f32 speed = best.mSpeed;
    if (!(speed > 0.0f))
        return 0;

    // towards the place of the target at that time; any direction will do for a vertical shot
    f32 t = best.mTime;
    f32 dirX = 1.0f, dirZ = 0.0f;
    if (!(__builtin_fabsf(c) < kSteepCos)) {
        f32 r = RoughInverse(c * speed * t);
        dirX = (dx + vx * t + halfAx * t * t) * r;
        dirZ = (dz + vz * t + halfAz * t * t) * r;
    }
    f32 cz = c * dirZ;
    outVelocity->x = speed * (c * dirX);
    outVelocity->y = s * speed;
    outVelocity->z = speed * cz;
    outImpact->x = fx + outVelocity->x * t;
    outImpact->y = fy + outVelocity->y * t + (gravity * -0.5f) * t * t;
    outImpact->z = fz + outVelocity->z * t;
    return 1;
}
