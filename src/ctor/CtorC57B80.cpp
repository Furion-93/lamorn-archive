// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710179FA20[] __asm__("g_710179FA20");
extern u8 G_71017B8A28[] __asm__("g_71017B8A28");
extern u8 G_71017B8A78[] __asm__("g_71017B8A78");
extern u8 G_71017B8AF8[] __asm__("g_71017B8AF8");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC57B80 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC57B80 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC57B80 InitC57B80(ObjC57B80* self);

// 0x7100C57B80
RetC57B80 InitC57B80(ObjC57B80* self) {
    RetC57B80 ret;
    u64 v0 = self->mUnk08;
    u32 v1 = At<u32>((void*)v0, 0x8);
    u32 v2 = At<u32>((void*)v0, 0xC);
    u64 t0 = (u64)((u64)v2 | ((u64)v1 << 32));
    u32 v3 = At<u32>((void*)v0, 0x10);
    u32 v4 = At<u32>((void*)v0, 0x14);
    u64 t1 = (u64)((u64)v4 | ((u64)v3 << 32));
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017B8A28;
    At<void*>((void*)r0, 0x18) = G_710179FA20;
    At<u64>((void*)r0, 0x20) = t0;
    At<void*>((void*)r0, 0x10) = G_71017B8AF8;
    At<void*>((void*)r0, 0x28) = G_71017B8A78;
    At<u64>((void*)r0, 0x30) = t1;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t7 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t7;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v5 = At<u64>(G_7101825338, 0);  // cold
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        ((void (*)(void*, u64))v6)(G_7101825338, v6);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
