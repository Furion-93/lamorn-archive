// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDA890C {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

struct RetDA890C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

RetDA890C InitDA890C(ObjDA890C* self);

// 0x7100DA890C
RetDA890C InitDA890C(ObjDA890C* self) {
    RetDA890C ret;
    u64 v0 = self->mUnk18;
    u32 v1 = (u32)(s16)At<u16>((void*)v0, 0x20);
    f32 v2 = At<f32>((void*)v0, 0x8);
    f32 v3 = At<f32>((void*)v0, 0xC);
    f32 v4 = At<f32>((void*)v0, 0x10);
    f32 t0 = (f32)(s32)v1;
    u32 v5 = (u32)(s16)At<u16>((void*)v0, 0x22);
    f32 t1 = (f32)(s32)v5;
    u32 v6 = (u32)(s16)At<u16>((void*)v0, 0x24);
    f32 t2 = (f32)(s32)v6;
    u32 v7 = (u32)(s16)At<u16>((void*)v0, 0x26);
    f32 t3 = v2 * t0;
    f32 t4 = (f32)(s32)v7;
    u32 v8 = (u32)(s16)At<u16>((void*)v0, 0x28);
    f32 t5 = v3 * t1;
    f32 t6 = v4 * t2;
    f32 t7 = (f32)(s32)v8;
    u32 v9 = (u32)(s16)At<u16>((void*)v0, 0x2A);
    f32 t8 = (f32)(s32)v9;
    f32 t9 = v2 * t4;
    f32 t10 = v2 * 0.5f;
    f32 t11 = v3 * t7;
    f32 t12 = v3 * 0.5f;
    f32 t13 = v4 * 0.5f;
    f32 t14 = t3 - t10;
    f32 t15 = t10 + t9;
    f32 t16 = v4 * t8;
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
