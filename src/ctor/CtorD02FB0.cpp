// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 G_71017D1368[] __asm__("g_71017D1368");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F72A8[] __asm__("g_71017F72A8");
extern u8 G_71017F77B8[] __asm__("g_71017F77B8");
extern u8 G_71018174D8[] __asm__("g_71018174D8");
extern u8 G_7101825338[] __asm__("g_7101825338");
void Fn_Init49A078(u64) __asm__("_Z10Init49A078P9Obj49A078");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjD02FB0 {
    u8 mData[1];
};

struct RetD02FB0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetD02FB0 InitD02FB0(ObjD02FB0* self, u8* a1);

// 0x7100D02FB0
RetD02FB0 InitD02FB0(ObjD02FB0* self, u8* a1) {
    RetD02FB0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71018174D8;
    At<u32>((void*)r0, 0x18) = 0x0;
    At<u8>((void*)r0, 0x1C) = 0x0;
    At<u32>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    At<void*>((void*)r0, 0x48) = (u8*)r0 + 0x28;
    u64 r1 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    At<void*>((void*)r1, 0x0) = G_71017D1368;
    At<u32>((void*)r1, 0x8) = 0x1;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r1, 0x10) = G_71017E3790;
    At<u64>((void*)r1, 0x18) = 0x0;
    At<void*>((void*)r1, 0x20) = G_7101825338;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r1, 0x10) = G_71017F77B8;
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v2 = At<u64>(G_7101825338, 0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(void*))v3)(G_7101825338);  // cold
    }
    At<void*>((void*)r1, 0x10) = G_71017F72A8;
    At<u64>((void*)r1, 0x28) = 0x0;
    At<u64>((void*)r1, 0x30) = 0x0;
    At<u64>((void*)r1, 0x38) = 0x0;
    At<u64>((void*)r0, 0x64) = 0xFFFFFFFF00000000;
    u64 v4 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x50) = (u8*)r1 + 0x10;
    At<u64>((void*)r0, 0x58) = r1;
    u32 v5 = (u32)At<u8>((void*)v4, 0x8);
    At<u8>((void*)r0, 0x6C) = (u8)v5;
    u32 v6 = (u32)At<u8>((void*)v4, 0x9);
    At<u8>((void*)r0, 0x6D) = (u8)v6;
    u32 v7 = (u32)At<u8>((void*)v4, 0xA);
    At<u8>((void*)r0, 0x6E) = (u8)v7;
    Fn_Init49A078(r0);
    ret.mUnk08 = r0;
    ret.mUnk00 = 0x1;
    u32 m12;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m12 = t21;
    if ((s32)m12 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)v1, 0x0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        ((void (*)(u64, u64))v9)(v1, v9);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
