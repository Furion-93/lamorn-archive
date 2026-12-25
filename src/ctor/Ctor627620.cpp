// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CFB18[] __asm__("g_71013CFB18");
Pair2 Fn_7100AFB46C(u64, u64, u64, u64) __asm__("Fn_7100AFB46C");

struct Obj627620 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Pair2 Init627620(Obj627620* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5);

// 0x7100627620
Pair2 Init627620(Obj627620* self, u8* a1, u64 a2, u64 a3, u64 a4, u8* a5) {
    alignas(16) u8 frame[0x90];
    u64 v0 = self->mUnk08;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    At<void*>(frame, 0x0) = (frame + 0x4C);
    At<u64>(frame, 0x8) = a4;
    f64 v1 = At<f64>(G_71013BF2E0, 0);
    f32 v2 = At<f32>(G_71013BEEAC, 0);
    u32 t1 = (u32)((u32)a2 + 0x1u);
    At<u64>(frame, 0x10) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 0);
    At<u64>(frame, 0x18) = vgetq_lane_u64(vreinterpretq_u64_f32(t0), 1);
    u64 m85;
    u64 m86;
    v4f l0 = t0;
    u64 l1 = (u64)(u64)self;
    u64 l2 = 0x0;
    u64 l3 = 0x0;
    for (;;) {
        At<u32>(frame, 0x64) = 0x4;
        At<u32>(frame, 0x68) = t1;
        u64 t2 = (u64)(G_71013CFB18) + (l3 << 2);
        u32 v3 = At<u32>((void*)t2, 0x0);
        At<u64>(frame, 0x4C) = 0x8;
        u32 v4 = At<u32>(a1, 0x0);
        At<u32>(frame, 0x48) = 0x9B5B6527;
        At<u32>(frame, 0x54) = 0x4;
        At<u32>(frame, 0x58) = (u32)a3;
        At<u32>(frame, 0x5C) = 0x4;
        At<u32>(frame, 0x60) = v3;
        At<u32>(frame, 0x6C) = 0x4;
        At<u32>(frame, 0x70) = v4;
        At<u64>(frame, 0x74) = 0x200000005;
        At<u64>(frame, 0x7C) = 0x100000004;
        At<u64>(frame, 0x84) = 0xFFFFFFFF00000004;
        At<u32>(frame, 0x8C) = 0xFFFFFFFF;
        u32 v5 = (u32)At<u16>((void*)v0, 0x14);
        u64 t3 = (u64)((u8*)v0 + 0x60) + (u64)v5;
        u64 v6 = At<u64>((void*)t3, 0x0);
        u64 m20;
        u64 m14;
        u64 m23;
        u64 m21;
        if (v6 == 0) {
            m14 = l2;
            goto tail0;
        }
        {
            u64 v7 = At<u64>((void*)v6, 0x8);
            u64 v8 = (u64)(s32)At<u32>((void*)v6, 0x0);
            u64 m6;
            u64 m8;
            if ((s32)(u32)v8 < (s32)0x1u) {
                m6 = v7;
                m8 = l2;
            } else {
                u64 t4 = (u64)(v8 & 0x3FFFFFFFFFFFFFFull);
                u64 m0;
                u64 m2;
                u64 l4 = v7;
                u64 l5 = t4;
                u64 l6 = l2;
                for (;;) {
                    u64 t5 = (u64)(l5 >> 1);
                    u64 t6 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t7 = (u64)(l5 + t6);
                    u64 t8 = (u64)(l4 + (t5 << 6));
                    u32 v9 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)(((s32)v9 < (s32)0x9B5B6527u) ? t7 : t5);
                    u64 t10 = (u64)(((s32)v9 < (s32)0x9B5B6527u) ? (u64)((u64)t8 + 0x40) : l4);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl4 = t10;
                        u64 nl5 = t9;
                        u64 nl6 = t5;
                        l4 = nl4;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m0 = t10;
                        m2 = t5;
                        break;
                    }
                }
                m6 = m0;
                m8 = m2;
            }
            u64 t11 = (u64)(v7 + (v8 << 6));
            if (m6 == t11) {
                m14 = m8;
                goto tail0;
            }
            u32 v10 = At<u32>((void*)m6, 0x0);
            if (!((s32)v10 <= (s32)0x9B5B6527u)) {
                m14 = m8;
                goto tail0;
            }
            u64 v11 = At<u64>(frame, 0x0);
            u64 v12 = At<u64>(frame, 0x8);
            Pair2 p0 = Fn_7100AFB46C(m6, v11, v12, 0xFFFFFFFF);
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            m20 = r0;
            m23 = 0x0;
            m21 = y0;
            goto tail1;
        }
        tail0:;
        {
            m20 = 0xFFFFFFFF00000000;
            m23 = m14;
            m21 = 0x0;
        }
        tail1:;
        u64 t12 = (u64)(m20 >> 32);
        u64 m74;
        u64 m77;
        u64 m75;
        if ((u32)((u32)t12 + 0x1u) == 0) {
            m74 = m20;
            m77 = m23;
            m75 = m21;
        } else {
            u64 m63;
            u64 m66;
            u64 m64;
            if (((m20 >> 63) & 1) != 0) {
                m63 = m20;
                m66 = m23;
                m64 = m21;
            } else {
                u64 v13 = At<u64>((void*)v0, 0x8);
                u32 v14 = (u32)At<u16>((void*)v13, 0x3C);
                u64 m52;
                u64 m55;
                u64 m53;
                if ((s32)v14 <= (s32)(u32)t12) {
                    m52 = m20;
                    m55 = m23;
                    m53 = m21;
                } else {
                    u64 v15 = At<u64>((void*)v13, 0x48);
                    u64 t13 = (u64)((u8*)v15) + (t12 << 3);
                    u64 v16 = At<u64>((void*)t13, 0x0);
                    u64 m41;
                    u64 m44;
                    u64 m42;
                    if (v16 == 0) {
                        m41 = v16;
                        m44 = m23;
                        m42 = m21;
                    } else {
                        u64 v17 = At<u64>((void*)v16, 0x0);
                        u64 v18 = At<u64>((void*)v17, 0x78);
                        Pair2 p1 = ((Pair2 (*)(u64, void*, u64, u64, f32))v18)(v16, (frame + 0x2C), v0, 0x0, JUNK_S(0));
                        u64 r1 = p1.x;
                        u64 y1 = p1.y;
                        if (!((u32)((u32)r1 & 0x5u) == 0)) {
                            f32 v19 = At<f32>(frame, 0x3C);
                            f32 t14 = v19 * v19;
                            f32 v20 = At<f32>(frame, 0x44);
                            f32 t15 = __builtin_elementwise_fma(v20, v20, t14);
                            f32 m29;
                            if (!(t15 > 0.0f)) {
                                m29 = 0.0f;  // cold
                            } else {
                                u64 v21 = At<u64>(frame, 0x10);
                                u64 v22 = At<u64>(frame, 0x18);
                                v4f t16 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v21), vcreate_u64(v22))), 0);
                                v4f t17 = vcombine_f32(vget_low_f32(vmaxq_f32(t16, vreinterpretq_f32_f64(vsetq_lane_f64(v1, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t18 = vcombine_f32(vrsqrte_f32(vget_low_f32(t17)), vdup_n_f32(0));
                                v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t18)), vdup_n_f32(0));
                                v4f t20 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                                v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t18), vget_low_f32(t20)), vdup_n_f32(0));
                                v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t21)), vdup_n_f32(0));
                                v4f t23 = vcombine_f32(vrsqrts_f32(vget_low_f32(t17), vget_low_f32(t22)), vdup_n_f32(0));
                                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t21), vget_low_f32(t23)), vdup_n_f32(0));
                                f32 t25 = t15 * vgetq_lane_f32(t24, 0);
                                m29 = t25;
                            }
                            u64 t26 = (u64)(a5) + (l3 << 2);
                            At<f32>((void*)t26, 0x0) = m29;
                            f32 t27 = __builtin_fabsf(m29);
                            if (t27 < v2) {
                                u64 t28 = (u64)(a5) + (l3 << 2);  // warm 1
                                At<u32>((void*)t28, 0x0) = 0x3C23D70A;  // warm 1
                            }
                        }
                        m41 = r1;
                        m44 = 0x0;
                        m42 = y1;
                    }
                    m52 = m41;
                    m55 = m44;
                    m53 = m42;
                }
                m63 = m52;
                m66 = m55;
                m64 = m53;
            }
            m74 = m63;
            m77 = m66;
            m75 = m64;
        }
        if ((u64)((u64)l3 + 0x1) != 0x5ull) {
            u64 nl1 = m74;
            u64 nl2 = m77;
            u64 nl3 = (u64)((u64)l3 + 0x1);
            l1 = nl1;
            l2 = nl2;
            l3 = nl3;
            continue;
        } else {
            m85 = m74;
            m86 = m75;
            break;
        }
    }
    return Pair2{m85, m86};
}
