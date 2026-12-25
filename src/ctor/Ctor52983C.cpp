// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 Got_71018238B0[];  // GOT entry 0x71018238B0
extern ENGINE_API u8 Got_71018238E0[];  // GOT entry 0x71018238E0
extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");
u64 Fn_Init15AE90(void*, u64, void*) __asm__("_Z10Init15AE90P9Obj15AE90mPh");

struct Obj52983C {
    u8 mData[1];
};

struct Ret52983C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret52983C Fn_710052983C(Obj52983C* self) __asm__("Fn_710052983C");

// 0x710052983C
Ret52983C Fn_710052983C(Obj52983C* self) {
    alignas(16) u8 frame[0x40];
    Ret52983C ret;
    u64 r0 = Fn_AllocTagged(0xC0, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
    u64 v0 = (u64)Got_71018238B0;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x10) = (u8*)v0 + 0x10;
    u64 v1 = (u64)Got_71018238E0;
    At<u8>((void*)r0, 0x18) = 0xFF;
    At<u32>((void*)r0, 0x1C) = 0x0;
    At<void*>((void*)r0, 0x0) = (u8*)v1 + 0x10;
    u64 v2 = (u64)Got_7101822E08;
    At<u16>((void*)r0, 0x20) = 0x0;
    At<u64>((void*)r0, 0x28) = 0x0;
    At<u64>((void*)r0, 0x30) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u32>((void*)r0, 0x38) = 0x0;
    At<u8>((void*)r0, 0x3C) = 0x0;
    At<void*>((void*)r0, 0x88) = (u8*)r0 + 0x48;
    At<u32>((void*)r0, 0x40) = 0x0;
    At<u32>((void*)r0, 0x94) = 0xFFFFFFFF;
    At<u16>((void*)r0, 0x90) = 0x0;
    At<u8>((void*)r0, 0x98) = 0x0;
    At<u32>((void*)r0, 0xB0) = 0x0;
    At<u8>((void*)r0, 0xB4) = 0xFF;
    At<u32>((void*)r0, 0xB8) = 0x0;
    At<u64>(frame, 0x8) = r0;
    At<u64>((void*)r0, 0x78) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    At<u64>((void*)r0, 0xA0) = 0x0;
    At<u64>((void*)r0, 0xA8) = 0x0;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v2);  // cold
    }
    u64 v5 = G_710182E4F0;
    u64 r2 = Fn_Init15AE90((u8*)r0 + 0x10, v5, self);
    u64 m8;
    void* m9;
    if ((((u32)r2 >> 0) & 1) == 0) {
        m8 = 0x0;  // cold
        m9 = (u8*)&ret + 0x8;  // cold
    } else {
        u64 v6 = At<u64>(frame, 0x8);
        ret.mUnk08 = v6;
        m8 = (u64)((u64)r0 + 0x10);
        m9 = (frame + 0x8);
    }
    ret.mUnk00 = m8;
    At<u64>((void*)m9, 0x0) = v2;
    __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v7 = At<u64>(frame, 0x8);
    u32 m13;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t17;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x0);  // warm 1
        u64 v10 = At<u64>((void*)v9, 0x8);  // warm 1
        ((void (*)(u64, u64))v10)(v8, v10);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
