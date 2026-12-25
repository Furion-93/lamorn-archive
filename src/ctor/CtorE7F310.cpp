// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B7400[] __asm__("g_71017B7400");
extern u8 G_71017B7430[] __asm__("g_71017B7430");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjE7F310 {
    u8 mUnk00;  // 0x00
};

struct RetE7F310 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetE7F310 Fn_7100E7F310(ObjE7F310* self) __asm__("Fn_7100E7F310");

// 0x7100E7F310
RetE7F310 Fn_7100E7F310(ObjE7F310* self) {
    RetE7F310 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<void*>((void*)r0, 0x10) = G_71017B7430;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017B7400;
    At<u32>((void*)r0, 0x18) = 0x4A504F54;
    u32 v0 = (u32)self->mUnk00;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    At<u8>((void*)r0, 0x1C) = (u8)v0;
    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>(G_7101825338, 0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(void*, u64))v2)(G_7101825338, v2);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
