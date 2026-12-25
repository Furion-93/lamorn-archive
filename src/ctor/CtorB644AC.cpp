// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjB644AC {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
};

struct RetB644AC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

RetB644AC InitB644AC(ObjB644AC* self, u8* a1);

// 0x7100B644AC
RetB644AC InitB644AC(ObjB644AC* self, u8* a1) {
    RetB644AC ret;
    u32 v0 = (u32)self->mUnk30;
    if (v0 != 0) {
        Fn_memcpy(&ret, self, 0x30);  // cold
        return ret;  // cold
    } else {
        f32 v1 = At<f32>(a1, 0x58);
        f32 v2 = At<f32>(a1, 0x5C);
        f32 v3 = At<f32>(a1, 0x50);
        f32 v4 = At<f32>(a1, 0x54);
        ret.mUnk0C = 0x0;
        ret.mUnk1C = 0x0;
        ret.mUnk2C = 0x0;
        f32 t0 = v4 + v4;
        f32 t1 = v2 + v2;
        f32 t2 = v1 + v1;
        f32 t3 = v3 * t0;
        f32 t4 = v4 * t0;
        f32 t5 = v1 * t2;
        f32 t6 = v3 * t2;
        f32 t7 = v3 * t1;
        f32 t8 = t0 * v1;
        f32 t9 = t2 * v2;
        f32 t10 = t0 * v2;
        f32 t11 = v2 * t1;
        f32 t12 = t8 - t7;
        f32 t13 = t8 + t7;
        f32 t14 = 1.0f - t5;
        f32 t15 = t9 - t3;
        f32 t16 = t10 + t6;
        ret.mUnk10 = t13;
        f32 t17 = 1.0f - t4;
        ret.mUnk18 = t15;
        f32 t18 = t10 - t6;
        f32 t19 = t3 + t9;
        f32 t20 = t14 - t11;
        ret.mUnk04 = t12;
        ret.mUnk08 = t16;
        f32 t21 = t17 - t11;
        f32 t22 = t17 - t5;
        ret.mUnk20 = t18;
        ret.mUnk24 = t19;
        ret.mUnk00 = t20;
        ret.mUnk14 = t21;
        ret.mUnk28 = t22;
        return ret;
    }
}
