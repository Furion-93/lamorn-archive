// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A1EDE[] __asm__("g_71013A1EDE");  // "AimYaw"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71017F2FD0[] __asm__("g_71017F2FD0");
extern u8 G_71017F30A0[] __asm__("g_71017F30A0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC74BC0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC74BC0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC74BC0 InitC74BC0(ObjC74BC0* self);

// 0x7100C74BC0
RetC74BC0 InitC74BC0(ObjC74BC0* self) {
    alignas(16) u8 frame[0x10];
    RetC74BC0 ret;
    At<void*>(frame, 0x0) = self;
    At<u64>(frame, 0x8) = 0x0;
    u64 m2;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnamPKcPv(0x1C8, G_71013B3A56, 0x0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 - v1);
        u64 m0;
        if (t0 < 0x1C8ull) {
            u64 r1 = Fn__ZnamPKcPv(0x1C8, G_71013B3A56, 0x0);  // warm 1
            m0 = r1;  // warm 1
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = (u64)(v2 + v1);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v1 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            At<u64>(frame, 0x8) = t4;
            u64 t6 = (u64)(t5 + 0x1C8ull);
            self->mUnk18 = t6;
            m0 = t4;
        }
        m2 = m0;
    }
    At<u32>((void*)m2, 0x8) = 0x1;
    At<void*>((void*)m2, 0x0) = G_71017F30A0;
    u64 v3 = At<u64>(frame, 0x0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u64>((void*)m2, 0x10) = v3;
    At<u64>((void*)m2, 0x18) = 0x0;
    if (v4 != 0) {
        if (v4 == (u64)(u64)((frame + 0x0))) {  // warm 2
            At<void*>((void*)m2, 0x18) = (u8*)m2 + 0x10;  // warm 2
        } else {
            At<void*>(frame, 0x8) = (frame + 0x0);  // warm 3
            At<u64>((void*)m2, 0x18) = v4;  // warm 3
        }
    } else {
        At<void*>(frame, 0x8) = (frame + 0x0);
    }
    At<void*>((void*)m2, 0x20) = G_71017F2FD0;
    u32 v5 = At<u32>(G_71013CB294, 0x10);
    u64 v6 = At<u64>(G_71013CB294, 0);
    u64 v7 = At<u64>(G_71013CB294, 0x8);
    At<u64>((void*)m2, 0x28) = v6;
    At<u64>((void*)m2, 0x30) = v7;
    At<u32>((void*)m2, 0x38) = v5;
    At<u64>((void*)m2, 0x3C) = v6;
    At<u64>((void*)m2, 0x44) = v7;
    At<u32>((void*)m2, 0x4C) = v5;
    At<u64>((void*)m2, 0x50) = v6;
    At<u64>((void*)m2, 0x58) = v7;
    u64 v8 = (u64)Got_7101822E08;
    At<u32>((void*)m2, 0x60) = v5;
    At<u64>((void*)m2, 0x68) = 0x0;
    At<u64>((void*)m2, 0x70) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x78) = 0x0;
    At<u64>((void*)m2, 0x80) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x88) = 0x0;
    At<u64>((void*)m2, 0x90) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0xC8) = 0x0;
    At<u64>((void*)m2, 0xD0) = 0x0;
    At<u8>((void*)m2, 0xD8) = 0x1;
    At<u64>((void*)m2, 0xB8) = 0x0;
    At<u64>((void*)m2, 0xC0) = 0x0;
    At<u64>((void*)m2, 0xA8) = 0x0;
    At<u64>((void*)m2, 0xB0) = 0x0;
    At<u64>((void*)m2, 0x98) = 0x0;
    At<u64>((void*)m2, 0xA0) = 0x0;
    At<u64>((void*)m2, 0xE0) = 0x0;
    At<u64>((void*)m2, 0xE8) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0xF0) = 0x0;
    At<u64>((void*)m2, 0xF8) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x100) = 0x0;
    At<u64>((void*)m2, 0x108) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)m2, 0x150) = 0x1;
    At<u64>((void*)m2, 0x158) = 0x100000000;
    At<void*>((void*)m2, 0x160) = G_71013A1EDE;
    At<u64>((void*)m2, 0x140) = 0x0;
    At<u64>((void*)m2, 0x148) = 0x0;
    At<u64>((void*)m2, 0x130) = 0x0;
    At<u64>((void*)m2, 0x138) = 0x0;
    At<u64>((void*)m2, 0x120) = 0x0;
    At<u64>((void*)m2, 0x128) = 0x0;
    At<u64>((void*)m2, 0x110) = 0x0;
    At<u64>((void*)m2, 0x118) = 0x0;
    At<u64>((void*)m2, 0x168) = 0x0;
    At<u64>((void*)m2, 0x170) = 0x6;
    At<u64>((void*)m2, 0x178) = 0x0;
    At<void*>((void*)m2, 0x180) = G_71013A1EDE;
    At<u64>((void*)m2, 0x188) = 0x0;
    At<u64>((void*)m2, 0x190) = 0x6;
    At<u64>((void*)m2, 0x198) = 0x0;
    At<u64>((void*)m2, 0x1A0) = v8;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u8>((void*)m2, 0x1C0) = 0x0;
    At<u64>((void*)m2, 0x1A8) = 0x4387000000000002;
    At<u64>((void*)m2, 0x1B0) = 0x4120000040100000;
    At<u64>((void*)m2, 0x1B8) = 0x10100000000;
    ret.mUnk00 = (u8*)m2 + 0x20;
    ret.mUnk08 = m2;
    __atomic_add_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m20;
    u32 t40 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m20 = t40;
    u64 m22;
    if ((s32)m20 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 4
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 4
        u64 r2 = ((u64 (*)(u64))v10)(v8);  // warm 4
        m22 = r2;  // warm 4
    } else {
        m22 = m2;
    }
    return ret;
}
