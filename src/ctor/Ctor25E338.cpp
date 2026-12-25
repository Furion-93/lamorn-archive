// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct Obj25E338 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0xC];
    f32 mUnk14;  // 0x14
    u8 mPad18[0x4];
    f32 mUnk1C;  // 0x1C
};

void Fn_710025E338(Obj25E338* self, u8* a1, u8* a2) __asm__("Fn_710025E338");

// 0x710025E338
void Fn_710025E338(Obj25E338* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = self->mUnk00;
    u32 v1 = (u32)At<u8>(a1, 0xC15);
    u32 v2 = At<u32>((void*)v0, 0x10);
    if (!((v2 == 0x1u) ? v1 == 0x0u : 1)) {
        f32 v3 = At<f32>(a1, 0xC);
        f64 v4 = At<f64>((void*)v0, 0xDF0);
        f64 v5 = At<f64>((void*)v0, 0xEE8);
        f64 t0 = v4 - v5;
        f64 t1 = (f64)v3;
        f32 v6 = At<f32>(a1, 0x1C);
        f32 v7 = At<f32>(a1, 0x2C);
        f64 t2 = (f64)v6;
        f64 t3 = (f64)v7;
        f64 t4 = __builtin_fabs(t0 - t1);
        f64 v8 = At<f64>((void*)v0, 0xEF0);
        f64 v9 = At<f64>((void*)v0, 0xEF8);
        if (!(t4 < 2.220446049250313e-16)) {
            f64 t5 = v5 + t1;
            f64 t6 = v8 + t2;
            u64 v10 = At<u64>((void*)v0, 0xDE0);
            f64 t7 = v9 + t3;
            u64 t8 = (u64)(v10 | 0x2ull);
            At<f64>((void*)v0, 0xDF0) = t5;
            At<f64>((void*)v0, 0xDF8) = t6;
            At<f64>((void*)v0, 0xE00) = t7;
            At<u64>((void*)v0, 0xDE0) = t8;
        } else {
            f64 v11 = At<f64>((void*)v0, 0xDF8);
            f64 t9 = v11 - v8;
            f64 v12 = At<f64>((void*)v0, 0xE00);
            f64 t10 = v12 - v9;
            f64 t11 = __builtin_fabs(t9 - t2);
            f64 t12 = __builtin_fabs(t10 - t3);
            if (!((t11 < 2.220446049250313e-16) ? t12 < 2.220446049250313e-16 : 0)) {
                f64 t13 = v5 + t1;
                f64 t14 = v8 + t2;
                u64 v13 = At<u64>((void*)v0, 0xDE0);
                f64 t15 = v9 + t3;
                u64 t16 = (u64)(v13 | 0x2ull);
                At<f64>((void*)v0, 0xDF0) = t13;
                At<f64>((void*)v0, 0xDF8) = t14;
                At<f64>((void*)v0, 0xE00) = t15;
                At<u64>((void*)v0, 0xDE0) = t16;
            }
        }
        u64 v14 = At<u64>(a1, 0x0);
        At<u32>(frame, 0xC) = 0x0;
        f32 v15 = At<f32>(a1, 0x8);
        At<u32>(frame, 0x1C) = 0x0;
        At<u32>(frame, 0x2C) = 0x0;
        f32 v16 = At<f32>(a1, 0x18);
        f32 v17 = At<f32>(a1, 0x28);
        At<u64>(frame, 0x0) = v14;
        u64 v18 = At<u64>(a1, 0x10);
        At<f32>(frame, 0x8) = v15;
        At<f32>(frame, 0x18) = v16;
        At<f32>(frame, 0x28) = v17;
        At<u64>(frame, 0x10) = v18;
        u64 v19 = At<u64>(a1, 0x20);
        At<u64>(frame, 0x20) = v19;
        Floats4f r0 = Fn_RotationToQuat((frame + 0x0));
        f32 v20 = At<f32>((void*)v0, 0xE0C);
        f32 t17 = __builtin_fabsf(v20 - r0.f1);
        if (!(t17 < 1.1920928955078125e-07f)) {
            u64 v21 = At<u64>((void*)v0, 0xDE0);
            At<f32>((void*)v0, 0xE08) = r0.f0;
            At<f32>((void*)v0, 0xE0C) = r0.f1;
            u64 t18 = (u64)(v21 | 0x4ull);
            At<f32>((void*)v0, 0xE10) = r0.f2;
            At<f32>((void*)v0, 0xE14) = r0.f3;
            At<u64>((void*)v0, 0xDE0) = t18;
        } else {
            f32 v22 = At<f32>((void*)v0, 0xE10);
            f32 t19 = __builtin_fabsf(v22 - r0.f2);
            if (!(t19 < 1.1920928955078125e-07f)) {
                u64 v23 = At<u64>((void*)v0, 0xDE0);
                At<f32>((void*)v0, 0xE08) = r0.f0;
                At<f32>((void*)v0, 0xE0C) = r0.f1;
                u64 t20 = (u64)(v23 | 0x4ull);
                At<f32>((void*)v0, 0xE10) = r0.f2;
                At<f32>((void*)v0, 0xE14) = r0.f3;
                At<u64>((void*)v0, 0xDE0) = t20;
            } else {
                f32 v24 = At<f32>((void*)v0, 0xE14);
                f32 t21 = __builtin_fabsf(v24 - r0.f3);
                if (!(t21 < 1.1920928955078125e-07f)) {
                    u64 v25 = At<u64>((void*)v0, 0xDE0);
                    At<f32>((void*)v0, 0xE08) = r0.f0;
                    At<f32>((void*)v0, 0xE0C) = r0.f1;
                    u64 t22 = (u64)(v25 | 0x4ull);
                    At<f32>((void*)v0, 0xE10) = r0.f2;
                    At<f32>((void*)v0, 0xE14) = r0.f3;
                    At<u64>((void*)v0, 0xDE0) = t22;
                } else {
                    f32 v26 = At<f32>((void*)v0, 0xE08);
                    f32 t23 = __builtin_fabsf(v26 - r0.f0);
                    if (!(t23 < 1.1920928955078125e-07f)) {
                        u64 v27 = At<u64>((void*)v0, 0xDE0);
                        At<f32>((void*)v0, 0xE08) = r0.f0;
                        At<f32>((void*)v0, 0xE0C) = r0.f1;
                        u64 t24 = (u64)(v27 | 0x4ull);
                        At<f32>((void*)v0, 0xE10) = r0.f2;
                        At<f32>((void*)v0, 0xE14) = r0.f3;
                        At<u64>((void*)v0, 0xDE0) = t24;
                    }
                }
            }
        }
        u32 v28 = (u32)At<u8>(a1, 0xC14);
        u32 v29 = At<u32>((void*)v0, 0xF14);
        u32 m12;
        if (v29 != v28) {
            At<u32>((void*)v0, 0xF14) = v28;  // cold
            u64 v30 = At<u64>((void*)v0, 0xDE0);  // cold
            u64 t25 = (u64)(v30 | 0x2000000ull);  // cold
            At<u64>((void*)v0, 0xDE0) = t25;  // cold
            u32 v31 = (u32)At<u8>(a1, 0xC14);  // cold
            m12 = v31;  // cold
        } else {
            m12 = v28;
        }
        if (!(m12 == 0)) {
            f32 v32 = At<f32>(a2, 0xC);
            f32 t26 = v3 - v32;
            f32 v33 = At<f32>(a2, 0x1C);
            f32 v34 = At<f32>(a2, 0x2C);
            f32 t27 = v6 - v33;
            f32 v35 = At<f32>(a2, 0x4);
            f32 v36 = At<f32>(a2, 0x14);
            f32 t28 = v7 - v34;
            f32 v37 = At<f32>(a2, 0x24);
            [[gnu::nodebug]] f32 t29 = t27 * v36;
            [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(v35, t26, t29);
            f32 v38 = self->mUnk14;
            f32 t31 = __builtin_elementwise_fma(v37, t28, t30);
            f32 t32 = t31 - v38;
            f32 v39 = self->mUnk1C;
            f32 t33 = t32 - v39;
            f32 t34 = (t33 >= 0.0f) ? t32 : v39;
            self->mUnk1C = t34;
        }
    }
}
