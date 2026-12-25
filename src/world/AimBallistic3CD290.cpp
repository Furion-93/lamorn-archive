// Solves for a shot at a fixed elevation angle that meets a target moving with constant acceleration:
// the target's offset from the origin and its velocity and acceleration (gravity added to y) give a
// quartic in the flight time t (Get3CD6C0 finds its roots), scaled so that the larger of cos and sin of
// the angle is 1. Every positive root gives a speed (vertical speed over sin, or horizontal distance over
// t and cos when the angle is nearly flat); the one closest to the preferred speed wins. The result is
// the launch velocity (along the target's horizontal direction at time t) and the point of impact under
// the gravity; 0 when no positive speed exists. The reciprocals are the bare NEON estimates, and the
// cubic coefficient subtracts the z velocity and acceleration terms instead of their product, as in the
// original. Callers: fn_71003CC730. Names are guesses.
// Status M: equiv REAL-EQUAL --no-step-in (99 % / 99 %, tools/synth/AimBallistic3CD290.py, 12 states; broken
// speed choice and gravity caught); generated inputs 80 % / 80 %, 0 different. ~257 lines differ (frame
// 0x120 instead of 0x100, the subtractions before the cosf / sinf calls instead of after).
#include <arm_neon.h>

#include "types.h"

struct Vec3f3CD290 {
    f32 x, y, z;
};

// c0 + c1 t + c2 t^2 + c3 t^3 + c4 t^4
struct Quartic3CD290 {
    f32 c[5];
};
u32 QuarticRoots3CD290(const Quartic3CD290* q, f32* roots) __asm__("_Z9Get3CD6C0P9Obj3CD6C0Ph");

extern "C" f32 cosf(f32);
extern "C" f32 sinf(f32);

extern const f32 kFlatSin3CD290 __asm__("g_71013BEF18");  // 0x71013BEF18
extern const f32 kFlatCos3CD290 __asm__("g_71013BEEAC");  // 0x71013BEEAC

// the frecpe estimate of 1 / x (no Newton step)
[[gnu::always_inline]] inline f32 RecipEst3CD290(f32 x) {
    return vget_lane_f32(vrecpe_f32(vset_lane_f32(x, vdup_n_f32(1.0f), 0)), 0);
}

// sqrt(x) through frsqrte and one Newton step, 0 for x <= 0
[[gnu::always_inline]] inline f32 Sqrt1Step3CD290(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrsqrte_f32(v);
    uint32x2_t m = vclez_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), m));
    return x * vget_lane_f32(e, 0);
}

u32 AimBallistic3CD290(const Vec3f3CD290* from, const Vec3f3CD290* to, const Vec3f3CD290* vel,
                       const Vec3f3CD290* acc, Vec3f3CD290* outVel, Vec3f3CD290* outPos, f32 angle,
                       f32 prefer, f32 gravity) __asm__("fn_71003CD290");

// 0x71003CD290
u32 AimBallistic3CD290(const Vec3f3CD290* from, const Vec3f3CD290* to, const Vec3f3CD290* vel,
                       const Vec3f3CD290* acc, Vec3f3CD290* outVel, Vec3f3CD290* outPos, f32 angle,
                       f32 prefer, f32 gravity) {
    f32 fx = from->x, fy = from->y, fz = from->z;
    f32 dx = to->x - fx;
    f32 dy = to->y - fy;
    f32 dz = to->z - fz;
    f32 vx = vel->x, vy = vel->y, vz = vel->z;
    f32 ax = acc->x, ay = acc->y + gravity, az = acc->z;
    f32 c = cosf(angle);
    f32 s = sinf(angle);
    // the angle's direction scaled so that its larger part is 1: (h, v)
    f32 h, v, ks, kc;
    if (__builtin_fabsf(s) < kFlatSin3CD290) {
        f32 r = RecipEst3CD290(c);
        h = 1.0f;
        v = s * r;
        ks = 1.0f;
        kc = r;
    } else {
        f32 r = RecipEst3CD290(s);
        h = c * r;
        v = 1.0f;
        ks = r;
        kc = 1.0f;
    }
    f32 dxv = dx * v, vxv = vx * v, axv = ax * (v * 0.5f);
    f32 dzv = dz * v, vzv = vz * v, azv = az * (v * 0.5f);
    f32 dyh = dy * h, vyh = vy * h, ayh = ay * (h * 0.5f);
    Quartic3CD290 q;
    q.c[0] = dyh * dyh - dxv * dxv - dzv * dzv;
    q.c[1] = 2.0f * (dyh * vyh - dxv * vxv - dzv * vzv);
    q.c[2] = vyh * vyh - vxv * vxv - vzv * vzv + 2.0f * (dyh * ayh - dxv * axv - dzv * azv);
    q.c[3] = 2.0f * (vyh * ayh - vxv * axv - vzv - azv);
    q.c[4] = ayh * ayh - axv * axv - azv * azv;
    f32 roots[4];
    u32 n = QuarticRoots3CD290(&q, roots);
    if (n == 0)
        return 0;
    f32 hax = ax * 0.5f, haz = az * 0.5f;
    f32 bestT = -3.40282347e+38f;
    f32 best = -3.40282347e+38f;
    if (__builtin_fabsf(s) < kFlatSin3CD290) {
        for (u32 i = 0; i < n; i++) {
            f32 t = roots[i];
            if (!(t > 0.0f))
                continue;
            f32 x = dx + vx * t + hax * t * t;
            f32 z = dz + vz * t + haz * t * t;
            f32 speed = kc * (Sqrt1Step3CD290(x * x + z * z) * RecipEst3CD290(t));
            if (!(speed > 0.0f))
                continue;
            if (best > 0.0f && !((best - prefer) * (best - prefer) > (speed - prefer) * (speed - prefer)))
                continue;
            best = speed;
            bestT = t;
        }
    } else {
        f32 hay = ay * 0.5f;
        for (u32 i = 0; i < n; i++) {
            f32 t = roots[i];
            if (!(t > 0.0f))
                continue;
            f32 speed = ks * (hay * t + (vy + dy * RecipEst3CD290(t)));
            if (!(speed > 0.0f))
                continue;
            if (best > 0.0f && !((best - prefer) * (best - prefer) > (speed - prefer) * (speed - prefer)))
                continue;
            best = speed;
            bestT = t;
        }
    }
    if (!(best > 0.0f))
        return 0;
    f32 t = bestT;
    f32 dirx = 1.0f, z = 0.0f;
    if (!(__builtin_fabsf(c) < kFlatCos3CD290)) {
        f32 r = RecipEst3CD290(c * best * t);
        dirx = (dx + vx * t + hax * t * t) * r;
        z = (dz + vz * t + haz * t * t) * r;
    }
    f32 dirz = c * z;
    outVel->x = best * (c * dirx);
    outVel->y = s * best;
    outVel->z = best * dirz;
    outPos->x = fx + outVel->x * t;
    outPos->y = fy + outVel->y * t + (gravity * -0.5f) * t * t;
    outPos->z = fz + outVel->z * t;
    return 1;
}
