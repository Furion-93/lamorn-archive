// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B5A70[] __asm__("g_71017B5A70");
void Fn_710036DB3C(void*, void*) __asm__("Fn_710036DB3C");
void Fn_71003D4A70(void*, void*) __asm__("Fn_71003D4A70");
void Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");

struct Obj3D4C4C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

void Init3D4C4C(Obj3D4C4C* self, u8* a1);

// 0x71003D4C4C
void Init3D4C4C(Obj3D4C4C* self, u8* a1) {
    alignas(8) u8 loc0[0x8];
    alignas(4) u8 loc8[0x4];
    alignas(4) u8 locC[0x4];
    self->mUnk00 = G_71017B5A70;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    At<u32>(loc8, 0x0) = 0x0;
    At<u64>(self, 0x8) = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    u32 m6;
    u64 m4;
    if (v0 == 0) {
        At<void*>(loc0, 0x0) = self;  // cold
        Fn_CInputStream_Read(a1, (loc8 + 0x0), 0x4, 0x0);  // cold
        u64 v1 = At<u64>(loc0, 0x0);  // cold
        u32 v2 = At<u32>(loc8, 0x0);  // cold
        m6 = v2;  // cold
        m4 = v1;  // cold
    } else {
        u64 v3 = At<u64>(a1, 0x20);
        u64 v4 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v3) + v4;
        u32 v5 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v6 + 0x4;
        m6 = v5;
        m4 = (u64)(u64)self;
    }
    u32 v7 = At<u32>(a1, 0x38);
    u32 m7;
    if (v7 == 0) {
        u32 t1 = (u32)__builtin_bswap32(m6);  // warm 1
        m7 = t1;  // warm 1
    } else {
        m7 = m6;
    }
    At<u32>(self, 0x8) = m7;
    u32 v8 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m15;
    u64 m12;
    if (v8 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // warm 1
        u32 v9 = At<u32>(locC, 0x0);  // warm 1
        m15 = v9;  // warm 1
        m12 = m4;  // warm 1
    } else {
        u64 v10 = At<u64>(a1, 0x20);
        u64 v11 = At<u64>(a1, 0x8);
        u64 t2 = (u64)((u8*)v10) + v11;
        u32 v12 = At<u32>((void*)t2, 0x0);
        At<void*>(a1, 0x8) = (u8*)v11 + 0x4;
        u64 v13 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v13 + 0x4;
        m15 = v12;
        m12 = m4;
    }
    u32 v14 = At<u32>(a1, 0x38);
    u32 m16;
    if (v14 == 0) {
        u32 t3 = (u32)__builtin_bswap32(m15);  // warm 1
        m16 = t3;  // warm 1
    } else {
        m16 = m15;
    }
    At<u32>((void*)m12, 0xC) = m16;
    Fn_71003D4A70((u8*)m12 + 0x10, a1);
    Fn_710036DB3C((u8*)m12 + 0x20, a1);
}
