// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E7E08[] __asm__("g_71017E7E08");
extern ENGINE_API u8 G_71017E7E88[] __asm__("g_71017E7E88");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjC60C00 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetC60C00 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC60C00 InitC60C00(ObjC60C00* self);

// 0x7100C60C00
RetC60C00 InitC60C00(ObjC60C00* self) {
    RetC60C00 ret;
    u64 m7;
    void* m6;
    u64 m8;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnamPKcPv(0x138, G_71013B3A56, 0x0);  // cold
        m7 = r0;  // cold
        m6 = self;  // cold
        m8 = 0x0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 - v1);
        u64 m2;
        u64 m3;
        if (t0 < 0x138ull) {
            u64 r1 = Fn__ZnamPKcPv(0x138, G_71013B3A56, 0x0);  // cold
            m2 = r1;  // cold
            m3 = 0x0;  // cold
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = (u64)(v2 + v1);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v1 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            u64 t6 = (u64)(t5 + 0x138ull);
            self->mUnk18 = t6;
            m2 = t4;
            m3 = t4;
        }
        m7 = m2;
        m6 = self;
        m8 = m3;
    }
    At<void*>((void*)m7, 0x20) = G_71017E7E08;
    At<u32>((void*)m7, 0x8) = 0x1;
    At<void*>((void*)m7, 0x0) = G_71017E7E88;
    At<void*>((void*)m7, 0x10) = m6;
    At<u64>((void*)m7, 0x18) = m8;
    Fn_memset((u8*)m7 + 0x28, 0x0, 0xF8);
    At<void*>((void*)m7, 0xC8) = (u8*)m7 + 0x34;
    At<u64>((void*)m7, 0x100) = 0x0;
    At<u64>((void*)m7, 0x108) = 0x0;
    At<void*>((void*)m7, 0x110) = (u8*)m7 + 0xDC;
    At<u32>((void*)m7, 0x130) = 0x0;
    At<u8>((void*)m7, 0x134) = 0x1;
    At<u64>((void*)m7, 0x120) = 0x0;
    At<u64>((void*)m7, 0x128) = 0x0;
    u64 v3 = At<u64>(G_7101822E08, 0);
    ret.mUnk00 = (u8*)m7 + 0x20;
    ret.mUnk08 = m7;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m12;
    u32 t12 = __atomic_sub_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m12 = t12;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v3, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
