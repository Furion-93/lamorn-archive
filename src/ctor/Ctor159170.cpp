// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101776380[] __asm__("g_7101776380");
extern u8 G_71017763C0[] __asm__("g_71017763C0");
extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u64 G_71018238B0 __asm__("g_71018238B0");
extern u64 G_71018238E0 __asm__("g_71018238E0");
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Init15AE90(void*, u64, void*) __asm__("_Z10Init15AE90P9Obj15AE90mPh");

struct Obj159170 {
    u8 mData[1];
};

struct Ret159170 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
};

Ret159170 Fn_7100159170(Obj159170* self, u8* a1) __asm__("Fn_7100159170");

// 0x7100159170
Ret159170 Fn_7100159170(Obj159170* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    Ret159170 ret;
    u32 v0 = (u32)At<u8>(a1, 0x2);
    u32 t0 = (u32)(v0 | 0x2u);
    At<u8>(a1, 0x2) = (u8)t0;
    u64 r0 = Fn_AllocTagged(0xC0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 v1 = G_71018238B0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = (u8*)v1 + 0x10;
    u64 v2 = G_71018238E0;
    At<u8>((void*)r0, 0x18) = 0xFF;
    At<u32>((void*)r0, 0x1C) = 0x0;
    At<void*>((void*)r0, 0x0) = (u8*)v2 + 0x10;
    u64 v3 = At<u64>(G_7101822E08, 0);
    At<u16>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = 0x0;
    At<u8>((void*)r0, 0x3C) = 0x0;
    At<void*>((void*)r0, 0x88) = (u8*)r0 + 0x48;
    At<u32>((void*)r0, 0x40) = 0x0;
    At<u32>((void*)r0, 0x94) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x90) = 0x0;
    At<u8>((void*)r0, 0x98) = 0x0;
    At<u32>((void*)r0, 0xB0) = 0x0;
    At<u8>((void*)r0, 0xB4) = 0xFF;
    At<u32>((void*)r0, 0xB8) = 0x0;
    At<u64>(frame, 0x28) = r0;
    At<u64>((void*)r0, 0x78) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ReleaseRefCold((void*)v3);
    u64 v6 = G_710182E4F0;
    u64 r2 = Fn_Init15AE90((u8*)r0 + 0x10, v6, a1);
    void* m9;
    u64 m8;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m9 = (frame + 0x8);  // warm 1
        m8 = 0x0;  // warm 1
    } else {
        u64 v7 = At<u64>(frame, 0x28);
        At<u64>(frame, 0x8) = v7;
        m9 = (frame + 0x28);
        m8 = (u64)((u64)r0 + 0x10);
    }
    At<u64>((void*)m9, 0x0) = v3;
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v8 = At<u64>(frame, 0x28);
    u32 m13;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t18;
    u64 m14;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v9 = At<u64>(frame, 0x28);  // warm 2
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 2
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 2
        u64 r3 = ((u64 (*)(u64))v11)(v9);  // warm 2
        m14 = r3;  // warm 2
    } else {
        m14 = r2;
    }
    u64 m24;
    if (m8 == 0) {
        ret.mUnk28 = 0x0;  // warm 3
        m24 = m14;  // warm 3
    } else {
        u64 v12 = At<u64>(frame, 0x8);
        u32 v13 = At<u32>((void*)m8, 0xC);
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        u64 t25 = (u64)((u64)v13 << 32);
        ret.mUnk10 = v12;
        ret.mUnk28 = 0x1;
        ret.mUnk00 = G_7101776380;
        ret.mUnk08 = m8;
        __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        ret.mUnk18 = t25;
        ret.mUnk00 = G_71017763C0;
        ret.mUnk20 = (u32)(u64)(u64)self;
        u32 m21;
        u32 t31 = __atomic_sub_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m21 = t31;
        u64 m22;
        if ((s32)m21 <= (s32)0x0u) {
            u64 v14 = At<u64>((void*)v12, 0x0);  // warm 4
            u64 v15 = At<u64>((void*)v14, 0x8);  // warm 4
            u64 r4 = ((u64 (*)(u64))v15)(v12);  // warm 4
            m22 = r4;  // warm 4
        } else {
            m22 = v12;
        }
        m24 = m22;
    }
    ReleaseRefAtCold((u8*)frame + 0x8);
    return ret;
}
