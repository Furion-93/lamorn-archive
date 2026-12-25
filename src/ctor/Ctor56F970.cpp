// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017EE158[] __asm__("g_71017EE158");
void Fn_Obj56FAA8_C2Eh(void*, u64) __asm__("_ZN9Obj56FAA8C2Eh");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj56F970 {
    u8 mData[1];
};

struct Ret56F970 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret56F970 Init56F970(Obj56F970* self, u8* a1);

// 0x710056F970
Ret56F970 Init56F970(Obj56F970* self, u8* a1) {
    Ret56F970 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x118, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017EE158;
    Fn_Obj56FAA8_C2Eh((u8*)r0 + 0x18, 0x1);
    At<u8>((void*)r0, 0xA4) = 0x0;
    At<u8>((void*)r0, 0xB4) = 0x0;
    At<u64>((void*)r0, 0xC0) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0xC8) = 0xFFFFFFFF;
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<u8>((void*)r0, 0xBC) = 0x0;
    At<u8>((void*)r0, 0xE0) = 0x0;
    At<u32>((void*)r0, 0xE4) = 0x0;
    f32 v3 = At<f32>((void*)v2, 0x8C);
    At<u32>((void*)r0, 0xE8) = 0x0;
    At<u64>((void*)r0, 0x104) = 0x0;
    At<u32>((void*)r0, 0x10C) = 0x0;
    At<f32>((void*)r0, 0x110) = v3;
    At<u32>((void*)r0, 0x114) = 0x0;
    u32 v4 = (u32)At<u8>((void*)v2, 0xA9);
    if (v4 != 0) {
        u32 v5 = (u32)At<u8>((void*)r0, 0x90);  // cold
        u32 t8 = (u32)(v5 | 0x2u);  // cold
        At<u8>((void*)r0, 0x90) = (u8)t8;  // cold
    }
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    u32 m5;
    u32 t10 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t10;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v1, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64, u64, f32))v7)(v1, v7, v3);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
