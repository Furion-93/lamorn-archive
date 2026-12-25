// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017FEF80[] __asm__("g_71017FEF80");
extern u8 G_71017FFD38[] __asm__("g_71017FFD38");
extern u8 G_71017FFDB0[] __asm__("g_71017FFDB0");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memset(void*, int, u64) __asm__("memset");

struct ObjC91278 {
    u8 mData[1];
};

struct RetC91278 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetC91278 InitC91278(ObjC91278* self, u8* a1);

// 0x7100C91278
RetC91278 InitC91278(ObjC91278* self, u8* a1) {
    RetC91278 ret;
    u64 r0 = Fn__ZnwmPKcPv(0xE8, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    At<u64>((void*)r0, 0x10) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x34) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017FFD38;
    At<void*>((void*)r0, 0x18) = G_71017FFDB0;
    At<u8>((void*)r0, 0x30) = 0x1;
    At<u16>((void*)r0, 0x38) = 0x1;
    At<u8>((void*)r0, 0x3A) = 0x0;
    u8* pa22 = (u8*)r0 + 0x48;
    At<void*>((void*)r0, 0x20) = G_71017FEF80;
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    At<u32>((void*)r0, 0x3C) = 0x0;
    At<u32>((void*)r0, 0x3F) = 0x0;
    Fn_memset(pa22, 0x0, 0x99);
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    u32 m4;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t9;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
