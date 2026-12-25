// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
void Fn_AimAt77F2B0(void*, void*, void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_Z11AimAt77F2B0PK9AudioVec3P11Aimer77F2B0S1_");
Floats3f Fn_Mover7F0140_Predict(void*, f32, f32, f32, f32, f32, f32, f32) __asm__("_ZNK11Mover7F01407PredictEv");

struct ObjE9B8E8 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

void Fn_7100E9B8E8(ObjE9B8E8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) __asm__("Fn_7100E9B8E8");

// 0x7100E9B8E8
void Fn_7100E9B8E8(ObjE9B8E8* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    alignas(4) u8 loc4[0xC];
    Floats3f r0 = Fn_Mover7F0140_Predict(a2, f0, f1, f2, f3, f4, f5, f6);
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = At<f32>(a1, 0x8);
    At<f32>(loc4, 0x0) = r0.f0;
    At<f32>(loc4, 0x4) = r0.f1;
    At<f32>(loc4, 0x8) = r0.f2;
    u64 v3 = self->mUnk10;
    f32 t0 = r0.f1 - v1;
    u32 v4 = (u32)At<u8>((void*)v3, 0x19);
    f32 t1 = r0.f0 - v0;
    f32 t2 = r0.f2 - v2;
    void* m3;
    f32 m0;
    f32 m1;
    f32 m2;
    if (v4 == 0) {
        m3 = a2;  // cold
        m0 = r0.f0;  // cold
        m1 = r0.f1;  // cold
        m2 = r0.f2;  // cold
    } else {
        u32 v5 = (u32)At<u8>((void*)v3, 0x1B);
        f32 v6 = At<f32>(a2, 0x60);
        f32 v7 = At<f32>(a2, 0x50);
        f32 v8 = At<f32>(a2, 0x70);
        f32 t3 = (v5 == 0x0u) ? 0.0f : v6;
        f32 t4 = (v5 == 0x0u) ? 0.0f : v7;
        f32 t5 = (v5 == 0x0u) ? 1.0f : v8;
        f32 t6 = t0 * t3;
        f32 t7 = __builtin_elementwise_fma(t1, t4, t6);
        f32 t8 = __builtin_elementwise_fma(t2, t5, t7);
        f32 t9 = t4 * t8;
        f32 t10 = t3 * t8;
        f32 t11 = t5 * t8;
        f32 t12 = r0.f0 - t9;
        f32 t13 = r0.f1 - t10;
        f32 t14 = r0.f2 - t11;
        At<f32>(loc4, 0x0) = t12;
        At<f32>(loc4, 0x4) = t13;
        At<f32>(loc4, 0x8) = t14;
        m3 = a2;
        m0 = t12;
        m1 = t13;
        m2 = t14;
    }
    u32 v9 = (u32)At<u8>((void*)v3, 0x18);
    f32 m8;
    f32 m9;
    f32 m10;
    if (v9 == 0) {
        m8 = m0;
        m9 = m1;
        m10 = m2;
    } else {
        u32 v10 = (u32)At<u8>((void*)v3, 0x1B);
        f32 m5;
        f32 m7;
        f32 m6;
        if (v10 == 0) {
            m5 = 0.0f;
            m7 = -1.0f;
            m6 = 0.0f;
        } else {
            f32 v11 = At<f32>((void*)m3, 0x48);
            f32 t15 = -(v11);
            f32 v12 = At<f32>((void*)m3, 0x58);
            f32 v13 = At<f32>((void*)m3, 0x68);
            f32 t16 = -(v12);
            f32 t17 = -(v13);
            m5 = t16;
            m7 = t15;
            m6 = t17;
        }
        f32 t18 = t0 * m5;
        f32 t19 = __builtin_elementwise_fma(t1, m7, t18);
        f32 t20 = __builtin_elementwise_fma(t2, m6, t19);
        f32 t21 = m7 * t20;
        f32 t22 = m5 * t20;
        f32 t23 = m6 * t20;
        f32 t24 = m0 - t21;
        f32 t25 = m1 - t22;
        f32 t26 = m2 - t23;
        At<f32>(loc4, 0x0) = t24;
        At<f32>(loc4, 0x4) = t25;
        At<f32>(loc4, 0x8) = t26;
        m8 = t24;
        m9 = t25;
        m10 = t26;
    }
    u32 v14 = (u32)At<u8>((void*)v3, 0x1A);
    f32 m12;
    f32 m13;
    f32 m14;
    f32 m15;
    f32 m16;
    f32 m17;
    if (v14 == 0) {
        m12 = m8;
        m13 = m9;
        m14 = t1;
        m15 = t0;
        m16 = t2;
        m17 = 1.0f;
    } else {
        u32 v15 = (u32)At<u8>((void*)v3, 0x1B);
        f32 v16 = At<f32>((void*)m3, 0x5C);
        f32 v17 = At<f32>((void*)m3, 0x4C);
        f32 t27 = (v15 == 0x0u) ? 1.0f : v16;
        f32 v18 = At<f32>((void*)m3, 0x6C);
        f32 t28 = (v15 == 0x0u) ? 0.0f : v17;
        [[gnu::nodebug]] f32 t29 = t0 * t27;
        f32 t30 = __builtin_elementwise_fma(t1, t28, t29);
        f32 t31 = (v15 == 0x0u) ? 0.0f : v18;
        f32 t32 = __builtin_elementwise_fma(t2, t31, t30);
        f32 t33 = t28 * t32;
        f32 t34 = t27 * t32;
        f32 t35 = t31 * t32;
        f32 t36 = m8 - t33;
        f32 t37 = m9 - t34;
        At<f32>(loc4, 0x0) = t36;
        At<f32>(loc4, 0x4) = t37;
        f32 t38 = m10 - t35;
        At<f32>(loc4, 0x8) = t38;
        m12 = t38;
        m13 = t37;
        m14 = t35;
        m15 = t31;
        m16 = t33;
        m17 = t34;
    }
    Fn_AimAt77F2B0((loc4 + 0x0), m3, G_71013BFA88, m12, m13, m10, m14, m15, m16, m17);
}
