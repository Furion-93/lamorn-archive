// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_710180A5F8[] __asm__("g_710180A5F8");
extern u8 G_710180A748[] __asm__("g_710180A748");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj6D8D60 {
    u8 mData[1];
};

struct Ret6D8D60 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret6D8D60 Fn_71006D8D60(Obj6D8D60* self) __asm__("Fn_71006D8D60");

// 0x71006D8D60
Ret6D8D60 Fn_71006D8D60(Obj6D8D60* self) {
    Ret6D8D60 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x58, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_710180A748;
    At<void*>((void*)r0, 0x10) = G_710180A5F8;
    Fn_memcpy((u8*)r0 + 0x20, self, 0x30);
    At<u32>((void*)r0, 0x50) = 0x1;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    u64 v0 = At<u64>(G_7101822E08, 0);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m3;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t5;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v1 = At<u64>((void*)v0, 0x0);  // cold
        u64 v2 = At<u64>((void*)v1, 0x8);  // cold
        ((void (*)(u64, u64))v2)(v0, v2);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
