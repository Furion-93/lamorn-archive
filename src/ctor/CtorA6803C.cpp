// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BE74C[] __asm__("g_71013BE74C") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
u64 Fn_7100503840(u64, u64, f32) __asm__("Fn_7100503840");
u64 Fn_71005F4A6C(u64) __asm__("Fn_71005F4A6C");
void Fn_7100A68334(u64, void*) __asm__("Fn_7100A68334");
Floats3f Fn_7100A68374(void*, u64) __asm__("Fn_7100A68374");
u64 Fn_7100A68408(u64, u64) __asm__("Fn_7100A68408");
f32 Fn_AngleBetween93CFE0(f32, f32, f32, f32) __asm__("_Z18AngleBetween93CFE0ffff");
u64 Fn_InitA68788(void*, u64, void*) __asm__("_Z10InitA68788P9ObjA68788PhS1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");

struct ObjA6803C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x168];
    u32 mUnk1A4;  // 0x1A4
    u32 mUnk1A8;  // 0x1A8
    u32 mUnk1AC;  // 0x1AC
    u32 mUnk1B0;  // 0x1B0
    u32 mUnk1B4;  // 0x1B4
    u32 mUnk1B8;  // 0x1B8
    u32 mUnk1BC;  // 0x1BC
    u32 mUnk1C0;  // 0x1C0
    u8 mPad1C4[0x8];
    u32 mUnk1CC;  // 0x1CC
    u8 mUnk1D0;  // 0x1D0
    u8 mPad1D1[0x3];
    u32 mUnk1D4;  // 0x1D4
    u8 mPad1D8[0x78];
    u32 mUnk250;  // 0x250
    u32 mUnk254;  // 0x254
    f32 mUnk258;  // 0x258
    u8 mPad25C[0x2C0];
    u32 mUnk51C;  // 0x51C
    u8 mUnk520;  // 0x520
};

u64 Fn_7100A6803C(ObjA6803C* self, u64 a1, u32 a2) __asm__("Fn_7100A6803C");

// 0x7100A6803C
u64 Fn_7100A6803C(ObjA6803C* self, u64 a1, u32 a2) {
    alignas(16) u8 loc20[0x10];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk20;
    u32 v1 = (u32)self->mUnk520;
    f32 m1;
    f32 m0;
    f32 m2;
    if (v1 != 0) {
        self->mUnk520 = 0x0;  // cold
        u64 v2 = At<u64>(self, 0x514);  // cold
        At<u64>(loc20, 0x0) = v2;  // cold
        u32 v3 = self->mUnk51C;  // cold
        At<u32>(loc20, 0x8) = v3;  // cold
        f32 v4 = At<f32>(loc20, 0x0);  // cold
        f32 v5 = At<f32>(loc20, 0x4);  // cold
        f32 v6 = At<f32>(loc20, 0x8);  // cold
        m1 = v5;  // cold
        m0 = v4;  // cold
        m2 = v6;  // cold
    } else {
        Floats3f r0 = Fn_7100A68374(self, a1);
        At<f32>(loc20, 0x0) = r0.f0;
        At<f32>(loc20, 0x4) = r0.f1;
        At<f32>(loc20, 0x8) = r0.f2;
        m1 = r0.f1;
        m0 = r0.f0;
        m2 = r0.f2;
    }
    u64 v7 = At<u64>((void*)v0, 0x38);
    f32 v8 = At<f32>((void*)v7, 0x3C);
    f32 v9 = At<f32>((void*)v7, 0x40);
    f32 v10 = At<f32>((void*)v7, 0x44);
    f32 t0 = m1 - v9;
    f32 t1 = m0 - v8;
    At<f32>(loc14, 0x0) = t1;
    At<f32>(loc14, 0x4) = t0;
    f32 t2 = m2 - v10;
    At<f32>(loc14, 0x8) = t2;
    u64 r1 = Fn_7100A68408(v0, a1);
    u64 m20;
    if (r1 == 0) {
        m20 = r1;
    } else {
        u64 v11 = At<u64>(loc20, 0x0);
        At<u64>(loc8, 0x0) = v11;
        u32 v12 = At<u32>(loc20, 0x8);
        At<u32>(loc8, 0x8) = v12;
        if (!((((u32)a2 >> 0) & 1) == 0)) {
            Floats3f r2 = Fn_Normalized((loc14 + 0x0));
            u64 v13 = self->mUnk30;
            f32 v14 = At<f32>((void*)v13, 0x400);
            f32 t3 = r2.f0 * v14;
            f32 t4 = r2.f1 * v14;
            f32 t5 = r2.f2 * v14;
            f32 v15 = At<f32>(loc14, 0x0);
            f32 v16 = At<f32>(loc14, 0x4);
            f32 t6 = v15 - t3;
            f32 t7 = v16 - t4;
            f32 v17 = At<f32>(loc14, 0x8);
            f32 t8 = v17 - t5;
            f32 t9 = v8 + t6;
            f32 t10 = v9 + t7;
            At<f32>(loc8, 0x0) = t9;
            At<f32>(loc8, 0x4) = t10;
            f32 t11 = v10 + t8;
            At<f32>(loc8, 0x8) = t11;
        }
        Fn_7100A68334(r1, (loc8 + 0x0));
        u64 v18 = At<u64>(loc20, 0x0);
        At<u64>(self, 0x1C4) = v18;
        u32 v19 = (u32)self->mUnk1D0;
        u32 v20 = At<u32>(loc20, 0x8);
        self->mUnk1CC = v20;
        if (!(v19 != 0)) {
            self->mUnk1D0 = 0x1;
        }
        f32 v21 = At<f32>(loc14, 0x0);
        f32 v22 = At<f32>(loc14, 0x4);
        u64 v23 = (u64)(s32)self->mUnk1D4;
        u64 t12 = (u64)((u64)((u64)self + 0x1D4) + (u64)(s64)(s32)(u32)v23 * (u64)(s64)(s32)0xCu);
        u32 v24 = At<u32>(loc20, 0x8);
        f32 t13 = v21 * v21;
        f32 t14 = __builtin_elementwise_fma(v22, v22, t13);
        f32 v25 = At<f32>(loc14, 0x8);
        At<u32>((void*)t12, 0xC) = v24;
        u64 v26 = At<u64>(loc20, 0x0);
        f32 t15 = __builtin_elementwise_fma(v25, v25, t14);
        At<u64>((void*)t12, 0x4) = v26;
        u32 v27 = self->mUnk1D4;
        u32 t16 = (u32)(v27 + 0x1u);
        self->mUnk1D4 = t16;
        f32 m10;
        v4f m11;
        if (!(t15 > 0.0f)) {
            m10 = 0.0f;  // cold
            m11 = vsetq_lane_f32(v25, vdupq_n_f32(0), 0);  // cold
        } else {
            v4f t17 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
            f64 v28 = At<f64>(G_71013BF2E0, 0);
            v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t15, vdupq_n_f32(0), 0), 0), t17, 0);
            v4f t19 = vcombine_f32(vget_low_f32(vmaxq_f32(t18, vreinterpretq_f32_f64(vsetq_lane_f64(v28, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vrsqrte_f32(vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vmul_f32(vget_low_f32(t20), vget_low_f32(t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t19), vget_low_f32(t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
            f32 t27 = t15 * vgetq_lane_f32(t26, 0);
            m10 = t27;
            m11 = t26;
        }
        u32 v29 = self->mUnk38;
        self->mUnk258 = m10;
        u64 t28 = (u64)((u64)v29 & 0x1FFFFull);
        u64 t29 = (u64)((Stride<16>*)(u64)a1 + t28);
        u64 t30 = (u64)((u8*)t29) + 0x570160ull;
        u64 v30 = At<u64>((void*)t30, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x0);
        u64 v32 = At<u64>((void*)v31, 0x10);
        ((void (*)(u64, f32, f32, f32, f32))v32)(v30, m10, vgetq_lane_f32(m11, 0), 0.0f, 0.0f);
        u64 r5 = Fn_71005F4A6C(v30);
        u64 v33 = At<u64>((void*)v0, 0x38);
        f32 v34 = At<f32>((void*)v33, 0x8);
        f32 v35 = At<f32>((void*)v33, 0x28);
        u64 r6 = Fn_InitA68788(self, a1, (loc20 + 0x0));
        u32 v36 = self->mUnk250;
        self->mUnk254 = v36;
        f32 m15;
        u32 m17;
        if ((((u32)r6 >> 0) & 1) == 0) {
            f32 v37 = At<f32>(loc14, 0x0);  // warm 1
            f32 t31 = -(v34);  // warm 1
            f32 t32 = -(v35);  // warm 1
            f32 v38 = At<f32>(loc14, 0x8);  // warm 1
            self->mUnk250 = 0x2;  // warm 1
            f32 r7 = Fn_AngleBetween93CFE0(t31, t32, v37, v38);  // warm 1
            u32 v39 = self->mUnk1A8;  // warm 1
            f32 v40 = At<f32>(G_71013BE74C, 0);  // warm 1
            f32 t33 = r7 * v40;  // warm 1
            Fn_7100503840(r5, (u64)v39, t33);  // warm 1
            u32 v41 = self->mUnk1B0;  // warm 1
            Fn_7100503840(r5, (u64)v41, 0.0f);  // warm 1
            u32 v42 = self->mUnk1B8;  // warm 1
            Fn_7100503840(r5, (u64)v42, t33);  // warm 1
            u32 v43 = self->mUnk1BC;  // warm 1
            m15 = t33;  // warm 1
            m17 = v43;  // warm 1
        } else {
            f32 v44 = At<f32>(loc14, 0x0);
            f32 v45 = At<f32>(loc14, 0x8);
            self->mUnk250 = 0x1;
            f32 r11 = Fn_AngleBetween93CFE0(v34, v35, v44, v45);
            u32 v46 = self->mUnk1A4;
            f32 v47 = At<f32>(G_71013BE4D4, 0);
            f32 t34 = r11 * v47;
            Fn_7100503840(r5, (u64)v46, t34);
            u32 v48 = self->mUnk1AC;
            Fn_7100503840(r5, (u64)v48, 0.0f);
            u32 v49 = self->mUnk1B4;
            Fn_7100503840(r5, (u64)v49, t34);
            u32 v50 = self->mUnk1C0;
            m15 = t34;
            m17 = v50;
        }
        u64 r15 = Fn_7100503840(r5, (u64)m17, m15);
        m20 = r15;
    }
    return m20;
}
