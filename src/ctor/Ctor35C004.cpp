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

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE560[] __asm__("g_71013BE560");
extern const f32 G_71013BEAE4 __asm__("g_71013BEAE4");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71000BE514(void*, u64, void*) __asm__("Fn_71000BE514");
Floats3f Fn_710035C260(void*, void*, void*, u64, u64, void*, u64, u64, u64, void*, f32) __asm__("Fn_710035C260");
Result Fn_Init1153B4(void*) __asm__("_Z10Init1153B4P9Obj1153B4");
Floats4f Fn_RotationToQuat113A7C(void*) __asm__("_Z20RotationToQuat113A7CRK14Rotation113A7C");
f64 Fn_acos(f64) __asm__("acos");

struct Obj35C004 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

u64 Init35C004(Obj35C004* self, u64 a1, u8* a2, u64 a3, u64 a4, u32 a5, u8* a6);

// 0x710035C004
u64 Init35C004(Obj35C004* self, u64 a1, u8* a2, u64 a3, u64 a4, u32 a5, u8* a6) {
    alignas(4) u8 loc1C[0x54];
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x48);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 m29;
    if (r0 == 0) {
        m29 = r0;
    } else {
        if ((u32)a5 == 0x2u) {
            Fn_71000BE514(self, a1, a2);
        } else {
            u64 v2 = At<u64>(a2, 0x0);
            u64 v3 = At<u64>((void*)v2, 0x10);
            ((void (*)(void*))v3)(a2);
        }
        u64 v4 = self->mUnk08;
        u32 v5 = (u32)At<u8>((void*)v4, 0x75);
        u32 v6 = (u32)At<u8>((void*)v4, 0x77);
        u32 v7 = (u32)At<u8>((void*)v4, 0x74);
        Floats3f r3 = Fn_710035C260((u8*)v4 + 0x8, (u8*)v4 + 0x38, (u8*)r0 + 0xC0, a4, a3, (u8*)v4 + 0x68, (u64)v5, (u64)v6, (u64)v7, (u8*)self + 0x18, JUNK_S(0));
        u64 xj3_0 = JUNK_X(0);
        At<f32>(a6, 0x0) = r3.f0;
        At<f32>(a6, 0x4) = r3.f1;
        At<f32>(a6, 0x8) = r3.f2;
        u64 v8 = self->mUnk08;
        u32 v9 = (u32)At<u8>((void*)v8, 0x76);
        u64 m22;
        if (v9 != 0) {
            u64 m15;
            if ((u32)a5 != 0) {
                m15 = xj3_0;
            } else {
                new ((loc1C + 0x0)) Result(Fn_Init1153B4(a6));
                f32 v10 = At<f32>(loc1C, 0x0);
                f32 v11 = At<f32>(G_71013BE560, 0);
                f32 t0 = v10 * v11;
                f32 v12 = At<f32>(loc1C, 0x10);
                f32 v13 = At<f32>(loc1C, 0x14);
                f32 v14 = G_71013BEAE4;
                f32 v15 = At<f32>(loc1C, 0x4);
                f32 v16 = At<f32>(loc1C, 0x8);
                f32 v17 = At<f32>(loc1C, 0x18);
                f32 t1 = v12 * v11;
                f32 t2 = v16 * v14;
                f32 t3 = t0 - v16;
                f32 v18 = At<f32>(loc1C, 0x20);
                f32 t4 = t2 - v10;
                f32 t5 = v17 * v14;
                f32 t6 = t1 - v17;
                f32 v19 = At<f32>(loc1C, 0x24);
                f32 v20 = At<f32>(loc1C, 0x28);
                f32 t7 = v18 * v11;
                f32 t8 = v20 * v14;
                At<f32>(loc1C, 0x8) = t3;
                f32 t9 = t5 - v12;
                At<f32>(loc1C, 0x0) = t4;
                At<f32>(loc1C, 0x18) = t6;
                At<f32>(loc1C, 0x30) = t4;
                At<f32>(loc1C, 0x34) = v15;
                At<f32>(loc1C, 0x40) = v13;
                At<f32>(loc1C, 0x44) = t6;
                f32 t10 = t8 - v18;
                f32 t11 = t7 - v20;
                At<f32>(loc1C, 0x10) = t9;
                At<f32>(loc1C, 0x38) = t3;
                At<f32>(loc1C, 0x3C) = t9;
                At<f32>(loc1C, 0x20) = t10;
                At<f32>(loc1C, 0x28) = t11;
                At<f32>(loc1C, 0x48) = t10;
                At<f32>(loc1C, 0x4C) = v19;
                At<f32>(loc1C, 0x50) = t11;
                Floats4f r5 = Fn_RotationToQuat113A7C((loc1C + 0x30));
                f64 t12 = (f64)r5.f0;
                f64 t13 = -1.0 - t12;
                f64 t14 = (t13 >= 0.0) ? -1.0 : t12;
                f64 t15 = t14 + -1.0;
                f64 t16 = (t15 >= 0.0) ? 1.0 : t14;
                f64 r6 = Fn_acos(t16);
                u64 xj6_0 = JUNK_X(0);
                f32 t17 = r5.f1 * r5.f1;
                f32 t18 = __builtin_elementwise_fma(r5.f2, r5.f2, t17);
                f32 t19 = __builtin_elementwise_fma(r5.f3, r5.f3, t18);
                f32 m6;
                if (!(t19 > 0.0f)) {
                    m6 = 0.0f;
                } else {
                    v4f t20 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                    f64 v21 = G_71013BF2E0;
                    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 0);
                    v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v21, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
                    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
                    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
                    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
                    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
                    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
                    f32 t30 = t19 * vgetq_lane_f32(t29, 0);
                    m6 = t30;
                }
                f32 t31 = __builtin_fabsf(m6);
                f32 v22 = G_71013BEEAC;
                f32 m8;
                f32 m9;
                f32 m10;
                if (t31 < v22) {
                    m8 = 0.0f;
                    m9 = 0.0f;
                    m10 = 0.0f;
                } else {
                    f64 t32 = r6 + r6;
                    f32 t33 = (f32)t32;
                    f32 t34 = t33 / m6;
                    f32 t35 = r5.f1 * t34;
                    f32 t36 = r5.f2 * t34;
                    f32 t37 = r5.f3 * t34;
                    m8 = t35;
                    m9 = t36;
                    m10 = t37;
                }
                At<f32>(a6, 0x0) = m8;
                At<f32>(a6, 0x4) = m9;
                At<f32>(a6, 0x8) = m10;
                m15 = xj6_0;
            }
            m22 = m15;
        } else {
            m22 = xj3_0;
        }
        m29 = m22;
    }
    return m29;
}
