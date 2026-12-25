// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_7101805328[] __asm__("g_7101805328");
extern u8 G_7101805478[] __asm__("g_7101805478");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC99144 {
    u8 mData[1];
};

struct RetC99144 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC99144 InitC99144(ObjC99144* self, u8* a1);

// 0x7100C99144
RetC99144 InitC99144(ObjC99144* self, u8* a1) {
    RetC99144 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<u64>((void*)r0, 0x18) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101805478;
    At<void*>((void*)r0, 0x20) = G_7101805328;
    At<void*>((void*)r0, 0x28) = (u8*)v2 + 0x8;
    u32 v3 = (u32)At<u8>((void*)v2, 0x1C);
    At<u8>((void*)r0, 0x30) = (u8)v3;
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v1, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
