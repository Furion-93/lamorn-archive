// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71018226E0[] __asm__("g_71018226E0");
extern u8 G_7101822710[] __asm__("g_7101822710");
extern u8 G_7101822740[] __asm__("g_7101822740");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_710014E598(void*, void*, u64, u64) __asm__("Fn_710014E598");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj14E3E0 {
    u8 mData[1];
};

struct Ret14E3E0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret14E3E0 Fn_710014E3E0(Obj14E3E0* self, u64 a1, u64 a2) __asm__("Fn_710014E3E0");

// 0x710014E3E0
Ret14E3E0 Fn_710014E3E0(Obj14E3E0* self, u64 a1, u64 a2) {
    Ret14E3E0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71018226E0;
    Fn_710014E598((u8*)r0 + 0x10, self, a1, a2);
    u64 r2 = Fn__ZnwmPKcPv(0x30, G_71013B3A56, 0x0);
    At<void*>((void*)r2, 0x0) = G_7101822710;
    At<u32>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x10) = G_7101822740;
    At<u32>((void*)r2, 0x18) = 0x46504953;
    At<void*>((void*)r2, 0x20) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x28) = r0;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        ((void (*)(void*))v1)(G_7101825338);  // cold
    }
    ret.mUnk08 = (u8*)r2 + 0x10;
    ret.mUnk10 = r2;
    ret.mUnk00 = 0x12;
    __atomic_add_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m10;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)r2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m10 = t17;
    u64 m12;
    if ((s32)m10 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)r2, 0x0);  // warm 1
        u64 v3 = At<u64>((void*)v2, 0x8);  // warm 1
        u64 r4 = ((u64 (*)(u64))v3)(r2);  // warm 1
        m12 = r4;  // warm 1
    } else {
        m12 = r2;
    }
    u32 m15;
    u32 t21 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t21;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v4 = At<u64>(G_7101825338, 0);  // warm 2
        u64 v5 = At<u64>((void*)v4, 0x8);  // warm 2
        ((void (*)(void*, u64))v5)(G_7101825338, v5);  // warm 2
        return ret;  // warm 2
    } else {
        return ret;
    }
}
