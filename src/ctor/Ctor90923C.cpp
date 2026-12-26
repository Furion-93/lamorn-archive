// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void ConstructHitDamage(void*, u64) __asm__("_ZN9HitDamageC2ERKS_");

struct Obj90923C {
    u8 mPad00[0x520];
    u32 mUnk520;  // 0x520
    u8 mPad524[0x4];
    u64 mUnk528;  // 0x528
    u32 mUnk530;  // 0x530
};

struct Ret90923C {
    u8 mPad0[0xBB8];
    u8 mUnkBB8;  // 0xBB8
    u8 mPadBB9[0x7];
};

Ret90923C Fn_710090923C(Obj90923C* self) __asm__("Fn_710090923C");

// 0x710090923C
Ret90923C Fn_710090923C(Obj90923C* self) {  // hot 1
    Ret90923C ret;
    if (self->mUnk520 != 0) {
        u32 v1 = self->mUnk530;
        u64 v2 = self->mUnk528;
        u64 t0 = v2 + (u64)(u32)v1 * (u64)(u32)0xBB8u;
        ret.mUnkBB8 = 1;
        ConstructHitDamage(&ret, t0);
        return ret;
    }
    ret.mUnkBB8 = 0;
    return ret;
}
