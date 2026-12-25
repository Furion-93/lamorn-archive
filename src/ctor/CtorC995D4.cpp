// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <int N>
struct Copy4 {
    u32 mData[N / 4];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_7101805328[] __asm__("g_7101805328");
extern u8 G_7101805658[] __asm__("g_7101805658");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC995D4 {
    u8 mData[1];
};

struct RetC995D4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC995D4 InitC995D4(ObjC995D4* self, u8* a1);

// 0x7100C995D4
RetC995D4 InitC995D4(ObjC995D4* self, u8* a1) {
    RetC995D4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x70, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_7101805658;
    u64 v2 = At<u64>(G_7101822E08, 0);
    At<u32>((void*)r0, 0x18) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x38) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v3 = At<u64>((void*)r0, 0x8);
    ret.mUnk08 = r0;
    u32 v4 = (u32)At<u16>((void*)v3, 0x130);
    At<u16>((void*)r0, 0x40) = (u16)v4;
    u32 v5 = At<u32>((void*)v3, 0x132);
    At<u32>((void*)r0, 0x42) = v5;
    At<void*>((void*)r0, 0x58) = G_7101805328;
    At<void*>((void*)r0, 0x60) = (u8*)v3 + 0x8;
    At<Copy4<12>>((void*)r0, 0x48) = At<Copy4<12>>((void*)v3, 0xA8);
    At<u32>((void*)r0, 0x54) = 0xFFFFFFFF;
    u32 v8 = (u32)At<u8>((void*)v3, 0x1C);
    At<u8>((void*)r0, 0x68) = (u8)v8;
    ret.mUnk00 = 0x1;
    u32 m9;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t17;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)v1, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v1, v10);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
