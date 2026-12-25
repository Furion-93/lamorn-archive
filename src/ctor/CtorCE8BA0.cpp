// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710041F8B0[] __asm__("g_710041F8B0");
extern u8 G_710135C2CC[] __asm__("g_710135C2CC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
extern u8 G_7101820C88[] __asm__("g_7101820C88");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjCE8BA0 {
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

u64 InitCE8BA0(ObjCE8BA0* self);

// 0x7100CE8BA0
u64 InitCE8BA0(ObjCE8BA0* self) {
    u64 v0 = self->mUnk00;
    u64 m1;
    if (v0 == 0) {
        u64 r0 = Fn__ZnwmPKcPv(0x1C0, G_71013B3A56, 0x0);  // cold
        m1 = r0;  // cold
    } else {
        u64 v1 = At<u64>((void*)v0, 0x8);
        u64 v2 = At<u64>((void*)v0, 0x18);
        u64 t0 = (u64)(v1 + v2);
        u64 t1 = (u64)(t0 + 0x3Full);
        u64 t2 = (u64)(v2 - t0);
        u64 t3 = (u64)(t1 & 0xFFFFFFFFFFFFFFC0ull);
        u64 t4 = (u64)(t3 + t2);
        u64 t5 = (u64)(t4 + 0x1C0ull);
        At<u64>((void*)v0, 0x18) = t5;
        m1 = t3;
    }
    At<void*>((void*)m1, 0x0) = G_71017BDA60;
    u32 v3 = (u32)self->mUnk40;
    At<u8>((void*)m1, 0x8) = (u8)v3;
    u64 v4 = self->mUnk48;
    At<u64>((void*)m1, 0x10) = v4;
    self->mUnk40 = 0x0;
    u32 v5 = (u32)At<u8>((void*)m1, 0x1C);
    u32 v6 = self->mUnk18;
    u32 t6 = (u32)(v5 & 0xF8u);
    At<u32>((void*)m1, 0x18) = v6;
    At<u8>((void*)m1, 0x1C) = (u8)t6;
    u32 v7 = (u32)self->mUnk3C;
    At<u64>((void*)m1, 0x20) = 0x0;
    u32 t7 = (u32)(0xD0u | (v7 << 3));
    At<u8>((void*)m1, 0x1C) = (u8)t7;
    u32 v8 = (u32)self->mUnk50;
    At<u8>((void*)m1, 0x28) = (u8)v8;
    u64 v9 = self->mUnk58;
    At<u64>((void*)m1, 0x30) = v9;
    self->mUnk50 = 0x0;
    At<void*>((void*)m1, 0x0) = G_7101820C88;
    At<void*>((void*)m1, 0x70) = G_710135C2CC;
    At<u64>((void*)m1, 0x78) = 0x0;
    At<void*>((void*)m1, 0xB0) = G_710041F8B0;
    At<u64>((void*)m1, 0xB8) = 0x0;
    At<u64>((void*)m1, 0x40) = 0x0;
    At<u64>((void*)m1, 0x48) = 0x0;
    At<u64>((void*)m1, 0xE4) = 0x0;
    At<u64>((void*)m1, 0x50) = 0x0;
    At<u64>((void*)m1, 0x58) = 0x0;
    At<u32>((void*)m1, 0xEC) = 0x0;
    At<u64>((void*)m1, 0x60) = 0x0;
    At<u64>((void*)m1, 0x68) = m1;
    At<u64>((void*)m1, 0xF0) = 0x0;
    At<u64>((void*)m1, 0x80) = 0x0;
    At<u64>((void*)m1, 0x88) = 0x0;
    At<u32>((void*)m1, 0xF8) = 0x0;
    At<u64>((void*)m1, 0x90) = 0x0;
    At<u64>((void*)m1, 0x98) = 0x0;
    At<u32>((void*)m1, 0xE0) = 0x800000;
    At<u64>((void*)m1, 0xA0) = 0x0;
    At<u64>((void*)m1, 0xA8) = m1;
    At<u8>((void*)m1, 0xFC) = 0x1;
    At<u64>((void*)m1, 0xC0) = 0x0;
    At<u64>((void*)m1, 0xC8) = 0x0;
    At<u64>((void*)m1, 0xD0) = 0x0;
    At<u64>((void*)m1, 0xD8) = 0x0;
    At<u64>((void*)m1, 0x100) = 0x0;
    At<u64>((void*)m1, 0x108) = 0x0;
    At<u64>((void*)m1, 0x110) = 0xFFFFFFFF;
    At<u64>((void*)m1, 0x118) = 0xFFFFFFFFFFFFFFFF;
    Fn_memset((u8*)m1 + 0x148, 0x0, 0x48);
    At<u64>((void*)m1, 0x120) = 0x0;
    At<u64>((void*)m1, 0x128) = 0x0;
    At<u64>((void*)m1, 0x130) = 0x0;
    At<u64>((void*)m1, 0x138) = 0x0;
    u64 r2 = Fn_AllocGameMemory(0x34, 0x1, 0xF, 0x0);
    At<u64>((void*)r2, 0x0) = 0x0;
    At<u64>((void*)r2, 0x8) = 0x0;
    At<u32>((void*)r2, 0x30) = 0x0;
    At<u64>((void*)r2, 0x10) = 0x0;
    At<u64>((void*)r2, 0x18) = 0x0;
    At<u64>((void*)r2, 0x20) = 0x0;
    At<u64>((void*)r2, 0x28) = 0x0;
    At<u64>((void*)m1, 0x190) = r2;
    __atomic_add_fetch((u32*)((u8*)r2 + 0x30), 0x1u, __ATOMIC_ACQ_REL);
    u64 v10 = At<u64>((void*)m1, 0x190);
    At<void*>((void*)v10, 0x20) = (u8*)m1 + 0x128;
    At<u64>((void*)m1, 0x198) = 0x0;
    At<u64>((void*)m1, 0x1A0) = 0x0;
    return m1;
}
