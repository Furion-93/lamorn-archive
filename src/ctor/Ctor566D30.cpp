// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013578D8[] __asm__("g_71013578D8");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_7101820348[] __asm__("g_7101820348");
void Fn_7100566E54(void*, u64) __asm__("Fn_7100566E54");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj566D30 {
    u64 mUnk00;  // 0x00
};

u64 Init566D30(Obj566D30* self);

// 0x7100566D30
u64 Init566D30(Obj566D30* self) {  // hot 100000
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 m2;
    u64 m0;
    if (v0 == 0) {
        At<void*>(frame, 0x18) = self;  // cold
        u64 r0 = Fn__ZnwmPKcPv(0x140, G_71013B3A56, 0x0);  // cold
        u64 v1 = At<u64>(frame, 0x18);  // cold
        m2 = r0;  // cold
        m0 = v1;  // cold
    } else {
        u64 v2 = At<u64>((void*)v0, 0x8);
        u64 v3 = At<u64>((void*)v0, 0x18);
        u64 t0 = (u64)(v2 + v3);
        u64 t1 = (u64)(t0 + 0x3Full);
        u64 t2 = (u64)(v3 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFC0ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x140ull);
        At<u64>((void*)v0, 0x18) = t5;
        m2 = t3;
        m0 = (u64)(u64)self;
    }
    At<void*>((void*)m2, 0x0) = G_71017BDA60;
    u32 v4 = (u32)At<u8>((void*)m0, 0x40);
    At<u8>((void*)m2, 0x8) = (u8)v4;
    u64 v5 = At<u64>((void*)m0, 0x48);
    At<u64>((void*)m2, 0x10) = v5;
    At<u8>((void*)m0, 0x40) = 0x0;
    u32 v6 = (u32)At<u8>((void*)m2, 0x1C);
    u32 v7 = At<u32>((void*)m0, 0x18);
    u32 t6 = (u32)(v6 & 0xF8u);
    At<u32>((void*)m2, 0x18) = v7;
    At<u8>((void*)m2, 0x1C) = (u8)t6;
    u32 v8 = (u32)At<u8>((void*)m0, 0x3C);
    At<u64>((void*)m2, 0x20) = 0x0;
    u32 t7 = (u32)(0xD0u | (v8 << 3));
    At<u8>((void*)m2, 0x1C) = (u8)t7;
    u32 v9 = (u32)At<u8>((void*)m0, 0x50);
    At<u8>((void*)m2, 0x28) = (u8)v9;
    u64 v10 = At<u64>((void*)m0, 0x58);
    At<u64>((void*)m2, 0x30) = v10;
    At<u8>((void*)m0, 0x50) = 0x0;
    At<void*>((void*)m2, 0x0) = G_7101820348;
    __builtin_memset((u8*)(void*)m2 + 0x40, 0, 0x28);
    At<u8>((void*)m2, 0xA8) = 0x0;
    At<u64>((void*)m2, 0x68) = m2;
    At<u8>((void*)m2, 0xC8) = 0x0;
    At<void*>((void*)m2, 0x70) = G_71013578D8;
    __builtin_memset((u8*)(void*)m2 + 0x78, 0, 0x18);
    __builtin_memset((u8*)(void*)m2 + 0xF8, 0, 0xC);
    __builtin_memset((u8*)(void*)m2 + 0xD8, 0, 0x10);
    At<u8>((void*)m2, 0x104) = 0x1;
    At<u64>((void*)m2, 0xD0) = 0x0;
    __builtin_memset((u8*)(void*)m2 + 0xE8, 0, 0x10);
    Fn_7100566E54((u8*)m2 + 0xD0, 0x2);
    return m2;
}
