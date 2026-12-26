// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
extern u8 Vtable_71017C8608[] __asm__("g_71017C8608");
void Fn_7100065CA0(u64, void*, void*, void*, f32, f32, f32) __asm__("Fn_7100065CA0");
u32 FindLinkedEntity(void*, void*, u64, void*) __asm__("Fn_710008307C");
u64 ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct ObjBEF388 {
    u8 mPad00[0x18];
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
    u8* v0 = (u8*)self->mUnk30;
    f32 v1 = At<f32>(v0, 0x38);
    At<void*>(loc8, 0) = Vtable_71017BDB50;
    u32 r0 = FindLinkedEntity(self, (u8*)a1 + 0x38, 0x9E3A7D6B, loc8);
    u64 r1 = ResolveParamObject062890((u64)r0, a1);
    f32 m17;
    if (r1 == 0) {
        m17 = v1;
    } else {
        u64 v2 = self->mUnk20;
        At<void*>(loc8, 0) = Vtable_71017C8608;
        At<void*>(loc8, 0x8) = a1;
        At<f32>(loc8, 0x20) = f0;
        At<u64>(loc8, 0x38) = 0;
        At<u64>(loc8, 0x40) = 0;
        At<u64>(loc8, 0x10) = v2;
        At<u64>(loc8, 0x18) = r1;
        u64 v3 = self->mUnk88;
        u8* v4 = At<u8*>(v3, 0);
        u32 r2 = ((u32 (*)(u64, void*, void*))At<u64>(v4, 0x18))(v3, loc8, loc8 + 0x38);
        f32 m14;
        if (((r2 >> 0) & 1) == 0) {
            m14 = v1;
        } else {
            u64 v6 = (u64)(s32)self->mUnk90;
            if ((u32)v6 != 0) {
                u64 v7 = self->mUnk98;
                u64 t0 = v6 << 4;
                u64 l0 = t0;
                u64 l1 = (u64)v7 + 0x8;
                for (;;) {
                    u64 v8 = At<u64>(l1, 0);
                    u64 v10 = (u64)VtableEntry(v8, 0x18);
                    ((void (*)(u64, void*, void*))v10)(v8, loc8, loc8 + 0x38);
                    u64 t1 = l0 - 0x10ull;
                    if (l0 == 0x10ull) {
                        break;
                    }
                    l0 = t1;
                    l1 = (u64)l1 + 0x10;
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
                f64 v14 = At<f64>(kRsqrtMin, 0);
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
            f32 v16 = At<f32>(kEpsilon, 0);
            f32 m13;
            if (t16 < v16) {
                m13 = 0.0f;
            } else {
                f32 t17 = m9 / v15;
                f32 t18 = 0.0f - t17;
                f32 t19 = (t18 >= 0.0f) ? 0.0f : t17;
                f32 t20 = t19 + -1.0f;
                m13 = (t20 >= 0.0f) ? 1.0f : t19;
            }
            m14 = m13;
        }
        m17 = m14;
    }
    u32 v17 = self->mUnk18;
    At<u8>(loc8, 0x34) = 0;
    At<u32>(loc8, 0) = v17;
    u8* v18 = (u8*)self->mUnk20;
    u64 v19 = At<u64>(v18, 0xF0);
    u64 v20 = (u64)(s32)At<u32>(v18, 0xE8);
    u64 m31;
    if ((u32)v20 == 0) {
        u64 t22 = v19 + (v20 << 2);
        u64 m20;
        if (v19 == t22) {
            m20 = (u64)kNoParam;  // cold
        } else {
            u64 t23 = v19 - v19;
            u64 t24 = At<u64>(v18, 0xB0) + t23;
            m20 = t24;
        }
        m31 = m20;
    } else {
        u64 m24;
        u64 l2 = v19;
        u64 l3 = v20 << 2;
        for (;;) {
            u32 v22 = At<u32>(l2, 0);
            if (v22 == 0xC04D4753u) {
                u64 t26 = (u64)&((f32*)(v19))[v20];
                if (l2 == t26) {
                    m24 = (u64)kNoParam;  // cold
                    break;
                }
                u64 v23 = At<u64>(v18, 0xB0);
                u64 t27 = l2 - v19;
                u64 t28 = v23 + t27;
                m24 = t28;
                break;
            }
            u64 t29 = l3 - 4;
            if (l3 == 4) {
                m24 = (u64)kNoParam;
                break;
            }
            l2 = (u64)l2 + 0x4;
            l3 = t29;
        }
        m31 = m24;
    }
    u32 v24 = At<u32>(m31, 0);
    u64 t30 = (u64)v24 & 0x1FFFFull;
    u8* t31 = (u8*)((u64)((u64)a1 + (t30 << 4)));
    u8* t32 = (u8*)((u64)(t31) + 0x570160ull);
    u64 v25 = At<u64>(t32, 0);
    u8* v26 = At<u8*>(v25, 0);
    u64 v27 = At<u64>(v26, 0x10);
    Floats3f r4 = ((Floats3f (*)(u64, f32, f32, f32, f32))v27)(v25, 0.0f, 0.0f, 0.0f, 0.0f);
    Fn_7100065CA0(v25, a1, loc8, kNoRef, m17, r4.f1, r4.f2);
}
