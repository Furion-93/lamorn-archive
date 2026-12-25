// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017CB348[] __asm__("g_71017CB348");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjBC3CA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
};

u64 InitBC3CA0(ObjBC3CA0* self);

// 0x7100BC3CA0
u64 InitBC3CA0(ObjBC3CA0* self) {
    u64 m2;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x268, G_71013B3A56, 0x0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk08;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 + v1);
        u64 t1 = (u64)(t0 + 0x7ull);
        u64 t2 = (u64)(v1 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFF8ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x268ull);
        self->mUnk18 = t5;
        m2 = t3;
    }
    At<void*>((void*)m2, 0x0) = G_71017CB348;
    At<u64>((void*)m2, 0x8) = 0x0;
    At<u64>((void*)m2, 0x10) = 0x0;
    At<u64>((void*)m2, 0x18) = 0x0;
    At<u64>((void*)m2, 0x20) = 0x0;
    At<u64>((void*)m2, 0x28) = 0x0;
    u64 v2 = At<u64>(G_7101822E08, 0);
    At<u64>((void*)m2, 0x30) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_memset((u8*)m2 + 0x38, 0x0, 0xF8);
    At<void*>((void*)m2, 0xD8) = (u8*)m2 + 0x44;
    At<u64>((void*)m2, 0x118) = 0x0;
    At<void*>((void*)m2, 0x120) = (u8*)m2 + 0xEC;
    u64 v3 = At<u64>(G_71013CB294, 0);
    u64 v4 = At<u64>(G_71013CB294, 0x8);
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    At<u64>((void*)m2, 0x110) = 0x0;
    At<u64>((void*)m2, 0x140) = v3;
    At<u64>((void*)m2, 0x148) = v4;
    At<u32>((void*)m2, 0x150) = v5;
    At<u64>((void*)m2, 0x130) = 0x0;
    At<u64>((void*)m2, 0x138) = 0x0;
    Fn_memset((u8*)m2 + 0x158, 0x0, 0xF8);
    At<void*>((void*)m2, 0x1F8) = (u8*)m2 + 0x164;
    At<void*>((void*)m2, 0x240) = (u8*)m2 + 0x20C;
    At<u64>((void*)m2, 0x230) = 0x0;
    At<u64>((void*)m2, 0x238) = 0x0;
    At<u64>((void*)m2, 0x250) = 0x0;
    At<u64>((void*)m2, 0x258) = 0x0;
    At<u32>((void*)m2, 0x260) = 0x10000;
    return m2;
}
