// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017B89F8[] __asm__("g_71017B89F8");
extern u8 G_71017B8AB8[] __asm__("g_71017B8AB8");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC68C8C {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

struct RetC68C8C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC68C8C InitC68C8C(ObjC68C8C* self);

// 0x7100C68C8C
RetC68C8C InitC68C8C(ObjC68C8C* self) {
    RetC68C8C ret;
    u64 v0 = self->mUnk08;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v0, 0x9);
    u32 v3 = (u32)At<u8>((void*)v0, 0xA);
    u32 t0 = (u32)(v1 | 0x2u);
    u32 t1 = (u32)((v2 == 0x0u) ? v1 : t0);
    u32 t2 = (u32)(t1 | 0x4u);
    u32 t3 = (u32)((v3 == 0x0u) ? t1 : t2);
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x18) = t3;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017B89F8;
    At<void*>((void*)r0, 0x10) = G_71017B8AB8;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t9;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v4 = At<u64>(G_7101825338, 0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(void*, u64))v5)(G_7101825338, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
