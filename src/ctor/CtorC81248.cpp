// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F75B8[] __asm__("g_71017F75B8");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC81248 {
    u8 mData[1];
};

struct RetC81248 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC81248 InitC81248(ObjC81248* self, u8* a1);

// 0x7100C81248
RetC81248 InitC81248(ObjC81248* self, u8* a1) {
    RetC81248 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71017F75B8;
    ret.mUnk08 = r0;
    u32 v3 = At<u32>((void*)v2, 0x10);
    u64 v4 = At<u64>((void*)v2, 0x8);
    At<u64>((void*)r0, 0x18) = v4;
    At<u32>((void*)r0, 0x20) = v3;
    u32 v5 = At<u32>((void*)v2, 0x1C);
    u64 v6 = At<u64>((void*)v2, 0x14);
    At<u64>((void*)r0, 0x24) = v6;
    At<u32>((void*)r0, 0x2C) = v5;
    u32 v7 = At<u32>((void*)v2, 0x28);
    u64 v8 = At<u64>((void*)v2, 0x20);
    At<u64>((void*)r0, 0x30) = v8;
    ret.mUnk00 = 0x1;
    At<u32>((void*)r0, 0x38) = v7;
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)v1, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v1, v10);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
