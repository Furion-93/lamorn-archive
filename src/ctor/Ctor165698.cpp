// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101775930[] __asm__("g_7101775930");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_7101823480[];  // GOT entry 0x7101823480
extern ENGINE_API u8 Got_71018238D8[];  // GOT entry 0x71018238D8
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Obj165698 {
    u8 mData[1];
};

struct Ret165698 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret165698 Fn_7100165698(Obj165698* self) __asm__("Fn_7100165698");

// 0x7100165698
Ret165698 Fn_7100165698(Obj165698* self) {
    Ret165698 ret;
    u64 r0 = Fn_AllocTagged(0x178, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    At<u32>((void*)r0, 0x8) = 0x1;
    u64 v0 = (u64)Got_71018238D8;
    At<void*>((void*)r0, 0x10) = (u8*)v0 + 0x10;
    At<u64>((void*)r0, 0x18) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0x20) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x24) = 0x0;
    At<u64>((void*)r0, 0x2C) = 0x0;
    At<u16>((void*)r0, 0x34) = 0x0;
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u32>((void*)r0, 0x44) = 0x0;
    At<void*>((void*)r0, 0x0) = G_7101775930;
    u64 v1 = (u64)Got_7101822E08;
    At<u16>((void*)r0, 0x40) = 0x0;
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x58) = 0x0;
    At<u64>((void*)r0, 0x60) = 0x0;
    At<u64>((void*)r0, 0x68) = 0xFFFFFFFFFFFFFFFF;
    At<u64>((void*)r0, 0x70) = 0xFFFFFFFFFFFFFFFF;
    At<u32>((void*)r0, 0x78) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0x88) = 0x0;
    At<u64>((void*)r0, 0x90) = 0x0;
    At<u64>((void*)r0, 0x98) = 0x0;
    At<u32>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    At<u64>((void*)r0, 0xB0) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0xB8) = 0x0;
    At<u32>((void*)r0, 0xC0) = 0x0;
    At<u64>((void*)r0, 0xC8) = 0x0;
    At<u64>((void*)r0, 0xD0) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0xD8) = 0x5040302;
    At<u64>((void*)r0, 0xDC) = 0x0;
    At<u64>((void*)r0, 0xE4) = 0x0;
    At<u32>((void*)r0, 0xEC) = 0x0;
    At<u64>((void*)r0, 0xF0) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0xF8) = 0x0;
    At<u8>((void*)r0, 0xFC) = 0x0;
    At<u32>((void*)r0, 0x100) = 0x0;
    At<u64>((void*)r0, 0x138) = 0x0;
    At<u64>((void*)r0, 0x140) = 0x0;
    At<void*>((void*)r0, 0x148) = (u8*)r0 + 0x108;
    At<u16>((void*)r0, 0x150) = 0x0;
    At<u32>((void*)r0, 0x154) = 0xFFFFFFFF;
    At<u8>((void*)r0, 0x158) = 0x0;
    At<u32>((void*)r0, 0x160) = 0xFFFFFFFF;
    At<u64>((void*)r0, 0x168) = 0x0;
    At<u32>((void*)r0, 0x170) = 0xFFFFFFFF;
    u64 v2 = (u64)Got_7101823480;
    u64 v3 = At<u64>((void*)v2, 0x0);
    At<u8>((void*)r0, 0x174) = 0xFF;
    ((void (*)(void*))v3)((u8*)r0 + 0x58);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m11;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m11 = t21;
    if ((s32)m11 <= (s32)0x0u) {
        u64 v4 = At<u64>((void*)v1, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64, u64))v5)(v1, v5);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
