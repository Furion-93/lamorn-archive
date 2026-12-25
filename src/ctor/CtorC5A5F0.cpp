// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017E6168[] __asm__("g_71017E6168");
void Fn_7100248D1C(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIjLi32EE6InsertEPKjS2_S2_");
void Fn_71002490A4(void*, void*, u64, u64) __asm__("_ZN10SmallArrayIbLi32EE6InsertEPKbS2_S2_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC5A5F0 {
    u8 mData[1];
};

struct RetC5A5F0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC5A5F0 InitC5A5F0(ObjC5A5F0* self, u8* a1);

// 0x7100C5A5F0
RetC5A5F0 InitC5A5F0(ObjC5A5F0* self, u8* a1) {
    RetC5A5F0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x120, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71017E6168;
    At<u32>((void*)r0, 0x18) = 0x0;
    At<u8>((void*)r0, 0x1C) = 0x0;
    At<u32>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    At<u64>((void*)r0, 0xB0) = 0x0;
    At<void*>((void*)r0, 0xB8) = (u8*)r0 + 0x24;
    u64 v3 = At<u64>((void*)v2, 0xA8);
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x8);
    u64 t8 = (u64)(v3 + (v4 << 2));
    Fn_7100248D1C((u8*)r0 + 0x18, (u8*)r0 + 0x24, v3, t8);
    At<u32>((void*)r0, 0xC0) = 0x0;
    At<u8>((void*)r0, 0xC4) = 0x0;
    At<u32>((void*)r0, 0xC8) = 0x0;
    At<u64>((void*)r0, 0xF0) = 0x0;
    At<u64>((void*)r0, 0xF8) = 0x0;
    At<void*>((void*)r0, 0x100) = (u8*)r0 + 0xCC;
    u64 v5 = At<u64>((void*)v2, 0xF0);
    u64 v6 = (u64)(s32)At<u32>((void*)v2, 0xB0);
    u64 t9 = (u64)(v5 + v6);
    Fn_71002490A4((u8*)r0 + 0xC0, (u8*)r0 + 0xCC, v5, t9);
    u64 v7 = At<u64>((void*)v2, 0x100);
    u64 v8 = At<u64>((void*)v2, 0x108);
    ret.mUnk08 = r0;
    At<u64>((void*)r0, 0x110) = v7;
    At<u64>((void*)r0, 0x118) = v8;
    ret.mUnk00 = 0x1;
    u32 m4;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t11;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v9 = At<u64>((void*)v1, 0x0);  // cold
        u64 v10 = At<u64>((void*)v9, 0x8);  // cold
        ((void (*)(u64, u64))v10)(v1, v10);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
