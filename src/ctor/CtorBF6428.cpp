// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71017CA8A8[] __asm__("g_71017CA8A8");
extern u8 G_71017CA8D8[] __asm__("g_71017CA8D8");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F0700[] __asm__("g_71017F0700");
extern u8 G_71017F0740[] __asm__("g_71017F0740");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF6428 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct RetBF6428 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBF6428 InitBF6428(ObjBF6428* self);

// 0x7100BF6428
RetBF6428 InitBF6428(ObjBF6428* self) {
    RetBF6428 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017CA8D8;
    At<void*>((void*)r0, 0x10) = G_71017F0700;
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    u32 v2 = At<u32>(G_71013CB294, 0x10);
    At<u64>((void*)r0, 0x18) = v0;
    At<u64>((void*)r0, 0x20) = v1;
    At<u32>((void*)r0, 0x28) = v2;
    u64 v3 = self->mUnk30;
    u32 v4 = At<u32>((void*)v3, 0x18);
    u64 v5 = At<u64>((void*)v3, 0x8);
    u64 v6 = At<u64>((void*)v3, 0x10);
    At<u32>((void*)r0, 0x28) = v4;
    At<u64>((void*)r0, 0x18) = v5;
    At<u64>((void*)r0, 0x20) = v6;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r1 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<void*>((void*)r1, 0x10) = G_71017E3790;
    At<u32>((void*)r1, 0x8) = 0x1;
    At<void*>((void*)r1, 0x0) = G_71017CA8A8;
    At<void*>((void*)r1, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r1, 0x20) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r1, 0x10) = G_71017F0740;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    ret.mUnk00 = (u8*)r1 + 0x10;
    ret.mUnk08 = r1;
    __atomic_add_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    u32 m7;
    u32 t13 = __atomic_sub_fetch((u32*)((G_7101825338 + 0x8)), 0x1u, __ATOMIC_ACQ_REL);
    m7 = t13;
    u64 m8;
    if ((s32)m7 <= (s32)0x0u) {
        u64 v7 = At<u64>(G_7101825338, 0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        u64 r2 = ((u64 (*)(void*))v8)(G_7101825338);  // cold
        m8 = r2;  // cold
    } else {
        m8 = (u64)(u64)G_7101825338;
    }
    u32 m10;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t17;
    u64 m12;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        u64 r3 = ((u64 (*)(u64))v10)(r0);  // warm 1
        m12 = r3;  // warm 1
    } else {
        m12 = m8;
    }
    u32 m14;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t21;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v11 = At<u64>((void*)r0, 0x0);  // cold
        u64 v12 = At<u64>((void*)v11, 0x8);  // cold
        ((void (*)(u64, u64))v12)(r0, v12);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
