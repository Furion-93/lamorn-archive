// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
void Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");

struct Obj5B5BE0 {
    u8 mData[1];
};

struct Ret5B5BE0 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x84];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    void* mUnkA0;  // 0xA0
};

Ret5B5BE0 Fn_71005B5BE0(Obj5B5BE0* self, u8* a1) __asm__("Fn_71005B5BE0");

// 0x71005B5BE0
Ret5B5BE0 Fn_71005B5BE0(Obj5B5BE0* self, u8* a1) {
    Ret5B5BE0 ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x68);
    u64 r0 = ((u64 (*)(void*, void*))v1)(a1, self);
    ret.mUnk00 = 0x0;
    ret.mUnk04 = 0x0;
    ret.mUnk08 = 0x0;
    ret.mUnkA0 = (u8*)&ret + 0xC;
    asm volatile("" ::: "memory");
    ret.mUnk90 = 0x0;
    ret.mUnk98 = 0x0;
    if (r0 != 0) {
        Fn_710026E1E0(&ret, 0x1);  // cold
        Fn_710026DFF8(&ret, (u8*)r0 + 0x18);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
