// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F45D0[] __asm__("g_71017F45D0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC79D98 {
    u8 mData[1];
};

struct RetC79D98 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC79D98 InitC79D98(ObjC79D98* self, u8* a1);

// 0x7100C79D98
RetC79D98 InitC79D98(ObjC79D98* self, u8* a1) {
    RetC79D98 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x0) = G_71017F45D0;
    ret.mUnk08 = r0;
    f32 v3 = At<f32>((void*)v2, 0x8);
    At<u32>((void*)r0, 0x20) = 0x0;
    ret.mUnk00 = 0x1;
    f32 t8 = 0.0f - v3;
    f32 t9 = (t8 >= 0.0f) ? 0.0f : v3;
    At<f32>((void*)r0, 0x18) = t9;
    At<f32>((void*)r0, 0x1C) = t9;
    u32 m5;
    u32 t11 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t11;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v1, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v1);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
