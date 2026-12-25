// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_71000AD394(void*, f32) __asm__("Fn_71000AD394");

struct ObjAD27C {
    u8 mData[1];
};

void InitAD27C(ObjAD27C* self, u64 a1, u8* a2, f32 f0);

// 0x71000AD27C
void InitAD27C(ObjAD27C* self, u64 a1, u8* a2, f32 f0) {
    f32 v0 = At<f32>(a2, 0x14);
    f32 v1 = At<f32>(a2, 0xBC);
    f32 v2 = At<f32>(a2, 0xC0);
    f32 t0 = 1.0f / v0;
    f32 v3 = At<f32>(a2, 0xD4);
    f32 v4 = At<f32>(a2, 0xD8);
    f32 v5 = At<f32>(a2, 0x7C);
    f32 v6 = At<f32>(a2, 0x8C);
    f32 v7 = At<f32>(a2, 0x90);
    f32 v8 = At<f32>(a2, 0x94);
    f32 t1 = v4 + v2;
    f32 v9 = At<f32>(a2, 0xC4);
    f32 t2 = v3 + v1;
    f32 v10 = At<f32>(a2, 0xDC);
    f32 t3 = v10 + v9;
    f32 t4 = t0 * t2;
    f32 t5 = t0 * t1;
    f32 t6 = t0 * t3;
    f32 t7 = t0 * v6;
    f32 v11 = At<f32>(a2, 0x74);
    f32 v12 = At<f32>(a2, 0x78);
    f32 t8 = t0 * v7;
    f32 t9 = t0 * v8;
    f32 t10 = t4 * f0;
    f32 t11 = t5 * f0;
    f32 t12 = t6 * f0;
    f32 t13 = t10 + v11;
    f32 t14 = t11 + v12;
    f32 t15 = v5 + t12;
    f32 t16 = t13 + t7;
    f32 t17 = t14 + t8;
    f32 t18 = t15 + t9;
    f32 t19 = __builtin_fabsf(v11 - t16);
    f32 t20 = __builtin_fabsf(v12 - t17);
    f32 t21 = __builtin_fabsf(v5 - t18);
    if (!(((t19 < 1.1920928955078125e-07f) ? t20 < 1.1920928955078125e-07f : 0) ? t21 < 1.1920928955078125e-07f : 0)) {
        u64 v13 = At<u64>(a2, 0x8);
        At<f32>(a2, 0x74) = t16;
        At<f32>(a2, 0x78) = t17;
        At<f32>(a2, 0x7C) = t18;
        u64 t22 = (u64)(v13 | 0x40ull);
        At<u64>(a2, 0x8) = t22;
    }
    Floats3f r0 = Fn_71000AD394(a2, f0);
    f32 v14 = At<f32>(a2, 0x80);
    f32 t23 = __builtin_fabsf(v14 - r0.f0);
    f32 m1;
    if (!(t23 < 1.1920928955078125e-07f)) {
        u64 v15 = At<u64>(a2, 0x8);
        At<f32>(a2, 0x80) = r0.f0;
        At<f32>(a2, 0x84) = r0.f1;
        At<f32>(a2, 0x88) = r0.f2;
        u64 t24 = (u64)(v15 | 0x80ull);
        At<u64>(a2, 0x8) = t24;
        m1 = t23;
    } else {
        f32 v16 = At<f32>(a2, 0x84);
        f32 t25 = __builtin_fabsf(v16 - r0.f1);
        f32 m0;
        if (!(t25 < 1.1920928955078125e-07f)) {
            u64 v17 = At<u64>(a2, 0x8);
            At<f32>(a2, 0x80) = r0.f0;
            At<f32>(a2, 0x84) = r0.f1;
            At<f32>(a2, 0x88) = r0.f2;
            u64 t26 = (u64)(v17 | 0x80ull);
            At<u64>(a2, 0x8) = t26;
            m0 = t25;
        } else {
            f32 v18 = At<f32>(a2, 0x88);
            f32 t27 = __builtin_fabsf(v18 - r0.f2);
            if (!(t27 < 1.1920928955078125e-07f)) {
                u64 v19 = At<u64>(a2, 0x8);
                At<f32>(a2, 0x80) = r0.f0;
                At<f32>(a2, 0x84) = r0.f1;
                At<f32>(a2, 0x88) = r0.f2;
                u64 t28 = (u64)(v19 | 0x80ull);
                At<u64>(a2, 0x8) = t28;
            }
            m0 = t27;
        }
        m1 = m0;
    }
}
