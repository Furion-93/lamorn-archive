// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern ENGINE_API u8 G_71017C4A18[] __asm__("g_71017C4A18");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjBCA140 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x10];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x20];
    u8 mUnk3C;  // 0x3C
    u8 mPad3D[0x3];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x7];
    u64 mUnk48;  // 0x48
    u8 mUnk50;  // 0x50
    u8 mPad51[0x7];
    u64 mUnk58;  // 0x58
};

u64 InitBCA140(ObjBCA140* self);

// 0x7100BCA140
u64 InitBCA140(ObjBCA140* self) {
    u64 v0 = self->mUnk00;
    u64 m2;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x100, G_71013B3A56, 0x0);  // cold
        m2 = r0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = At<u64>((void*)v0, 0x18);
        u64 t0 = (u64)(v1 + v2);
        u64 t1 = (u64)(t0 + 0x3Full);
        u64 t2 = (u64)(v2 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFC0ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x100ull);
        At<u64>((void*)v0, 0x18) = t5;
        m2 = t3;
    }
    At<void*>((void*)m2, 0x0) = G_71017BDA60;
    u32 v3 = (u32)self->mUnk40;
    At<u8>((void*)m2, 0x8) = (u8)v3;
    u64 v4 = self->mUnk48;
    At<u64>((void*)m2, 0x10) = v4;
    self->mUnk40 = 0x0;
    u32 v5 = (u32)At<u8>((void*)m2, 0x1C);
    u32 v6 = self->mUnk18;
    u32 t6 = (u32)(v5 & 0xF8u);
    At<u32>((void*)m2, 0x18) = v6;
    At<u8>((void*)m2, 0x1C) = (u8)t6;
    u32 v7 = (u32)self->mUnk3C;
    At<u64>((void*)m2, 0x20) = 0x0;
    u32 t7 = (u32)(0xD0u | (v7 << 3));
    At<u8>((void*)m2, 0x1C) = (u8)t7;
    u32 v8 = (u32)self->mUnk50;
    At<u8>((void*)m2, 0x28) = (u8)v8;
    u64 v9 = self->mUnk58;
    At<u64>((void*)m2, 0x30) = v9;
    self->mUnk50 = 0x0;
    At<void*>((void*)m2, 0x0) = G_71017C4A18;
    At<u64>((void*)m2, 0x38) = 0x0;
    At<u64>((void*)m2, 0x40) = 0x0;
    At<u64>((void*)m2, 0x48) = 0x0;
    At<u64>((void*)m2, 0x50) = 0x0;
    u64 v10 = At<u64>(G_7101822E08, 0);
    At<u64>((void*)m2, 0x58) = v10;
    __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)m2, 0x60) = 0x0;
    At<u64>((void*)m2, 0x68) = v10;
    __atomic_add_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)m2, 0xCC) = 0x0;
    At<u32>((void*)m2, 0x70) = 0xFFFFFFFF;
    Fn_memset((u8*)m2 + 0x78, 0x0, 0x51);
    return m2;
}
