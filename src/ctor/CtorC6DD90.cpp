// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017EF120[] __asm__("g_71017EF120");
extern u8 G_71017EF1A0[] __asm__("g_71017EF1A0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjC6DD90 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC6DD90 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC6DD90 InitC6DD90(ObjC6DD90* self);

// 0x7100C6DD90
RetC6DD90 InitC6DD90(ObjC6DD90* self) {
    alignas(16) u8 frame[0x40];
    RetC6DD90 ret;
    u64 m6;
    u64 m4;
    u64 m7;
    if ((u64)(u64)self == 0) {
        At<void*>(frame, 0x8) = self;  // cold
        u64 r0 = Fn__ZnamPKcPv(0x130, G_71013B3A56, 0x0);  // cold
        u64 v0 = At<u64>(frame, 0x8);  // cold
        m6 = r0;  // cold
        m4 = v0;  // cold
        m7 = 0x0;  // cold
    } else {
        u64 v1 = self->mUnk10;
        u64 v2 = self->mUnk18;
        u64 t0 = (u64)(v1 - v2);
        u64 m2;
        u64 m0;
        u64 m3;
        if (t0 < 0x130ull) {
            At<void*>(frame, 0x8) = self;  // cold
            u64 r1 = Fn__ZnamPKcPv(0x130, G_71013B3A56, 0x0);  // cold
            u64 v3 = At<u64>(frame, 0x8);  // cold
            m2 = r1;  // cold
            m0 = v3;  // cold
            m3 = 0x0;  // cold
        } else {
            u64 v4 = self->mUnk08;
            u64 t1 = (u64)(v4 + v2);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v2 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            u64 t6 = (u64)(t5 + 0x130ull);
            self->mUnk18 = t6;
            m2 = t4;
            m0 = (u64)(u64)self;
            m3 = t4;
        }
        m6 = m2;
        m4 = m0;
        m7 = m3;
    }
    At<void*>((void*)m6, 0x20) = G_71017EF120;
    At<u32>((void*)m6, 0x8) = 0x1;
    At<void*>((void*)m6, 0x0) = G_71017EF1A0;
    At<u64>((void*)m6, 0x10) = m4;
    At<u64>((void*)m6, 0x18) = m7;
    Fn_memset((u8*)m6 + 0x28, 0x0, 0xF8);
    At<void*>((void*)m6, 0xC8) = (u8*)m6 + 0x34;
    At<u64>((void*)m6, 0x100) = 0x0;
    At<u64>((void*)m6, 0x108) = 0x0;
    At<void*>((void*)m6, 0x110) = (u8*)m6 + 0xDC;
    At<u64>((void*)m6, 0x120) = 0x0;
    At<u64>((void*)m6, 0x128) = 0x0;
    u64 v5 = (u64)Got_7101822E08;
    ret.mUnk00 = (u8*)m6 + 0x20;
    ret.mUnk08 = m6;
    __atomic_add_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m11;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t12;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v6 = At<u64>((void*)v5, 0x0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        ((void (*)(u64, u64))v7)(v5, v7);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
