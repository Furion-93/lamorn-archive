// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_71009E6370(void*, u64, u64, u64, u64) __asm__("Fn_71009E6370");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9E6310 {
    u8 mData[1];
};

struct Ret9E6310 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret9E6310 Init9E6310(Obj9E6310* self, u64 a1, u64 a2);

// 0x71009E6310
Ret9E6310 Init9E6310(Obj9E6310* self, u64 a1, u64 a2) {
    Ret9E6310 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x204, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x0) = 0x0;
    ret.mUnk00 = r0;
    Fn_71009E6370(self, a1, 0xFFFFFFFF, a2, r0);
    return ret;
}
