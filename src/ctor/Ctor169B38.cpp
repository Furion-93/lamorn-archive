// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101775A20[] __asm__("g_7101775A20");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018238C0[];  // GOT entry 0x71018238C0
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj169B38 {
    u8 mData[1];
};

struct Ret169B38 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret169B38 Fn_7100169B38(Obj169B38* self) __asm__("Fn_7100169B38");

// 0x7100169B38
Ret169B38 Fn_7100169B38(Obj169B38* self) {
    Ret169B38 ret;
    u64 r0 = Fn_AllocTagged(0x38, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 v0 = (u64)Got_71018238C0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101775A20;
    At<void*>((void*)r0, 0x10) = (u8*)v0 + 0x10;
    u64 v1 = At<u64>(G_7101822E08, 0);
    At<u64>((void*)r0, 0x28) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x30) = 0x0;
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
