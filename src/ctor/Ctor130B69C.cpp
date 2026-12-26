// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "util/Opaque.h"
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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_710022D6C0(void*, void*, f32) __asm__("Fn_710022D6C0");
void Fn_7100461E8C(void*, u64) __asm__("Fn_7100461E8C");
u64 Fn_7100461EA8(void*) __asm__("Fn_7100461EA8");
f32 Fn_710076D6F8(u64) __asm__("Fn_710076D6F8");
u64 Fn_FindEntityRecord556F30(u64, void*) __asm__("_Z22FindEntityRecord556F30P10EntityBaseP11EntityWorld");
u64 Fn_Mover7273B8_AddOffset(void*, void*) __asm__("_ZN11Mover7273B89AddOffsetEPK11Vec3_7273B8");
Floats3f Fn_QueryValue447820(u64, void*) __asm__("_Z16QueryValue447820RK8ParamSetP11EntityWorld");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj130B69C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xC];
    u32 mUnk44;  // 0x44
    u8 mPad48[0x28];
    u64 mUnk70;  // 0x70
};

void Fn_710130B69C(Obj130B69C* self, u8* a1, u8* a2) __asm__("Fn_710130B69C");

// 0x710130B69C
void Fn_710130B69C(Obj130B69C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc4[0xC];
    alignas(4) u8 loc0[0x4];
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x20);
    if (!(v1 == 0)) {
        Floats3f r0 = Fn_QueryValue447820(v1, a1);
        f32 t1 = r0.f0 * r0.f0;
        f32 t2 = __builtin_elementwise_fma(r0.f1, r0.f1, t1);
        f32 t3 = __builtin_elementwise_fma(r0.f2, r0.f2, t2);
        f32 m3;
        if (!(t3 > 0.0f)) {
            m3 = 0.0f;  // cold
        } else {
            v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v2 = At<f64>(G_71013BF2E0, 0);
            v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
            v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
            v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
            v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
            v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
            f32 t14 = t3 * vgetq_lane_f32(t13, 0);
            m3 = t14;
        }
        u64 v3 = self->mUnk30;
        f32 v4 = At<f32>((void*)v3, 0x420);
        u64 v5 = At<u64>(a2, 0x0);
        f32 m32;
        if (v5 == 0) {
            u64 r1 = Fn_7100461EA8(a2);  // cold
            f32 m8;  // cold
            if (r1 == 0) {  // cold
                f32 t15 = m3 * v4;  // cold
                m8 = t15;  // cold
            } else {
                u32 v6 = At<u32>((void*)r1, 0xC);  // cold
                u64 v7 = self->mUnk70;  // cold
                Fn_7100461E8C((loc0 + 0x0), (u64)v6);  // cold
                u32 v8 = At<u32>((void*)v7, 0x0);  // cold
                u32 v9 = At<u32>(loc0, 0x0);  // cold
                At<u32>(loc4, 0x0) = v8;  // cold
                At<u32>(loc4, 0x4) = v9;  // cold
                f32 r3 = Fn_710022D6C0((loc4 + 0x0), a1, 0.0f);  // cold
                m8 = r3;  // cold
            }
            m32 = m8;  // cold
        } else {
            u32 v10 = At<u32>((void*)v5, 0x8);
            f32 m24;
            if (v10 != 0xF4E73F72u) {
                u64 r4 = Fn_7100461EA8(a2);  // cold
                f32 m16;  // cold
                if (r4 == 0) {  // cold
                    f32 t16 = m3 * v4;  // cold
                    m16 = t16;  // cold
                } else {
                    u32 v11 = At<u32>((void*)r4, 0xC);  // cold
                    u64 v12 = self->mUnk70;  // cold
                    Fn_7100461E8C((loc0 + 0x0), (u64)v11);  // cold
                    u32 v13 = At<u32>((void*)v12, 0x0);  // cold
                    u32 v14 = At<u32>(loc0, 0x0);  // cold
                    At<u32>(loc4, 0x0) = v13;  // cold
                    At<u32>(loc4, 0x4) = v14;  // cold
                    f32 r6 = Fn_710022D6C0((loc4 + 0x0), a1, 0.0f);  // cold
                    m16 = r6;  // cold
                }
                m24 = m16;  // cold
            } else {
                f32 v15 = At<f32>((void*)v5, 0xC);
                m24 = v15;
            }
            m32 = m24;
        }
        if (!(!(m32 > 0.0f))) {
            u64 v16 = self->mUnk20;
            At<u32>(loc4, 0x4) = 0x0;
            u64 v17 = At<u64>((void*)v1, 0x38);
            u64 v18 = At<u64>((void*)v16, 0x38);
            f32 v19 = At<f32>((void*)v17, 0x3C);
            f32 v20 = At<f32>((void*)v17, 0x44);
            f32 v21 = At<f32>((void*)v18, 0x3C);
            f32 v22 = At<f32>((void*)v18, 0x44);
            f32 t17 = v21 - v19;
            At<f32>(loc4, 0x0) = t17;
            f32 t18 = v22 - v20;
            At<f32>(loc4, 0x8) = t18;
            Floats3f r7 = Fn_SafeNormalized((loc4 + 0x0));
            u32 v23 = self->mUnk44;
            u64 t19 = Opaque((u64)((u64)v23 & 0x1FFFFull));
            u64 t20 = (u64)((u64)(u64)a1 + (t19 << 4));
            u64 t21 = (u64)((u8*)t20) + 0x570160ull;
            u64 v24 = At<u64>((void*)t21, 0x0);
            u64 v25 = At<u64>((void*)v24, 0x0);
            u64 v26 = At<u64>((void*)v25, 0x10);
            ((void (*)(u64))v26)(v24);
            u64 r9 = Fn_FindEntityRecord556F30(v24, a1);
            if (!(r9 == 0)) {
                f32 t22 = m32 * r7.f0;
                f32 t23 = m32 * r7.f1;
                f32 t24 = m32 * r7.f2;
                f32 r10 = Fn_710076D6F8(v24);
                f32 t25 = t22 * r10;
                f32 t26 = t23 * r10;
                f32 t27 = t24 * r10;
                At<f32>(loc4, 0x0) = t25;
                At<f32>(loc4, 0x4) = t26;
                At<f32>(loc4, 0x8) = t27;
                Fn_Mover7273B8_AddOffset((u8*)r9 + 0x10, (loc4 + 0x0));
            }
        }
    }
}
