// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B43E8[] __asm__("g_71017B43E8");
void Fn_CInputStream_Read(u64, void*, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj478A98 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x1];
    u8 mUnk29;  // 0x29
};

void Init478A98(Obj478A98* self);

// 0x7100478A98
void Init478A98(Obj478A98* self) {  // hot 100000
    alignas(4) u8 locC[0x4];
    alignas(8) u8 loc0[0xC];
    u32 v0 = (u32)self->mUnk29;
    At<u32>(loc0, 0x8) = 0x0;
    u64 m0;
    u32 m2;
    if (v0 == 0) {
        At<void*>(loc0, 0x0) = self;  // cold
        Fn_CInputStream_Read((u64)(u64)self, (loc0 + 0x8), 0x4, 0x0);  // cold
        u64 v1 = At<u64>(loc0, 0x0);  // cold
        u32 v2 = At<u32>(loc0, 0x8);  // cold
        m0 = v1;  // cold
        m2 = v2;  // cold
    } else {
        u64 v3 = self->mUnk20;
        u64 v4 = At<u64>(self, 0x8);
        u32 v5 = At<u32>((u8*)v3 + (u64)v4, 0x0);
        At<void*>(self, 0x8) = (u8*)v4 + 0x4;
        u64 v6 = At<u64>(self, 0x30);
        At<void*>(self, 0x30) = (u8*)v6 + 0x4;
        m0 = (u64)(u64)self;
        m2 = v5;
    }
    u32 v7 = At<u32>((void*)m0, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m2);
    At<u32>(locC, 0x0) = 0x0;
    u32 t2 = (u32)(m2);
    if (!((v7 != 0x0u))) {
        t2 = (u32)(((u32)((u32)(m2) >> 24 | ((u32)(m2) >> 8 & 0xFF00) | ((u32)(m2) << 8 & 0xFF0000) | (u32)(m2) << 24)));  // cold
    }
    u32 v8 = (u32)At<u8>((void*)m0, 0x29);
    u32 m7;
    u32 m6;
    u32 m5;
    if (v8 == 0) {
        At<u32>(loc0, 0x0) = t2;  // cold
        Fn_CInputStream_Read(m0, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v9 = At<u32>(locC, 0x0);  // cold
        u32 v10 = At<u32>((void*)m0, 0x38);  // cold
        u32 v11 = At<u32>(loc0, 0x0);  // cold
        m7 = v9;  // cold
        m6 = v10;  // cold
        m5 = v11;  // cold
    } else {
        u64 v12 = At<u64>((void*)m0, 0x20);
        u64 v13 = At<u64>((void*)m0, 0x8);
        u32 v14 = At<u32>((u8*)v12 + (u64)v13, 0x0);
        At<void*>((void*)m0, 0x8) = (u8*)v13 + 0x4;
        u64 v15 = At<u64>((void*)m0, 0x30);
        At<void*>((void*)m0, 0x30) = (u8*)v15 + 0x4;
        m7 = v14;
        m6 = v7;
        m5 = t2;
    }
    u32 t4 = (u32)__builtin_bswap32(m7);
    u32 t5 = (u32)(m7);
    if (!((m6 != 0x0u))) {
        t5 = (u32)(((u32)((u32)(m7) >> 24 | ((u32)(m7) >> 8 & 0xFF00) | ((u32)(m7) << 8 & 0xFF0000) | (u32)(m7) << 24)));  // cold
    }
    u64 r2 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
    At<u32>((void*)r2, 0xC) = m5;
    At<u32>((void*)r2, 0x10) = t5;
    At<u8>((void*)r2, 0x8) = 0x1;
    At<void*>((void*)r2, 0x0) = G_71017B43E8;
}
