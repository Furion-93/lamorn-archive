// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
void Fn_710080D584(void*, u64) __asm__("Fn_710080D584");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj80D4D0 {
    u8 mData[1];
};

struct Ret80D4D0 {
    u8 mPad0[0x18];
};

Ret80D4D0 Init80D4D0(Obj80D4D0* self, u8* a1, u64 a2, u8* a3);

// 0x710080D4D0
Ret80D4D0 Init80D4D0(Obj80D4D0* self, u8* a1, u64 a2, u8* a3) {
    Ret80D4D0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xE0, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x80);
    u64 r1 = ((u64 (*)(void*))v1)(a3);
    u64 v2 = At<u64>(a1, 0xC);
    u64 v3 = At<u64>(a1, 0x4);
    At<u64>((void*)r0, 0x0) = v3;
    At<u64>((void*)r0, 0x8) = v2;
    At<u32>((void*)r0, 0x10) = (u32)r1;
    At<void*>((void*)r0, 0x18) = G_71013BF994;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u32>((void*)r0, 0x30) = 0x3F800000;
    At<u8>((void*)r0, 0x34) = 0x0;
    At<u64>((void*)r0, 0x38) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x40) = 0xFFFFFFFFFFFFFFFF;
    At<u16>((void*)r0, 0x48) = 0x0;
    Fn_memset((u8*)r0 + 0x4C, 0x0, 0x55);
    At<u64>((void*)r0, 0xA8) = 0x0;
    At<u64>((void*)r0, 0xB0) = 0x0;
    At<u64>((void*)r0, 0xB8) = 0x0;
    At<u64>((void*)r0, 0xC0) = 0x0;
    At<u64>((void*)r0, 0xC8) = 0x0;
    At<u64>((void*)r0, 0xD0) = 0x0;
    At<u64>((void*)r0, 0xD8) = 0x0;
    Fn_710080D584(&ret, r0);
    return ret;
}
