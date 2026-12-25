// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj101F4C0 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
};

struct Ret101F4C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret101F4C0 Init101F4C0(Obj101F4C0* self);

// 0x710101F4C0
Ret101F4C0 Init101F4C0(Obj101F4C0* self) {
    Ret101F4C0 ret;
    u64 v0 = self->mUnkB0;
    u64 v1 = At<u64>((void*)v0, 0x20);
    u64 v2 = At<u64>((void*)v1, 0x14D0);
    u64 v3 = At<u64>((void*)v1, 0x14D8);
    __atomic_add_fetch((u32*)((u8*)v3 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v4 = At<u64>(G_7101825338, 0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(void*, u64))v5)(G_7101825338, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
