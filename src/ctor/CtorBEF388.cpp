// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017C8608[] __asm__("g_71017C8608");
void Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u32 Fn_710008307C(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct ObjBEF388 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mPad94[0x4];
    u64 mUnk98;  // 0x98
};

void InitBEF388(ObjBEF388* self, u8* a1, f32 f0);

// 0x7100BEF388
void InitBEF388(ObjBEF388* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x48];
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x38);
    At<void*>(loc8, 0x0) = G_71017BDB50;
    u32 r0 = Fn_710008307C(self, (u8*)a1 + 0x38, 0x9E3A7D6B, (loc8 + 0x0));
    u64 r1 = Fn_ResolveParamObject062890((u64)r0, a1);
    f32 m17;
    if (r1 == 0) {
        m17 = v1;
    } else {
        u64 v2 = self->mUnk20;
        At<void*>(loc8, 0x0) = G_71017C8608;
        At<void*>(loc8, 0x8) = a1;
        At<f32>(loc8, 0x20) = f0;
        At<u64>(loc8, 0x38) = 0x0;
        At<u64>(loc8, 0x40) = 0x0;
        At<u64>(loc8, 0x10) = v2;
        At<u64>(loc8, 0x18) = r1;
        u64 v3 = self->mUnk88;
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x18);
        u32 r2 = ((u32 (*)(u64, void*, void*))v5)(v3, (loc8 + 0x0), (loc8 + 0x38));
        f32 m14;
        if (((r2 >> 0) & 1) == 0) {
            m14 = v1;
        } else {
            u64 v6 = (u64)(s32)self->mUnk90;
            if ((u32)v6 != 0) {
                u64 v7 = self->mUnk98;
                u64 t0 = (u64)(v6 << 4);
                u64 l0 = t0;
                u64 l1 = (u64)((u64)v7 + 0x8);
                for (;;) {
                    u64 v8 = At<u64>((void*)l1, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x0);
                    u64 v10 = At<u64>((void*)v9, 0x18);
                    ((void (*)(u64, void*, void*))v10)(v8, (loc8 + 0x0), (loc8 + 0x38));
                    u64 t1 = (u64)(l0 - 0x10ull);
                    if (l0 == 0x10ull) {
                        break;
                    } else {
                        u64 nl0 = t1;
                        u64 nl1 = (u64)((u64)l1 + 0x10);
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
            }
            f32 v11 = At<f32>(loc8, 0x38);
            f32 v12 = At<f32>(loc8, 0x3C);
            f32 t2 = v11 * v11;
            f32 t3 = __builtin_elementwise_fma(v12, v12, t2);
            f32 v13 = At<f32>(loc8, 0x40);
            f32 t4 = __builtin_elementwise_fma(v13, v13, t3);
            f32 m9;
            if (!(t4 > 0.0f)) {
                m9 = 0.0f;
            } else {
                v4f t5 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v14 = At<f64>(G_71013BF2E0, 0);
                v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), t5, 0);
                v4f t7 = vcombine_f32(vget_low_f32(vmaxq_f32(t6, vreinterpretq_f32_f64(vsetq_lane_f64(v14, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t8 = vcombine_f32(vrsqrte_f32(vget_low_f32(t7)), vdup_n_f32(0));
                v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t8)), vdup_n_f32(0));
                v4f t10 = vcombine_f32(vrsqrts_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
                v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
                v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                v4f t13 = vcombine_f32(vrsqrts_f32(vget_low_f32(t7), vget_low_f32(t12)), vdup_n_f32(0));
                v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                f32 t15 = t4 * vgetq_lane_f32(t14, 0);
                m9 = t15;
            }
            f32 v15 = At<f32>(loc8, 0x44);
            f32 t16 = __builtin_fabsf(v15);
            f32 v16 = At<f32>(G_71013BEEAC, 0);
            f32 m13;
            if (t16 < v16) {
                m13 = 0.0f;
            } else {
                f32 t17 = m9 / v15;
                f32 t18 = 0.0f - t17;
                f32 t19 = (t18 >= 0.0f) ? 0.0f : t17;
                f32 t20 = t19 + -1.0f;
                f32 t21 = (t20 >= 0.0f) ? 1.0f : t19;
                m13 = t21;
            }
            m14 = m13;
        }
        m17 = m14;
    }
    u32 v17 = self->mUnk18;
    At<u8>(loc8, 0x34) = 0x0;
    At<u32>(loc8, 0x0) = v17;
    u64 v18 = self->mUnk20;
    u64 v19 = At<u64>((void*)v18, 0xF0);
    u64 v20 = (u64)(s32)At<u32>((void*)v18, 0xE8);
    u64 m31;
    if ((u32)v20 == 0) {
        u64 t22 = (u64)(v19 + (v20 << 2));
        u64 m20;
        if (v19 == t22) {
            m20 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v21 = At<u64>((void*)v18, 0xB0);
            u64 t23 = (u64)(v19 - v19);
            u64 t24 = (u64)(v21 + t23);
            m20 = t24;
        }
        m31 = m20;
    } else {
        u64 t25 = (u64)(v20 << 2);
        u64 m24;
        u64 l2 = v19;
        u64 l3 = t25;
        for (;;) {
            u32 v22 = At<u32>((void*)l2, 0x0);
            if (v22 == 0xC04D4753u) {
                u64 t26 = (u64)&((f32*)(v19))[v20];
                if (l2 == t26) {
                    m24 = (u64)(u64)G_71013CE3C0;  // cold
                    break;
                } else {
                    u64 v23 = At<u64>((void*)v18, 0xB0);
                    u64 t27 = (u64)(l2 - v19);
                    u64 t28 = (u64)(v23 + t27);
                    m24 = t28;
                    break;
                }
            } else {
                u64 t29 = (u64)(l3 - 0x4ull);
                if (l3 != 0x4ull) {
                    u64 nl2 = (u64)((u64)l2 + 0x4);
                    u64 nl3 = t29;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m24 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m31 = m24;
    }
    u32 v24 = At<u32>((void*)m31, 0x0);
    u64 t30 = (u64)((u64)v24 & 0x1FFFFull);
    u64 t31 = (u64)((u64)(u64)a1 + (t30 << 4));
    u64 t32 = (u64)((u8*)t31) + 0x570160ull;
    u64 v25 = At<u64>((void*)t32, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x10);
    Floats3f r4 = ((Floats3f (*)(u64, f32, f32, f32, f32))v27)(v25, 0.0f, 0.0f, 0.0f, 0.0f);
    Fn_7100065CA0(v25, a1, (loc8 + 0x0), G_71013CB294, m17, r4.f1, r4.f2);
}
