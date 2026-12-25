// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179F8F0[] __asm__("g_710179F8F0");
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC68B18 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC68B18 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC68B18 InitC68B18(ObjC68B18* self);

// 0x7100C68B18
RetC68B18 InitC68B18(ObjC68B18* self) {
    RetC68B18 ret;
    u64 v0 = self->mUnk08;
    u32 v2 = At<u32>((void*)v0, 0xC);
    u32 v1 = At<u32>((void*)v0, 0x8);
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x1C) = v1;
    At<void*>((void*)r0, 0x10) = G_710179FA20;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_710179F8F0;
    At<u32>((void*)r0, 0x18) = v2;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(G_7101825338, 0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(void*, u64))v4)(G_7101825338, v4);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
