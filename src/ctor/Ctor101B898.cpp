// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710101C2E4(u64, void*) __asm__("Fn_710101C2E4");

struct Obj101B898 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x98];
    u64 mUnkA0;  // 0xA0
};

struct Ret101B898 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret101B898 Init101B898(Obj101B898* self);

// 0x710101B898
Ret101B898 Init101B898(Obj101B898* self) {
    Ret101B898 ret;
    ret.mUnk00 = 0xC1800000C1800000;
    ret.mUnk08 = 0x41800000C1800000;
    ret.mUnk10 = 0x4180000041800000;
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    if ((((u32)r0 >> 0) & 1) == 0) {
        return ret;  // cold
    } else {
        u64 v2 = self->mUnkA0;
        Fn_710101C2E4(v2, &ret);
        return ret;
    }
}
