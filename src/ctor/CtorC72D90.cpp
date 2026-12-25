// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017F2690[] __asm__("g_71017F2690");
extern u8 G_71017F2738[] __asm__("g_71017F2738");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC72D90 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC72D90 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC72D90 InitC72D90(ObjC72D90* self);

// 0x7100C72D90
RetC72D90 InitC72D90(ObjC72D90* self) {
    RetC72D90 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnamPKcPv(0xC0, G_71013B3A56, 0x0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0x0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 - v1);
        u64 m0;
        u64 m2;
        if (t0 < 0xC0ull) {
            u64 r1 = Fn__ZnamPKcPv(0xC0, G_71013B3A56, 0x0);  // cold
            m0 = r1;  // cold
            m2 = 0x0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = (u64)(v2 + v1);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v1 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            u64 t6 = (u64)(t5 + 0xC0ull);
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
    At<u64>((void*)m3, 0x48) = 0x7F7FFFFFFF7FFFFF;
    At<void*>((void*)m3, 0x58) = G_71013A57F2;
    At<u64>((void*)m3, 0x60) = 0x0;
    At<void*>((void*)m3, 0x20) = G_71017F2690;
    At<u32>((void*)m3, 0x8) = 0x1;
    At<u64>((void*)m3, 0x68) = 0x0;
    At<u64>((void*)m3, 0x70) = 0x42480000;
    At<void*>((void*)m3, 0x0) = G_71017F2738;
    At<u16>((void*)m3, 0x50) = 0x0;
    At<u8>((void*)m3, 0x52) = 0x0;
    At<u8>((void*)m3, 0x98) = 0x0;
    At<u8>((void*)m3, 0xB8) = 0x0;
    At<u64>((void*)m3, 0x78) = 0x44340000;
    At<u64>((void*)m3, 0x80) = 0x3E80000043B40000;
    At<u64>((void*)m3, 0x88) = 0x3E80000042960000;
    At<u64>((void*)m3, 0x90) = 0x7F7FFFFF7F7FFFFF;
    At<u64>((void*)m3, 0x9C) = 0x3F800000447A0000;
    At<u64>((void*)m3, 0xA4) = 0x3F800000;
    At<u64>((void*)m3, 0xAC) = 0x3E80000042480000;
    At<u32>((void*)m3, 0xB4) = 0x10000;
    At<u64>((void*)m3, 0x28) = 0x0;
    At<u64>((void*)m3, 0x30) = 0x0;
    At<u64>((void*)m3, 0x38) = 0x0;
    At<u64>((void*)m3, 0x40) = 0x0;
    u64 v3 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)m3 + 0x20;
    ret.mUnk08 = m3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t12;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v3, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
