// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7158[] __asm__("g_71017B7158");
extern u8 G_71017B71F8[] __asm__("g_71017B71F8");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj631C90 {
    u8 mData[1];
};

struct Ret631C90 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret631C90 Init631C90(Obj631C90* self, u64 a1);

// 0x7100631C90
Ret631C90 Init631C90(Obj631C90* self, u64 a1) {
    Ret631C90 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v0 = G_7101822E08;
    At<void*>((void*)r0, 0x0) = G_71017B7158;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x18) = self;
    At<u64>((void*)r0, 0x20) = a1;
    At<void*>((void*)r0, 0x10) = G_71017B71F8;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk10 = r0;
    ret.mUnk00 = 0x1B00000001;
    ret.mUnk08 = (u8*)r0 + 0x10;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    u64 m6;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)r0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        u64 r1 = ((u64 (*)(u64))v2)(r0);  // cold
        m6 = r1;  // cold
    } else {
        m6 = r0;
    }
    u32 m9;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t13;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v0, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64, u64))v4)(v0, v4);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
