// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013D0BA0[] __asm__("g_71013D0BA0");
extern u8 G_710180E260[] __asm__("g_710180E260");
extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern u8 G_7101823DE0[] __asm__("g_7101823DE0") __attribute__((aligned(8)));
void Fn_71002CF720(void*, u64, u64, void*, void*) __asm__("Fn_71002CF720") NOCAPTURE;
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv") NOCAPTURE;

struct Obj2CF58C {
    u8 mPad0[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

struct Ret2CF58C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret2CF58C Init2CF58C(Obj2CF58C* self, u64 a1, u64 a2);

// 0x71002CF58C
Ret2CF58C Init2CF58C(Obj2CF58C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    Ret2CF58C ret;
    u64 r0 = Fn__ZnwmPKcPv(0x318, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_710180E260;
    u64 v0 = self->mUnk38;
    u64 v1 = self->mUnk40;
    u64 t0 = (u64)((u64)a2 & 0xFFFFFFFFull);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_71002CF720((u8*)r0 + 0x10, a1, t0, (u8*)self + 0x8, (frame + 0x0));
    u64 v2 = At<u64>(frame, 0x8);
    u32 m3;
    u32 t6 = __atomic_sub_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m3 = t6;
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>((void*)v3, 0x0);  // cold
        u64 v5 = At<u64>((void*)v4, 0x8);  // cold
        ((void (*)(u64))v5)(v3);  // cold
    }
    u64 v6 = At<u64>(G_7101823DE0, 0);
    At<u64>((void*)r0, 0x2C8) = 0x0;
    At<u64>((void*)r0, 0x2CD) = 0x0;
    At<u64>((void*)r0, 0x2C0) = 0x0;
    At<u64>((void*)r0, 0x300) = 0x0;
    At<u64>((void*)r0, 0x308) = 0x0;
    At<u64>((void*)r0, 0x310) = 0x0;
    At<void*>((void*)r0, 0x10) = (u8*)v6 + 0x10;
    u64 v7 = At<u64>(G_71013D0BA0, 0);
    u64 v8 = At<u64>(G_71013D0BA0, 0x8);
    At<u64>((void*)r0, 0x2D8) = v7;
    At<u64>((void*)r0, 0x2E8) = v7;
    At<u64>((void*)r0, 0x2E0) = v8;
    At<u64>((void*)r0, 0x2F0) = v8;
    At<u8>((void*)r0, 0x2F8) = 0xFF;
    u64 v9 = At<u64>(G_7101822E08, 0);
    ret.mUnk00 = (u8*)r0 + 0x10;
    ret.mUnk08 = r0;
    __atomic_add_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m13;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m13 = t14;
    if ((s32)m13 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)v9, 0x0);  // warm 1
        u64 v11 = At<u64>((void*)v10, 0x8);  // warm 1
        ((void (*)(u64, u64))v11)(v9, v11);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
