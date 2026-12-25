// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018132D8[] __asm__("g_71018132D8");
extern u8 G_7101813368[] __asm__("g_7101813368");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct ObjCF71B0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

struct RetCF71B0 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetCF71B0 InitCF71B0(ObjCF71B0* self);

// 0x7100CF71B0
RetCF71B0 InitCF71B0(ObjCF71B0* self) {
    alignas(16) u8 frame[0x10];
    RetCF71B0 ret;
    At<void*>(frame, 0x0) = self;
    At<u64>(frame, 0x8) = 0x0;
    u64 m2;
    if ((u64)(u64)self == 0) {
        u64 r0 = Fn__ZnamPKcPv(0xA0, G_71013B3A56, 0x0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v0 = self->mUnk10;
        u64 v1 = self->mUnk18;
        u64 t0 = (u64)(v0 - v1);
        u64 m0;
        if (t0 < 0xA0ull) {
            u64 r1 = Fn__ZnamPKcPv(0xA0, G_71013B3A56, 0x0);  // warm 1
            m0 = r1;  // warm 1
        } else {
            u64 v2 = self->mUnk08;
            u64 t1 = (u64)(v2 + v1);
            u64 t2 = (u64)(t1 + 0x7ull);
            u64 t3 = (u64)(v1 - t1);
            u64 t4 = (u64)(t2 & 0xFFFFFFFFFFFFFFF8ull);
            u64 t5 = (u64)(t4 + t3);
            At<u64>(frame, 0x8) = t4;
            u64 t6 = (u64)(t5 + 0xA0ull);
            self->mUnk18 = t6;
            m0 = t4;
        }
        m2 = m0;
    }
    At<u32>((void*)m2, 0x8) = 0x1;
    At<void*>((void*)m2, 0x0) = G_7101813368;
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
    At<void*>((void*)m2, 0x20) = G_71018132D8;
    At<u64>((void*)m2, 0x28) = 0x0;
    At<void*>((void*)m2, 0x30) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x38) = 0x0;
    At<void*>((void*)m2, 0x40) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u16>((void*)m2, 0x48) = 0x0;
    At<u64>((void*)m2, 0x50) = 0x0;
    At<void*>((void*)m2, 0x58) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x60) = 0x0;
    At<void*>((void*)m2, 0x68) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u16>((void*)m2, 0x70) = 0x0;
    At<u64>((void*)m2, 0x78) = 0x0;
    At<void*>((void*)m2, 0x80) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x88) = 0x0;
    At<void*>((void*)m2, 0x90) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u16>((void*)m2, 0x98) = 0x0;
    ret.mUnk00 = (u8*)m2 + 0x20;
    ret.mUnk08 = m2;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m18;
    u32 t36 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m18 = t36;
    u64 m20;
    if ((s32)m18 <= (s32)0x0u) {
        u64 v5 = At<u64>(G_7101825338, 0);  // warm 4
        u64 v6 = At<u64>((void*)v5, 0x8);  // warm 4
        u64 r2 = ((u64 (*)(void*))v6)(G_7101825338);  // warm 4
        m20 = r2;  // warm 4
    } else {
        m20 = m2;
    }
    return ret;
}
