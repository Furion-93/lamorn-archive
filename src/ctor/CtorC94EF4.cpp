// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_7101802E88[] __asm__("g_7101802E88");
Pair2 Fn_ParseCodedValues57245C(u64) __asm__("_Z22ParseCodedValues57245CPKc");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjC94EF4 {
    u8 mData[1];
};

struct RetC94EF4 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC94EF4 InitC94EF4(ObjC94EF4* self, u8* a1);

// 0x7100C94EF4
RetC94EF4 InitC94EF4(ObjC94EF4* self, u8* a1) {
    RetC94EF4 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x98, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x1C) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101802E88;
    At<u64>((void*)r0, 0x21) = 0x0;
    __asm__ volatile("" ::: "memory");
    At<u32>((void*)r0, 0x18) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0x2A) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0x46) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0x62) = 0xFFFFFFFF;
    At<u32>((void*)r0, 0x7E) = 0xFFFFFFFF;
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<u64>((void*)r0, 0x4C) = 0x0;
    At<u64>((void*)r0, 0x54) = 0x0;
    At<u64>((void*)r0, 0x59) = 0x0;
    At<u64>((void*)r0, 0x84) = 0x0;
    At<u64>((void*)r0, 0x8C) = 0x0;
    At<u32>((void*)r0, 0x94) = 0x0;
    At<u64>((void*)r0, 0x30) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x3D) = 0x0;
    At<u64>((void*)r0, 0x68) = 0x0;
    At<u64>((void*)r0, 0x70) = 0x0;
    At<u64>((void*)r0, 0x75) = 0x0;
    u64 v3 = At<u64>((void*)v2, 0x8);
    Pair2 p1 = Fn_ParseCodedValues57245C(v3);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    At<u64>((void*)r0, 0x18) = r1;
    At<u64>((void*)r0, 0x20) = y1;
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    u32 m4;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t9;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v1, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
