// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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

Result Fn_710022DB90(void*, void*, u64, void*) __asm__("Fn_710022DB90");

struct Obj99CE0 {
    u8 mData[1];
};

struct Ret99CE0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0xC];
    f32 mUnk10;  // 0x10
    u8 mPad14[0xC];
    f32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    f32 mUnk30;  // 0x30
    u8 mPad34[0x4];
};

Ret99CE0 Init99CE0(Obj99CE0* self, u8* a1);

// 0x7100099CE0
Ret99CE0 Init99CE0(Obj99CE0* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    Ret99CE0 ret;
    f32 v0 = At<f32>(a1, 0xE0C);
    f32 v1 = At<f32>(a1, 0xE10);
    f32 v2 = At<f32>(a1, 0xE14);
    f32 t0 = v0 + v0;
    f32 t1 = v1 + v1;
    f64 v3 = At<f64>(a1, 0xDF0);
    f64 v4 = At<f64>(a1, 0xEE8);
    f64 v5 = At<f64>(a1, 0xDF8);
    f32 t2 = v2 + v2;
    f64 t3 = v3 - v4;
    f32 t4 = v0 * t0;
    f64 v6 = At<f64>(a1, 0xEF0);
    f64 v7 = At<f64>(a1, 0xE00);
    f64 v8 = At<f64>(a1, 0xEF8);
    f32 v9 = At<f32>(a1, 0xE08);
    f32 t5 = v1 * t1;
    f64 t6 = v5 - v6;
    f64 t7 = v7 - v8;
    f32 t8 = v9 * t0;
    f32 t9 = v9 * t1;
    f32 t10 = t0 * v1;
    f32 t11 = t0 * v2;
    f32 t12 = t1 * v2;
    f32 t13 = (f32)t3;
    f32 t14 = v9 * t2;
    f32 t15 = v2 * t2;
    f32 t16 = (f32)t6;
    u64 v10 = At<u64>(a1, 0x168);
    f32 t17 = 1.0f - t5;
    f32 t18 = t11 + t9;
    f32 t19 = t12 - t8;
    f32 t20 = t11 - t9;
    f32 t21 = t8 + t12;
    f32 t22 = 1.0f - t4;
    At<f32>(frame, 0x8) = t18;
    At<f32>(frame, 0xC) = t13;
    At<f32>(frame, 0x20) = t20;
    At<f32>(frame, 0x24) = t21;
    f32 t23 = (f32)t7;
    f32 t24 = t10 - t14;
    f32 t25 = t10 + t14;
    f32 t26 = t17 - t15;
    f32 t27 = t22 - t15;
    f32 t28 = t22 - t5;
    At<f32>(frame, 0x18) = t19;
    At<f32>(frame, 0x1C) = t16;
    At<f32>(frame, 0x0) = t26;
    At<f32>(frame, 0x4) = t24;
    At<f32>(frame, 0x10) = t25;
    At<f32>(frame, 0x14) = t27;
    At<f32>(frame, 0x28) = t28;
    At<f32>(frame, 0x2C) = t23;
    new (&ret) Result(Fn_710022DB90(self, a1, v10, (frame + 0x0)));
    u32 v11 = ret.mUnk00;
    if (!(v11 == 0)) {
        f32 v12 = ret.mUnk10;
        f64 t29 = (f64)v12;
        f64 v13 = At<f64>(a1, 0xDF0);
        f64 v14 = At<f64>(a1, 0xEE8);
        f64 t30 = v13 - v14;
        f32 v15 = ret.mUnk20;
        f32 v16 = ret.mUnk30;
        f64 t31 = (f64)v15;
        f64 t32 = (f64)v16;
        f64 t33 = __builtin_fabs(t30 - t29);
        f64 v17 = At<f64>(a1, 0xEF0);
        f64 v18 = At<f64>(a1, 0xEF8);
        if (!(t33 < 2.220446049250313e-16)) {
            f64 t34 = v14 + t29;
            f64 t35 = v17 + t31;
            u64 v19 = At<u64>(a1, 0xDE0);
            f64 t36 = v18 + t32;
            u64 t37 = (u64)(v19 | 0x2ull);
            At<f64>(a1, 0xDF0) = t34;
            At<f64>(a1, 0xDF8) = t35;
            At<f64>(a1, 0xE00) = t36;
            At<u64>(a1, 0xDE0) = t37;
        } else {
            f64 v20 = At<f64>(a1, 0xDF8);
            f64 t38 = v20 - v17;
            f64 t39 = __builtin_fabs(t38 - t31);
            if (!(t39 < 2.220446049250313e-16)) {
                f64 t40 = v14 + t29;
                f64 t41 = v17 + t31;
                u64 v21 = At<u64>(a1, 0xDE0);
                f64 t42 = v18 + t32;
                u64 t43 = (u64)(v21 | 0x2ull);
                At<f64>(a1, 0xDF0) = t40;
                At<f64>(a1, 0xDF8) = t41;
                At<f64>(a1, 0xE00) = t42;
                At<u64>(a1, 0xDE0) = t43;
            } else {
                f64 v22 = At<f64>(a1, 0xE00);
                f64 t44 = v22 - v18;
                f64 t45 = __builtin_fabs(t44 - t32);
                if (!(t45 < 2.220446049250313e-16)) {
                    f64 t46 = v14 + t29;
                    f64 t47 = v17 + t31;
                    u64 v23 = At<u64>(a1, 0xDE0);
                    f64 t48 = v18 + t32;
                    u64 t49 = (u64)(v23 | 0x2ull);
                    At<f64>(a1, 0xDF0) = t46;
                    At<f64>(a1, 0xDF8) = t47;
                    At<f64>(a1, 0xE00) = t48;
                    At<u64>(a1, 0xDE0) = t49;
                }
            }
        }
    }
    return ret;
}
