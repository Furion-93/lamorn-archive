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

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");
void Fn_71006FF9F0(void*, u64, f32, f32) __asm__("Fn_71006FF9F0");
u64 Fn_7100A1310C(void*, void*, void*, f32) __asm__("Fn_7100A1310C");
u64 Fn_7100A131B0(void*, void*, void*, void*, void*, f32) __asm__("Fn_7100A131B0");
Floats3f Fn_InitB22850(void*, void*, void*, f32) __asm__("_Z10InitB22850P9ObjB22850PhS1_");
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");
Floats3f Fn_RotateYA130C0(void*, f32) __asm__("_Z13RotateYA130C0PK11Vec3_8ECE60f");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct ObjB225B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x14];
    u32 mUnk3C;  // 0x3C
    u8 mPad40[0x150];
    f32 mUnk190;  // 0x190
    u8 mPad194[0x4];
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
};

void Fn_7100B225B4(ObjB225B4* self, u8* a1, u64 a2) __asm__("Fn_7100B225B4");

// 0x7100B225B4
void Fn_7100B225B4(ObjB225B4* self, u8* a1, u64 a2) {
    alignas(4) u8 loc44[0xC];
    alignas(8) u8 loc38[0xC];
    alignas(4) u8 loc2C[0xC];
    alignas(8) u8 loc20[0xC];
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    u64 v0 = self->mUnk20;
    u64 t0 = (u64)(a1) + 0x6F0268ull;
    u64 v1 = At<u64>((void*)t0, 0x0);
    u64 v2 = At<u64>((void*)v0, 0x38);
    u64 v3 = At<u64>((void*)v1, 0x20);
    f32 v4 = At<f32>((void*)v2, 0x8);
    f32 v5 = At<f32>((void*)v2, 0xC);
    f32 v6 = At<f32>((void*)v2, 0x18);
    f32 v7 = At<f32>((void*)v2, 0x1C);
    At<f32>(loc38, 0x0) = v5;
    At<f32>(loc38, 0x4) = v7;
    f32 v8 = At<f32>((void*)v2, 0x28);
    f32 v9 = At<f32>((void*)v2, 0x2C);
    At<f32>(loc38, 0x8) = v9;
    At<f32>(loc2C, 0x0) = v4;
    At<f32>(loc2C, 0x4) = v6;
    At<f32>(loc2C, 0x8) = v8;
    f32 m1;
    f32 m2;
    if (v3 == 0) {
        m1 = 0.0f;  // cold
        m2 = 1.0f;  // cold
    } else {
        u64 v10 = At<u64>((void*)v3, 0x38);
        f32 v11 = At<f32>((void*)v10, 0x3C);
        f32 t1 = v11 - v5;
        f32 v12 = At<f32>((void*)v10, 0x44);
        f32 t2 = v12 - v9;
        m1 = t1;
        m2 = t2;
    }
    At<f32>(loc20, 0x0) = m1;
    At<u32>(loc20, 0x4) = 0x0;
    At<f32>(loc20, 0x8) = m2;
    f32 m17;
    f32 m16;
    f32 m18;
    if ((u32)a2 != 0) {
        f32 m6;  // cold
        f32 m5;  // cold
        f32 m7;  // cold
        if ((u32)a2 != 0x1u) {  // cold
            m6 = 0.0f;  // cold
            m5 = 0.0f;  // cold
            m7 = 0.0f;  // cold
        } else {
            At<f32>(loc44, 0x0) = m1;  // cold
            At<u32>(loc44, 0x4) = 0x0;  // cold
            At<f32>(loc44, 0x8) = m2;  // cold
            Floats3f r0 = Fn_SafeNormalized((loc44 + 0x0));  // cold
            f32 t3 = -(r0.f0);  // cold
            f32 t4 = -(r0.f1);  // cold
            f32 t5 = -(r0.f2);  // cold
            m6 = t4;  // cold
            m5 = t3;  // cold
            m7 = t5;  // cold
        }
        m17 = m6;  // cold
        m16 = m5;  // cold
        m18 = m7;  // cold
    } else {
        f32 v13 = self->mUnk19C;
        At<u32>(loc8, 0x8) = 0x0;
        At<u64>(loc8, 0x0) = 0x0;
        u64 r1 = Fn_7100A131B0((loc38 + 0x0), (loc2C + 0x0), (u8*)self + 0x190, (loc14 + 0x0), (loc8 + 0x0), v13);
        f32 m12;
        f32 m11;
        f32 m13;
        if ((((u32)r1 >> 0) & 1) == 0) {
            m12 = 0.0f;  // cold
            m11 = 0.0f;  // cold
            m13 = 0.0f;  // cold
        } else {
            f32 v14 = self->mUnk190;
            At<u32>(loc44, 0x4) = 0x0;
            f32 v15 = At<f32>(loc8, 0x0);
            f32 t6 = v14 - v15;
            f32 v16 = self->mUnk198;
            f32 v17 = At<f32>(loc8, 0x8);
            At<f32>(loc44, 0x0) = t6;
            f32 t7 = v16 - v17;
            At<f32>(loc44, 0x8) = t7;
            Floats3f r2 = Fn_SafeNormalized((loc44 + 0x0));
            m12 = r2.f1;
            m11 = r2.f0;
            m13 = r2.f2;
        }
        m17 = m12;
        m16 = m11;
        m18 = m13;
    }
    f32 t8 = v6 * m17;
    f32 t9 = __builtin_elementwise_fma(m16, v4, t8);
    f32 t10 = m16 + m16;
    f32 t11 = m17 + m17;
    u64 v18 = At<u64>((void*)v0, 0x90);
    f32 t12 = __builtin_elementwise_fma(m18, v8, t9);
    f32 t13 = m18 + m18;
    f32 t14 = t10 * t12;
    f32 t15 = t11 * t12;
    f32 t16 = t13 * t12;
    f32 t17 = v4 - t14;
    f32 t18 = v6 - t15;
    f32 t19 = v8 - t16;
    At<f32>(loc14, 0x0) = t17;
    At<f32>(loc14, 0x4) = t18;
    At<f32>(loc14, 0x8) = t19;
    f32 r3 = Fn_RandomRangeF(v18, -45.0f, 45.0f);
    Floats3f r4 = Fn_RotateYA130C0((loc14 + 0x0), r3);
    At<f32>(loc44, 0x8) = r4.f2;
    At<f32>(loc44, 0x0) = r4.f0;
    At<f32>(loc44, 0x4) = r4.f1;
    f32 t20 = r4.f1 * 0.0f;
    f32 t21 = __builtin_elementwise_fma(m1, r4.f0, t20);
    f32 t22 = __builtin_elementwise_fma(m1, m1, 0.0f);
    f32 t23 = __builtin_elementwise_fma(m2, r4.f2, t21);
    f32 t24 = __builtin_elementwise_fma(m2, m2, t22);
    f32 t25 = t23 * t23;
    f32 t26 = t24 - t25;
    u32 m24;
    if (!(t26 > 0.0f)) {
        m24 = 0x1;  // cold
    } else {
        v4f t27 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v19 = G_71013BF2E0;
        v4f t28 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t26, vdupq_n_f32(0), 0), 0), t27, 0);
        v4f t29 = vcombine_f32(vget_low_f32(vmaxq_f32(t28, vreinterpretq_f32_f64(vsetq_lane_f64(v19, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t30 = vcombine_f32(vrsqrte_f32(vget_low_f32(t29)), vdup_n_f32(0));
        v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
        v4f t32 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t31)), vdup_n_f32(0));
        v4f t33 = vcombine_f32(vmul_f32(vget_low_f32(t30), vget_low_f32(t32)), vdup_n_f32(0));
        v4f t34 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
        v4f t35 = vcombine_f32(vrsqrts_f32(vget_low_f32(t29), vget_low_f32(t34)), vdup_n_f32(0));
        v4f t36 = vcombine_f32(vmul_f32(vget_low_f32(t33), vget_low_f32(t35)), vdup_n_f32(0));
        f32 t37 = t26 * vgetq_lane_f32(t36, 0);
        u32 t38 = (u32)((t37 < 2.0f) ? 1 : 0);
        m24 = t38;
    }
    f32 m37;
    f32 m38;
    f32 m33;
    f32 m34;
    if ((!(t23 > 0.0f)) || (!(((m24 >> 0) & 1) != 0))) {
        u64 r5 = Fn_7100A1310C(self, (loc38 + 0x0), (loc44 + 0x0), 15.0f);
        f32 m25;
        f32 m26;
        if ((((u32)r5 >> 0) & 1) != 0) {
            m25 = r4.f0;
            m26 = r4.f2;
        } else {
            Floats3f r6 = Fn_InitB22850(self, (loc14 + 0x0), (loc20 + 0x0), JUNK_S(0));
            m25 = r6.f0;
            m26 = r6.f2;
        }
        m37 = m25;
        m38 = m26;
    } else {
        Floats3f r7 = Fn_InitB22850(self, (loc14 + 0x0), (loc20 + 0x0), t23);
        m33 = r7.f0;
        m34 = r7.f2;
        m37 = m33;
        m38 = m34;
    }
    u32 v20 = self->mUnk3C;
    u64 t39 = (u64)((u64)v20 & 0x1FFFFull);
    u64 t40 = (u64)((u64)(u64)a1 + (t39 << 4));
    u64 t41 = (u64)((u8*)t40) + 0x570160ull;
    u64 v21 = At<u64>((void*)t41, 0x0);
    u64 v22 = At<u64>((void*)v21, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x10);
    ((void (*)(u64))v23)(v21);
    Fn_71006FF9F0(a1, v21, m37, m38);
}
