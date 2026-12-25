// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B2200[] __asm__("g_71017B2200");
extern u8 G_71017B7058[] __asm__("g_71017B7058");
extern u64 G_7101822E08 __asm__("g_7101822E08");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj27C2D0 {
    u8 mData[1];
};

struct Ret27C2D0 {
    u64 mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret27C2D0 Init27C2D0(Obj27C2D0* self);

// 0x710027C2D0
Ret27C2D0 Init27C2D0(Obj27C2D0* self) {  // hot 100000
    alignas(16) u8 frame[0x30];
    Ret27C2D0 ret;
    u8* r0 = (u8*)(Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0));
    u64 v0 = G_7101822E08;
    At<u32>(r0, 0x18) = (u32)(u64)(u64)self;
    At<void*>(r0, 0x0) = G_71017B2200;
    At<u32>(r0, 0x8) = 0x1;
    At<void*>(r0, 0x10) = G_71017B7058;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m2;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t5;
    u8* m4;
    u64 m6;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        At<void*>(frame, 0x0) = r0 + 0x8;  // cold
        At<u64>(frame, 0x8) = (u64)r0;  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64))v2)(v0);  // cold
        u64 v3 = At<u64>(frame, 0x0);  // cold
        u8* v4 = (u8*)(At<u64>(frame, 0x8));  // cold
        m4 = v4;  // cold
        m6 = v3;  // cold
    } else {
        m4 = r0;
        m6 = (u64)(r0 + 0x8);
    }
    ret.mUnk10 = (u64)m4;
    ret.mUnk00 = 0x1100000001;
    ret.mUnk08 = r0 + 0x10;
    __atomic_add_fetch((u32*)((u8*)m6), 0x1u, __ATOMIC_ACQ_REL);
    u32 m10;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)m6), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t13;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v5 = At<u64>(m4, 0x0);  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x8);  // warm 1
        ((void (*)(u64))v6)((u64)m4);  // warm 1
    }
    return ret;
}
