// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101785000[] __asm__("g_7101785000");
extern u8 G_710179F2B0[] __asm__("g_710179F2B0");
extern u8 G_710180E450[] __asm__("g_710180E450");
void Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");

struct Obj2F6F88 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x8];
    u8 mUnk34;  // 0x34
    u8 mUnk35;  // 0x35
    u8 mPad36[0x2];
    u64 mUnk38;  // 0x38
    u8 mUnk40;  // 0x40
    u8 mPad41[0x31];
    u16 mUnk72;  // 0x72
    u8 mPad74[0x14];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x24];
    u8 mUnkB4;  // 0xB4
};

u64 Init2F6F88(Obj2F6F88* self, u64 a1, u8* a2, u8* a3);

// 0x71002F6F88
u64 Init2F6F88(Obj2F6F88* self, u64 a1, u8* a2, u8* a3) {
    u64 v0 = At<u64>(a3, 0x0);
    u64 v1 = At<u64>(a3, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk00 = (G_7101785000 + 0x10);
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk28 = (u32)a1;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk34 = 0x0;
    u32 v2 = (u32)self->mUnk35;
    u32 t12 = (u32)(v2 & 0xF0u);
    self->mUnk35 = (u8)t12;
    u32 m6;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m6 = t14;
    if ((s32)m6 <= (s32)0x0u) {
        u64 v3 = At<u64>((void*)v1, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v1);  // cold
    }
    self->mUnk00 = G_710179F2B0;
    u64 v5 = At<u64>(a2, 0x18);
    self->mUnk38 = v5;
    u32 v6 = (u32)At<u8>((void*)v0, 0x3E);
    self->mUnk40 = (u8)v6;
    At<u64>(self, 0x42) = 0x0;
    At<u64>(self, 0x4A) = 0x0;
    At<u64>(self, 0x52) = 0x0;
    At<u64>(self, 0x5A) = 0x0;
    At<u64>(self, 0x62) = 0x0;
    At<u64>(self, 0x6A) = 0x0;
    self->mUnk72 = 0x0;
    Fn_AssetRef_C1ERKS_((u8*)self + 0x78, (u8*)a2 + 0x8);
    u64 v7 = At<u64>(a2, 0x18);
    self->mUnk88 = v7;
    u64 r2 = Fn_AssetRef_Lock((u8*)self + 0x78);
    self->mUnkB4 = 0x0;
    u32 m14;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m14 = t18;
    u64 m20;
    if ((s32)m14 <= (s32)0x0u) {
        u64 v8 = At<u64>((void*)v1, 0x0);  // cold
        u64 v9 = At<u64>((void*)v8, 0x8);  // cold
        u64 r3 = ((u64 (*)(u64))v9)(v1);  // cold
        m20 = r3;  // cold
    } else {
        m20 = r2;
    }
    self->mUnk00 = G_710180E450;
    return m20;
}
