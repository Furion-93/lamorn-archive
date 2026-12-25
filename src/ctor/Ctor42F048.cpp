// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj42F048 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
    u8 mPad2A[0xE];
    u32 mUnk38;  // 0x38
};

struct Ret42F048 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

Ret42F048 Init42F048(Obj42F048* self);

// 0x710042F048
Ret42F048 Init42F048(Obj42F048* self) {
    alignas(8) u8 loc8[0x8];
    Ret42F048 ret;
    u32 v0 = (u32)self->mUnk29;
    At<u32>(loc8, 0x0) = 0x0;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(self, (loc8 + 0x0), 0x4, 0x0);  // cold
        m4 = r0;  // cold
    } else {
        u64 v1 = At<u64>(self, 0x8);
        At<void*>(self, 0x8) = (u8*)v1 + 0x4;
        u64 v2 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v2 + 0x4;
        m4 = (u64)(u64)self;
    }
    u32 v3 = self->mUnk38;
    ret.mUnk00 = G_71013BF994;
    ret.mUnk08 = 0x0;
    u32 v4 = (u32)self->mUnk29;
    ret.mUnk10 = 0x0;
    At<u32>(loc8, 0x4) = 0x0;
    u32 m13;
    u32 m12;
    u64 m10;
    if (v4 == 0) {
        u64 r1 = Fn_CInputStream_Read(self, (loc8 + 0x4), 0x4, 0x0);  // cold
        u32 v5 = At<u32>(loc8, 0x4);  // cold
        u32 v6 = self->mUnk38;  // cold
        m13 = v5;  // cold
        m12 = v6;  // cold
        m10 = r1;  // cold
    } else {
        u64 v7 = self->mUnk20;
        u64 v8 = At<u64>(self, 0x8);
        u32 v9 = At<u32>((u8*)v7 + (u64)v8, 0x0);
        At<void*>(self, 0x8) = (u8*)v8 + 0x4;
        u64 v10 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v10 + 0x4;
        m13 = v9;
        m12 = v3;
        m10 = m4;
    }
    u32 t1 = (u32)__builtin_bswap32(m13);
    u32 t2 = (u32)(m13);
    if (!((m12 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m13) >> 24 | ((u32)(m13) >> 8 & 0xFF00) | ((u32)(m13) << 8 & 0xFF0000) | (u32)(m13) << 24)));  // cold
    }
    u64 m18;
    if ((s32)t2 >= (s32)0x1u) {
        u32 t3 = (u32)(t2 + 0x1u);  // warm 1
        u64 t4 = (u64)((u64)t3 + 0x10ull);  // warm 1
        u64 r2 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // warm 1
        At<u64>((void*)r2, 0x0) = (u64)t3;  // warm 1
        ret.mUnk00 = (u8*)r2 + 0x10;  // warm 1
        ret.mUnk08 = r2;  // warm 1
        At<u32>((void*)r2, 0x8) = 0x1;  // warm 1
        ret.mUnk10 = (u64)t2;  // warm 1
        u64 r3 = Fn_CInputStream_Read(self, (u8*)r2 + 0x10, (u64)t2, 0x0);  // warm 1
        u64 t5 = (u64)((u8*)r2 + 0x10) + (u64)(u32)t2;  // warm 1
        At<u8>((void*)t5, 0x0) = 0x0;  // warm 1
        m18 = r3;  // warm 1
    } else {
        m18 = m10;
    }
    return ret;
}
