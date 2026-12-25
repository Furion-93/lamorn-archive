// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct ObjDA8598 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0xC];
    u16 mUnk18;  // 0x18
    u16 mUnk1A;  // 0x1A
    u16 mUnk1C;  // 0x1C
    u16 mUnk1E;  // 0x1E
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

struct RetDA8598 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

RetDA8598 Fn_7100DA8598(ObjDA8598* self) __asm__("Fn_7100DA8598");

// 0x7100DA8598
RetDA8598 Fn_7100DA8598(ObjDA8598* self) {
    RetDA8598 ret;
    u32 v0 = (u32)(s16)self->mUnk18;
    f32 v1 = self->mUnk08;
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = (f32)(s32)v0;
    u32 v4 = (u32)(s16)self->mUnk1A;
    f32 t1 = v2 * t0;
    f32 t2 = (f32)(s32)v4;
    u32 v5 = (u32)(s16)self->mUnk1C;
    f32 t3 = (f32)(s32)v5;
    u32 v6 = (u32)(s16)self->mUnk1E;
    f32 t4 = (f32)(s32)v6;
    u32 v7 = (u32)(s16)self->mUnk20;
    f32 t5 = v3 * t2;
    f32 t6 = v1 * t3;
    f32 t7 = (f32)(s32)v7;
    u32 v8 = (u32)(s16)self->mUnk22;
    f32 t8 = (f32)(s32)v8;
    f32 t9 = v2 * t4;
    f32 t10 = v2 * 0.5f;
    f32 t11 = v3 * t7;
    f32 t12 = v3 * 0.5f;
    f32 t13 = v1 * 0.5f;
    f32 t14 = t1 - t10;
    f32 t15 = t10 + t9;
    f32 t16 = v1 * t8;
    f32 t17 = t5 - t12;
    f32 t18 = t6 - t13;
    f32 t19 = t12 + t11;
    ret.mUnk00 = t14;
    ret.mUnk04 = t17;
    f32 t20 = t13 + t16;
    ret.mUnk08 = t18;
    ret.mUnk0C = t15;
    ret.mUnk10 = t19;
    ret.mUnk14 = t20;
    return ret;
}
