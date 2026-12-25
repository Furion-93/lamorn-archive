// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BD710[] __asm__("g_71017BD710");
extern u8 G_71017CA7D0[] __asm__("g_71017CA7D0");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F0560[] __asm__("g_71017F0560");
extern u8 G_71017F05A0[] __asm__("g_71017F05A0");
extern u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u32, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF6070 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct RetBF6070 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBF6070 InitBF6070(ObjBF6070* self);

// 0x7100BF6070
RetBF6070 InitBF6070(ObjBF6070* self) {
    u64 r0 = Fn__ZnwmPKcPv(0x20, G_71013B3A56, 0x0);  // warm 300
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017BD710;  // warm 1
    RetBF6070 ret;  // warm 300
    At<u32>((void*)r0, 0x18) = 0x10;  // warm 1
    At<void*>((void*)r0, 0x10) = G_71017F0560;  // cold
    u64 m0;
    u32 v0 = self->mUnk38;
    if ((u32)(v0 + 0x1u) != 0) {  // cold
        m0 = v0;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>((void*)v1, 0x8);
        m0 = v2;  // warm 1
    }
    At<u32>((void*)r0, 0x18) = m0;  // warm 1
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r1 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    At<void*>((void*)r1, 0x10) = G_71017E3790;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<void*>((void*)r1, 0x18) = (u8*)r0 + 0x10;  // warm 300
    u32 m8;
    At<void*>((void*)r1, 0x0) = G_71017CA7D0;
    At<u64>((void*)r1, 0x20) = r0;  // warm 1
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 1
    At<void*>((void*)r1, 0x10) = G_71017F05A0;
    ret.mUnk00 = (u8*)r1 + 0x10;  // cold
    ret.mUnk08 = r1;  // cold
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
    u32 t13 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m8 = t13;
    u64 m9;
    if ((s32)0x0u >= (s32)m8) {
        u64 v3 = At<u64>(G_7101825338, 0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v4)(G_7101825338);  // cold
        m9 = r2;
    } else {
        m9 = (u64)(u64)G_7101825338;  // warm 1
    }
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m11;
    m11 = t17;
    u32 m13;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v5 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v6 = At<u64>((void*)v5, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v6)(r0);  // cold
        m13 = r3;  // cold
    } else {
        m13 = m9;  // warm 1
    }
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 m15;
    m15 = t21;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v7 = At<u64>((void*)r0, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(r0);  // cold
        return ret;  // cold
    } else {  // cold
        return ret;
    }
}
