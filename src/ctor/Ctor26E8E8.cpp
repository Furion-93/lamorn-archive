// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4d {
    f64 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats4d Fn_Init1749AC(void*, void*) __asm__("_Z10Init1749ACP9Obj1749ACPh");

struct Obj26E8E8 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    f64 mUnk28;  // 0x28
    f64 mUnk30;  // 0x30
    f64 mUnk38;  // 0x38
    u8 mPad40[0xE0];
    f64 mUnk120;  // 0x120
    f64 mUnk128;  // 0x128
    f64 mUnk130;  // 0x130
};

Floats4d Fn_710026E8E8(Obj26E8E8* self, u8* a1, u64 a2) __asm__("Fn_710026E8E8");

// 0x710026E8E8
Floats4d Fn_710026E8E8(Obj26E8E8* self, u8* a1, u64 a2) {
    f64 v0 = self->mUnk28;
    f64 v1 = self->mUnk120;
    f64 v2 = self->mUnk128;
    f64 t0 = v0 - v1;
    f32 v3 = At<f32>(a1, 0x0);
    f32 v4 = At<f32>(a1, 0x4);
    f64 t1 = (f64)v3;
    f64 t2 = (f64)v4;
    f32 v5 = At<f32>(a1, 0x8);
    f64 v6 = self->mUnk130;
    f64 t3 = __builtin_fabs(t0 - t1);
    f64 t4 = (f64)v5;
    f64 m2;
    f64 m3;
    f64 m5;
    if (!(t3 < 2.220446049250313e-16)) {
        goto tail0;
    }
    {
        f64 v7 = self->mUnk30;
        f64 v8 = self->mUnk38;
        f64 t5 = v8 - v6;
        f64 t6 = v7 - v2;
        f64 t7 = __builtin_fabs(t5 - t4);
        f64 t8 = __builtin_fabs(t6 - t2);
        if (!((t8 < 2.220446049250313e-16) ? t7 < 2.220446049250313e-16 : 0)) {
            goto tail0;
        }
        m2 = v1;
        m3 = v2;
        m5 = v6;
        goto tail1;
    }
    tail0:;
    {
        f64 t9 = v1 + t1;
        f64 t10 = v2 + t2;
        u64 v9 = self->mUnk18;
        f64 t11 = v6 + t4;
        u64 t12 = (u64)(v9 | 0x2ull);
        self->mUnk38 = t11;
        self->mUnk28 = t9;
        self->mUnk30 = t10;
        self->mUnk18 = t12;
        m2 = t9;
        m3 = t10;
        m5 = t11;
    }
    tail1:;
    if ((u32)a2 == 0) {
        return Fn_Init1749AC((u8*)self + 0x10, a1);  // cold
    } else {
        return Floats4d{m2, m3, m5, t2};
    }
}
