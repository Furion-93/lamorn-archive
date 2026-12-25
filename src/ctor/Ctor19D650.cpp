// build-flags: -falign-loops=16
// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C8CE0[] __asm__("g_71017C8CE0");
extern u8 G_71017C8D10[] __asm__("g_71017C8D10");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj19D650 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x17];
    u64 mUnk30;  // 0x30
    u8 mUnk38;  // 0x38
};

struct Ret19D650 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret19D650 Init19D650(Obj19D650* self);

// 0x710019D650
Ret19D650 Init19D650(Obj19D650* self) {
    Ret19D650 ret;
    u8* early0 = (u8*)self + 0x20;
    u64 r0 = Fn__ZnwmPKcPv(0x60, G_71013B3A56, 0x0);
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017C8CE0;
    At<void*>((void*)r0, 0x10) = G_71017C8D10;
    At<u32>((void*)r0, 0x18) = 0x53534144;
    u32 v0 = (u32)self->mUnk18;
    At<u8>((void*)r0, 0x38) = (u8)v0;
    u32 v1 = (u32)self->mUnk18;
    if (!(v1 == 0)) {
        Fn_AssetRef_C1ERKS_((u8*)r0 + 0x20, self);
        u64 v2 = self->mUnk10;
        At<u64>((void*)r0, 0x30) = v2;
    }
    u32 v3 = (u32)self->mUnk38;
    At<u8>((void*)r0, 0x58) = (u8)v3;
    u32 v4 = (u32)self->mUnk38;
    if (!(v4 == 0)) {
        Fn_AssetRef_C1ERKS_((u8*)r0 + 0x40, early0);
        u64 v5 = self->mUnk30;
        At<u64>((void*)r0, 0x50) = v5;
    }
    __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m9;
    u32 t5 = __atomic_sub_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m9 = t5;
    u64 m10;
    if ((s32)m9 <= (s32)0x0u) {
        u64 v6 = At<u64>(G_7101825338, 0);  // cold
        u64 v7 = At<u64>((void*)v6, 0x8);  // cold
        u64 r3 = ((u64 (*)(void*))v7)(G_7101825338);  // cold
        m10 = r3;  // cold
    } else {
        m10 = (u64)(u64)G_7101825338;
    }
    ret.mUnk08 = (u8*)r0 + 0x10;
    ret.mUnk10 = r0;
    ret.mUnk00 = 0x3;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m14;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t13;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v9 = At<u64>((void*)v8, 0x8);  // warm 1
        ((void (*)(u64, u64))v9)(r0, v9);  // warm 1
        return ret;  // warm 1
    } else {
        return ret;
    }
}
