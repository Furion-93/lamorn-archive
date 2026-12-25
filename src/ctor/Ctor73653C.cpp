// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
Floats3f Fn_71002BF7C0(u64, u64, f32) __asm__("Fn_71002BF7C0");
void Fn_Ctrl7367A0_SetMode(void*, u64, u32) __asm__("_ZN10Ctrl7367A07SetModeEP11World7367A0j");
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3");

struct Obj73653C {
    u8 mPad0[0x230];
    u64 mUnk230;  // 0x230
    u32 mUnk238;  // 0x238
    u8 mPad23C[0x250];
    u32 mUnk48C;  // 0x48C
    u64 mUnk490;  // 0x490
    u32 mUnk498;  // 0x498
    u8 mPad49C[0xB4];
    u8 mUnk550;  // 0x550
    u8 mUnk551;  // 0x551
    u8 mPad552[0xB];
    u8 mUnk55D;  // 0x55D
};

u64 Init73653C(Obj73653C* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x710073653C
u64 Init73653C(Obj73653C* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    void* m19;
    if ((u32)a2 == 0x2u) {
        u32 v0 = (u32)self->mUnk551;
        if (!(v0 != 0)) {
            self->mUnk550 = 0x0;
            self->mUnk55D = 0x0;
            Fn_Ctrl7367A0_SetMode(self, a1, 0x0);
        }
        m19 = self;
    } else {
        void* m12;
        if ((u32)a2 == 0) {
            self->mUnk550 = 0x1;
            self->mUnk55D = 0x1;
            Fn_Ctrl7367A0_SetMode(self, a1, 0x1);
            u64 v1 = self->mUnk230;
            self->mUnk48C = 0x0;
            self->mUnk490 = v1;
            u32 v2 = self->mUnk238;
            self->mUnk498 = v2;
            m12 = self;
        } else {
            m12 = self;
        }
        m19 = m12;
    }
    u64 v3 = At<u64>((void*)m19, 0x30);
    u32 v4 = (u32)At<u8>((void*)v3, 0x128);
    if (v4 != 0) {
        if ((u32)a2 != 0x1u) {
            if (!((u32)a2 != 0)) {
                u64 v5 = At<u64>((void*)m19, 0x20);
                Floats3f r2 = Fn_71002BF7C0(a1, v5, f0);
                At<f32>((void*)m19, 0x420) = r2.f0;
                At<f32>((void*)m19, 0x424) = r2.f1;
                At<f32>((void*)m19, 0x428) = r2.f2;
                f32 r3 = Fn_Vec3Length((u8*)m19 + 0x420);
                f32 t0 = __builtin_fabsf(r3);
                At<f32>((void*)m19, 0x444) = r3;
                f32 v6 = G_71013BEEAC;
                At<f32>((void*)m19, 0x448) = r3;
                f32 m20;
                f32 m21;
                f32 m22;
                if (t0 < v6) {
                    m20 = 0.0f;
                    m21 = 0.0f;
                    m22 = 0.0f;
                } else {
                    f32 v7 = At<f32>((void*)m19, 0x428);
                    f32 t1 = 1.0f / r3;
                    f32 v8 = At<f32>((void*)m19, 0x420);
                    f32 v9 = At<f32>((void*)m19, 0x424);
                    f32 t2 = t1 * v8;
                    f32 t3 = t1 * v9;
                    f32 t4 = t1 * v7;
                    m20 = t2;
                    m21 = t3;
                    m22 = t4;
                }
                At<f32>((void*)m19, 0x490) = m20;
                At<f32>((void*)m19, 0x494) = m21;
                At<f32>((void*)m19, 0x498) = m22;
            }
        } else {
            f32 v10 = At<f32>((void*)m19, 0x444);
            f32 v11 = G_71013BEEAC;
            f32 t5 = __builtin_fabsf(v10);
            At<f32>((void*)m19, 0x448) = v10;
            f32 m33;
            f32 m32;
            f32 m31;
            f32 m34;
            if (t5 < v11) {
                m33 = 0.0f;
                m32 = 0.0f;
                m31 = 0.0f;
                m34 = v10;
            } else {
                f32 v12 = At<f32>((void*)m19, 0x420);
                f32 t6 = 1.0f / v10;
                f32 v13 = At<f32>((void*)m19, 0x428);
                f32 t7 = t6 * v12;
                f32 v14 = At<f32>((void*)m19, 0x424);
                f32 t8 = t6 * v14;
                f32 t9 = t6 * v13;
                m33 = t7;
                m32 = t8;
                m31 = t9;
                m34 = v13;
            }
            u32 v15 = At<u32>((void*)m19, 0xC8);
            At<f32>((void*)m19, 0x490) = m33;
            At<f32>((void*)m19, 0x494) = m32;
            u64 t10 = (u64)((u64)v15 & 0x1FFFFull);
            At<f32>((void*)m19, 0x498) = m31;
            u64 t11 = (u64)((Stride<16>*)(u64)a1 + t10);
            u64 t12 = (u64)((u8*)t11) + 0x570160ull;
            u64 v16 = At<u64>((void*)t12, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            ((void (*)(u64, f32, f32, f32, f32))v18)(v16, m31, m32, m33, m34);
            f32 v19 = At<f32>((void*)v16, 0x2FC);
            f32 t13 = 1.0f / f0;
            f32 v20 = At<f32>((void*)v16, 0x300);
            f32 v21 = At<f32>((void*)v16, 0x304);
            f32 t14 = t13 * v19;
            f32 t15 = t13 * v20;
            f32 t16 = t13 * v21;
            At<f32>((void*)m19, 0x420) = t14;
            f32 t17 = t14 * t14;
            f32 t18 = __builtin_elementwise_fma(t15, t15, t17);
            At<f32>((void*)m19, 0x428) = t16;
            At<f32>((void*)m19, 0x424) = t15;
            f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
            f32 m38;
            if (!(t19 > 0.0f)) {
                m38 = 0.0f;
            } else {
                v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v22 = G_71013BF2E0;
                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
                v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v22, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                f32 t30 = t19 * vgetq_lane_f32(t29, 0);
                m38 = t30;
            }
            At<f32>((void*)m19, 0x444) = m38;
        }
    }
    u64 v23 = (u64)(s32)At<u32>((void*)m19, 0x100);
    u64 v24 = At<u64>((void*)m19, 0xF8);
    u64 t31 = (u64)(v23 << 4);
    u64 t32 = (u64)((u8*)v24) + t31;
    u64 v25 = At<u64>((void*)t32, 0x0);
    u64 v26 = At<u64>((void*)v25, 0x0);
    u64 v27 = At<u64>((void*)v26, 0x130);
    return ((u64 (*)(u64, u64, u64, u64, u64, f32, f32, f32, f32))v27)(v25, a1, (u64)(u32)a2, a3, v27, f0, JUNK_S(1), JUNK_S(2), JUNK_S(3));
}
