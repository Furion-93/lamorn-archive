// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C");
extern u8 G_7101802E48[] __asm__("g_7101802E48");
extern u8 G_7101802EB8[] __asm__("g_7101802EB8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC94AA0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC94AA0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC94AA0 InitC94AA0(ObjC94AA0* self);

// 0x7100C94AA0
RetC94AA0 InitC94AA0(ObjC94AA0* self) {
    RetC94AA0 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnamPKcPv(0x160, G_71013B3A56, 0x0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0x0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 - v1);
        u64 m0;
        u64 m2;
        if (t0 < 0x160ull) {
            u64 r1 = Fn__ZnamPKcPv(0x160, G_71013B3A56, 0x0);  // cold
            m0 = r1;  // cold
            m2 = 0x0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = (u64)(v2 + v1);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v1 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            u64 t6 = (u64)(t5 + 0x160ull);
            self->mUnk18 = t6;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<u32>((void*)m3, 0x8) = 0x1;
    At<void*>((void*)m3, 0x0) = G_7101802EB8;
    u32 v3 = At<u32>(G_71013CB294, 0x10);
    At<u64>((void*)m3, 0x58) = 0x0;
    At<u64>((void*)m3, 0x60) = 0x0;
    At<void*>((void*)m3, 0x20) = G_7101802E48;
    At<u16>((void*)m3, 0x80) = 0x0;
    At<u32>((void*)m3, 0x98) = v3;
    u64 v4 = At<u64>(G_71013CB294, 0);
    u64 v5 = At<u64>(G_71013CB29C, 0);
    At<u8>((void*)m3, 0x82) = 0x0;
    At<u16>((void*)m3, 0xC8) = 0x0;
    At<u8>((void*)m3, 0xCA) = 0x0;
    At<u16>((void*)m3, 0x110) = 0x0;
    At<u8>((void*)m3, 0x112) = 0x0;
    At<u16>((void*)m3, 0x158) = 0x0;
    At<u8>((void*)m3, 0x15A) = 0x0;
    At<void*>((void*)m3, 0x28) = G_71013A57F2;
    At<u64>((void*)m3, 0x30) = 0x0;
    u64 v6 = At<u64>(G_71013CB294, 0);
    At<u64>((void*)m3, 0x88) = v4;
    At<u64>((void*)m3, 0x90) = v5;
    u32 v7 = At<u32>(G_71013CB294, 0x10);
    At<u32>((void*)m3, 0xE0) = v7;
    u64 v8 = At<u64>(G_71013CB294, 0);
    u64 v9 = At<u64>(G_71013CB29C, 0);
    At<u64>((void*)m3, 0x38) = 0x0;
    At<u64>((void*)m3, 0x40) = v6;
    u64 v10 = At<u64>(G_71013CB294, 0);
    u64 v11 = At<u64>(G_71013CB29C, 0);
    At<u64>((void*)m3, 0x48) = v11;
    u32 v12 = At<u32>(G_71013CB294, 0x10);
    At<u32>((void*)m3, 0x50) = v12;
    At<u64>((void*)m3, 0x78) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m3, 0xC0) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m3, 0x108) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m3, 0x150) = 0x7F7FFFFFFF7FFFFF;
    At<u64>((void*)m3, 0xD0) = v8;
    At<u64>((void*)m3, 0xD8) = v9;
    u64 v13 = At<u64>(G_71013CB294, 0x8);
    u32 v14 = At<u32>(G_71013CB294, 0x10);
    At<u32>((void*)m3, 0x128) = v14;
    At<u64>((void*)m3, 0x68) = 0x0;
    At<u64>((void*)m3, 0x70) = 0x0;
    At<u64>((void*)m3, 0xB0) = 0x0;
    At<u64>((void*)m3, 0xB8) = 0x0;
    At<u64>((void*)m3, 0xA0) = 0x0;
    At<u64>((void*)m3, 0xA8) = 0x0;
    At<u64>((void*)m3, 0xF8) = 0x0;
    At<u64>((void*)m3, 0x100) = 0x0;
    At<u64>((void*)m3, 0xE8) = 0x0;
    At<u64>((void*)m3, 0xF0) = 0x0;
    At<u64>((void*)m3, 0x118) = v10;
    At<u64>((void*)m3, 0x120) = v13;
    At<u64>((void*)m3, 0x140) = 0x0;
    At<u64>((void*)m3, 0x148) = 0x0;
    At<u64>((void*)m3, 0x130) = 0x0;
    At<u64>((void*)m3, 0x138) = 0x0;
    u64 v15 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)m3 + 0x20;
    ret.mUnk08 = m3;
    __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t12;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v16 = At<u64>((void*)v15, 0x0);  // cold
        u64 v17 = At<u64>((void*)v16, 0x8);  // cold
        ((void (*)(u64, u64))v17)(v15, v17);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
