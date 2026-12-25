// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013AC522[] __asm__("g_71013AC522");  // "Misc/Game Options"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
extern u8 G_71017F1230[] __asm__("g_71017F1230");  // "pHh"
extern u8 G_71017F1298[] __asm__("g_71017F1298");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjC70B10 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC70B10 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC70B10 InitC70B10(ObjC70B10* self);

// 0x7100C70B10
RetC70B10 InitC70B10(ObjC70B10* self) {
    RetC70B10 ret;
    u64 m3;
    void* m5;
    u64 m6;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnamPKcPv(0x68, G_71013B3A56, 0x0);  // cold
        m3 = r0;  // cold
        m5 = self;  // cold
        m6 = 0x0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 - v1);
        u64 m0;
        u64 m2;
        if (t0 < 0x68ull) {
            u64 r1 = Fn__ZnamPKcPv(0x68, G_71013B3A56, 0x0);  // cold
            m0 = r1;  // cold
            m2 = 0x0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = (u64)(v2 + v1);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v1 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            u64 t6 = (u64)(t5 + 0x68ull);
            self->mUnk18 = t6;
            m0 = t4;
            m2 = t4;
        }
        m3 = m0;
        m5 = self;
        m6 = m2;
    }
    At<u32>((void*)m3, 0x8) = 0x1;
    At<void*>((void*)m3, 0x10) = m5;
    At<u64>((void*)m3, 0x18) = m6;
    At<void*>((void*)m3, 0x20) = G_71017F1230;
    At<void*>((void*)m3, 0x40) = G_71013AC522;
    At<u64>((void*)m3, 0x48) = 0x0;
    At<void*>((void*)m3, 0x0) = G_71017F1298;
    At<Copy8<16>>((void*)m3, 0x28) = At<Copy8<16>>(G_71013CB294, 0x0);
    u32 v5 = At<u32>(G_71013CB2A4, 0);
    At<u32>((void*)m3, 0x38) = v5;
    At<u64>((void*)m3, 0x50) = 0x11;
    At<u64>((void*)m3, 0x58) = 0x0;
    At<u64>((void*)m3, 0x60) = 0x3C23D70A3F800000;
    u64 v6 = At<u64>(G_7101822E08, 0);
    ret.mUnk00 = (u8*)m3 + 0x20;
    ret.mUnk08 = m3;
    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t12;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64, u64))v8)(v6, v8);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
