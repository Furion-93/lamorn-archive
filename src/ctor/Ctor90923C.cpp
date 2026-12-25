// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

void Fn_7100302F70(void*, u64) __asm__("_ZN9HitDamageC2ERKS_");

struct Obj90923C {
    u8 mPad0[0x520];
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
    u32 v0 = self->mUnk520;
    if (v0 != 0) {
        u32 v1 = self->mUnk530;
        u64 v2 = self->mUnk528;
        u64 t0 = (u64)(v2 + (u64)(u64)(u32)v1 * (u64)(u64)(u32)0xBB8u);
        ret.mUnkBB8 = 0x1;
        Fn_7100302F70(&ret, t0);
        return ret;
    } else {
        ret.mUnkBB8 = 0x0;
        return ret;
    }
}
