// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_710179F808[] __asm__("g_710179F808");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj4ED6F0 {
    u8 mData[1];
};

struct Ret4ED6F0 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
};

Ret4ED6F0 Init4ED6F0(Obj4ED6F0* self, u8* a1);

// 0x71004ED6F0
Ret4ED6F0 Init4ED6F0(Obj4ED6F0* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    Ret4ED6F0 ret;
    At<u8>(frame, 0x18) = 0x0;
    u64 r0 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x1C) = 0x0;
    u32 v2 = At<u32>(G_71013CB294, 0);
    At<u32>((void*)r0, 0x8) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0xC) = (u32)(u64)(u64)self;
    At<void*>((void*)r0, 0x0) = G_710179F808;
    At<u32>((void*)r0, 0x10) = v2;
    At<u32>((void*)r0, 0x14) = v2;
    At<u32>((void*)r0, 0x18) = v2;
    u32 v3 = (u32)At<u8>(frame, 0x18);
    At<u8>((void*)r0, 0x40) = (u8)v3;
    if (!(v3 == 0)) {
        u64 v4 = At<u64>(frame, 0x0);
        At<u64>(frame, 0x0) = 0x0;
        At<u64>((void*)r0, 0x28) = v4;
        u32 v5 = (u32)At<u8>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        At<u8>(frame, 0x8) = 0x0;
        At<u8>((void*)r0, 0x30) = (u8)v5;
        At<u64>(frame, 0x10) = 0x0;
        At<u64>((void*)r0, 0x38) = v6;
    }
    At<u64>((void*)r0, 0x48) = v0;
    At<u64>((void*)r0, 0x50) = v1;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = r0;
    u32 m6;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m6 = t9;
    u64 m8;
    if ((s32)m6 <= (s32)0x0u) {
        u64 v7 = At<u64>(G_7101825338, 0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        u64 r1 = ((u64 (*)(void*))v8)(G_7101825338);  // cold
        m8 = r1;  // cold
    } else {
        m8 = r0;
    }
    u32 v9 = (u32)At<u8>(frame, 0x18);
    u64 m10;
    if (v9 == 0) {
        m10 = m8;
    } else {
        u64 r2 = Fn_7100019F00((frame + 0x0));
        m10 = r2;
    }
    return ret;
}
