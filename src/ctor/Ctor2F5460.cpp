// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_powf(f32, f32) __asm__("powf");

struct Obj2F5460 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

u64 Fn_71002F5460(Obj2F5460* self, f32 f0) __asm__("Fn_71002F5460");

// 0x71002F5460
u64 Fn_71002F5460(Obj2F5460* self, f32 f0) {
    u64 v0 = self->mUnk30;
    f32 v1 = At<f32>((void*)v0, 0x54);
    f32 r0 = Fn_powf(v1, f0);
    u64 v2 = self->mUnk20;
    f32 t0 = 1.0f - r0;
    u64 v3 = At<u64>((void*)v2, 0x38);
    f32 v4 = At<f32>((void*)v3, 0x30);
    f32 v5 = At<f32>((void*)v3, 0x34);
    f32 v6 = At<f32>((void*)v3, 0x38);
    f32 t1 = r0 * v5;
    f32 t2 = r0 * v4;
    f32 t3 = r0 * v6;
    f32 t4 = t0 + t1;
    f32 t5 = t0 + t2;
    f32 t6 = t0 + t3;
    f32 t7 = __builtin_fabsf(t5 - v4);
    f32 t8 = __builtin_fabsf(t4 - v5);
    f32 t9 = __builtin_fabsf(t6 - v6);
    if (!(((t7 < 1.1920928955078125e-07f) ? t8 < 1.1920928955078125e-07f : 0) ? t9 < 1.1920928955078125e-07f : 0)) {
        At<f32>((void*)v3, 0x30) = t5;
        At<f32>((void*)v3, 0x34) = t4;
        At<f32>((void*)v3, 0x38) = t6;
        u64 v7 = At<u64>((void*)v2, 0x178);
        if (v7 != 0) {
            f32 l0 = t6;
            u64 l1 = v7;
            for (;;) {
                u64 v8 = At<u64>((void*)l1, 0x18);
                u64 v9 = At<u64>((void*)l1, 0x20);
                u64 v10 = At<u64>((void*)l1, 0x28);
                u64 t10 = (u64)(v8 + (u64)((s64)v10 >> 1));
                u64 m0;
                if ((((u32)v10 >> 0) & 1) == 0) {
                    m0 = v9;
                } else {
                    u64 v11 = At<u64>((void*)t10, 0x0);
                    u64 t11 = (u64)((u8*)v11) + v9;
                    u64 v12 = At<u64>((void*)t11, 0x0);
                    m0 = v12;
                }
                u64 v13 = At<u64>((void*)l1, 0x10);
                f32 r1 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))m0)(t10, v2, l0, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                if (v13 == 0) {
                    break;
                } else {
                    f32 nl0 = r1;
                    u64 nl1 = v13;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
        }
    }
    u64 v14 = self->mUnk30;
    f32 v15 = At<f32>((void*)v14, 0x4C);
    f32 r2 = Fn_powf(v15, f0);
    u64 xj2_0 = JUNK_X(0);
    f32 v16 = At<f32>(self, 0xB8);
    f32 v17 = At<f32>(self, 0xBC);
    f32 t12 = r2 * v17;
    u64 v18 = self->mUnk20;
    At<f32>(self, 0xBC) = t12;
    u32 v19 = At<u32>(self, 0xBC);
    At<u32>(self, 0xB0) = v19;
    f32 v20 = At<f32>(self, 0xB0);
    f32 v21 = At<f32>(self, 0xB4);
    f32 t13 = r2 * v21;
    f32 t14 = r2 * v16;
    f32 t15 = v20 * f0;
    At<f32>(self, 0xB4) = t13;
    At<f32>(self, 0xB8) = t14;
    u64 v22 = At<u64>(self, 0xB4);
    At<u64>(self, 0xA8) = v22;
    f32 v23 = At<f32>(self, 0xA8);
    f32 v24 = At<f32>(self, 0xAC);
    u64 v25 = At<u64>((void*)v18, 0x38);
    f32 v26 = At<f32>((void*)v25, 0x3C);
    f32 v27 = At<f32>((void*)v25, 0x40);
    f32 t16 = v24 * f0;
    f32 v28 = At<f32>((void*)v25, 0x44);
    f32 t17 = v23 * f0;
    f32 t18 = t17 + v26;
    f32 t19 = t16 + v27;
    f32 t20 = t15 + v28;
    f32 t21 = __builtin_fabsf(t18 - v26);
    f32 t22 = __builtin_fabsf(t19 - v27);
    f32 t23 = __builtin_fabsf(t20 - v28);
    u64 m42;
    if (((t21 < 1.1920928955078125e-07f) ? t22 < 1.1920928955078125e-07f : 0) ? t23 < 1.1920928955078125e-07f : 0) {
        m42 = xj2_0;
    } else {
        At<f32>((void*)v25, 0xC) = t18;
        At<f32>((void*)v25, 0x1C) = t19;
        At<f32>((void*)v25, 0x2C) = t20;
        u64 v29 = At<u64>((void*)v18, 0x38);
        At<f32>((void*)v29, 0x3C) = t18;
        At<f32>((void*)v29, 0x40) = t19;
        At<f32>((void*)v29, 0x44) = t20;
        u64 v30 = At<u64>((void*)v18, 0x178);
        u64 m35;
        if (v30 != 0) {
            u64 m28;
            f32 l2 = t19;
            u64 l3 = v30;
            for (;;) {
                u64 v31 = At<u64>((void*)l3, 0x18);
                u64 v32 = At<u64>((void*)l3, 0x20);
                u64 v33 = At<u64>((void*)l3, 0x28);
                u64 t24 = (u64)(v31 + (u64)((s64)v33 >> 1));
                u64 m22;
                if ((((u32)v33 >> 0) & 1) == 0) {
                    m22 = v32;
                } else {
                    u64 v34 = At<u64>((void*)t24, 0x0);
                    u64 t25 = (u64)((u8*)v34) + v32;
                    u64 v35 = At<u64>((void*)t25, 0x0);
                    m22 = v35;
                }
                u64 v36 = At<u64>((void*)l3, 0x10);
                f32 r3 = ((f32 (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32))m22)(t24, v18, l2, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
                u64 xj3_0 = JUNK_X(0);
                if (v36 == 0) {
                    m28 = xj3_0;
                    break;
                } else {
                    f32 nl2 = r3;
                    u64 nl3 = v36;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                }
            }
            m35 = m28;
        } else {
            m35 = xj2_0;
        }
        m42 = m35;
    }
    return m42;
}
