// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825338[] __asm__("g_7101825338");

struct Obj8F8BC0 {
    u8 mData[1];
};

struct Ret8F8BC0 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    void* mUnk10;  // 0x10
};

Ret8F8BC0 Fn_71008F8BC0(Obj8F8BC0* self) __asm__("Fn_71008F8BC0");

// 0x71008F8BC0
Ret8F8BC0 Fn_71008F8BC0(Obj8F8BC0* self) {
    Ret8F8BC0 ret;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk08 = 0x0;
    ret.mUnk10 = G_7101825338;
    ret.mUnk00 = 0x101;
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v0 = At<u64>(G_7101825338, 0);  // cold
        u64 v1 = At<u64>((void*)v0, 0x8);  // cold
        ((void (*)(void*, u64))v1)(G_7101825338, v1);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
