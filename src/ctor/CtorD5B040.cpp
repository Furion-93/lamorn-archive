// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71013C2E78[] __asm__("g_71013C2E78");
Floats3f Fn_Mtx34MulPoint(u64, u64) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");

struct ObjD5B040 {
    u8 mPad0[0x64];
    u32 mUnk64;  // 0x64
};

struct RetD5B040 {
    u8 mPad0[0x18];
};

RetD5B040 Fn_7100D5B040(ObjD5B040* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100D5B040");

// 0x7100D5B040
RetD5B040 Fn_7100D5B040(ObjD5B040* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(16) u8 frame[0x50];
    RetD5B040 ret;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E78, 0);
    u64 v2 = At<u64>(G_71013C2E78, 0x8);
    u32 v3 = self->mUnk64;
    At<u64>(&ret, 0x0) = v0;
    At<u64>(&ret, 0x8) = v1;
    At<u64>(&ret, 0x10) = v2;
    u64 m17;
    f32 m11;
    v4f m12;
    v4f m13;
    v4f m14;
    if (v3 == 0) {
        m17 = (u64)(u64)self;
        m11 = f0;
        m12 = vsetq_lane_f32(f1, vdupq_n_f32(0), 0);
        m13 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
        m14 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
    } else {
        v4f t0 = vcombine_f32(vget_low_f32(vreinterpretq_f32_u32(vdupq_n_u32(0xD368D4A5u))), vdup_n_f32(0));
        f32 m0;
        u64 m7;
        v4f m1;
        v4f m2;
        v4f m3;
        f32 l0 = f0;
        v4f l1 = t0;
        u64 l2 = (u64)(u64)self;
        u64 l3 = (u64)((u64)self + 0x68);
        u64 l4 = (u64)v3;
        u64 l5 = 0xD368D4A5;
        for (;;) {
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(l1), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(l1), 1);
            Floats3f r0 = Fn_Mtx34MulPoint(a1, l3);
            u64 xj0_0 = JUNK_X(0);
            u64 v4 = At<u64>(frame, 0x0);
            u64 v5 = At<u64>(frame, 0x8);
            f64 t1 = __builtin_bit_cast(f64, (u64)(u32)l5);
            u64 t2 = (u64)(l4 - 0x1ull);
            v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(r0.f0, vdupq_n_f32(0), 0), 1);
            v4f t5 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t1, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5)))), 1));
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), t4)), vdup_n_f32(0));
            v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f1, vdupq_n_f32(0), 0), 0), t3, 1);
            u64 v6 = At<u64>(&ret, 0x0);
            u64 v7 = At<u64>(&ret, 0x8);
            At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t6), 0);
            v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(r0.f2, vdupq_n_f32(0), 0), 0), t7, 2);
            v4f t9 = vmaxq_f32(t5, t8);
            v4f t10 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), t8);
            At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t10), 0);
            f32 t11 = vgetq_lane_f32(t9, 2);
            At<f32>(&ret, 0x8) = vgetq_lane_f32(t10, 2);
            u32 t12 = __builtin_bit_cast(u32, t11);
            if (l4 != 0x1ull) {
                f32 nl0 = t11;
                v4f nl1 = t6;
                u64 nl2 = xj0_0;
                u64 nl3 = (u64)((u64)l3 + 0xC);
                u64 nl4 = t2;
                u64 nl5 = (u64)t12;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m0 = t11;
                m7 = xj0_0;
                m1 = t10;
                m2 = t9;
                m3 = t8;
                break;
            }
        }
        At<f32>(&ret, 0x14) = m0;
        m17 = m7;
        m11 = m0;
        m12 = m1;
        m13 = m2;
        m14 = m3;
    }
    return ret;
}
