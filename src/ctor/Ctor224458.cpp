// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710068570C[] __asm__("g_710068570C");
extern u8 G_7100963E2C[] __asm__("g_7100963E2C");
void Fn_7100F04290(u64, u64, void*, void*, u64, void*, void*, f32, f32) __asm__("Fn_7100F04290") NOCAPTURE;
u64 Fn_Owner6857D0_Get(void*) __asm__("_ZN11Owner6857D03GetEv");

struct Obj224458 {
    u8 mPad0[0xB58];
    u64 mUnkB58;  // 0xB58
    u64 mUnkB60;  // 0xB60
    u64 mUnkB68;  // 0xB68
    u8 mPadB70[0x8];
    u64 mUnkB78;  // 0xB78
    u64 mUnkB80;  // 0xB80
    u64 mUnkB88;  // 0xB88
};

void Init224458(Obj224458* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, f32 f0, f32 f1);

// 0x7100224458
void Init224458(Obj224458* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, f32 f0, f32 f1) {
    alignas(8) u8 loc40[0x10];
    alignas(8) u8 loc20[0x20];
    alignas(8) u8 loc0[0x20];
    if (!((u64)(u64)((u8*)self + 0xB50) == (u64)a4)) {
        u64 v0 = At<u64>(a4, 0x0);
        At<u64>(self, 0xB50) = v0;
        u64 v1 = At<u64>(a4, 0x8);
        u64 v2 = At<u64>(a4, 0x10);
        self->mUnkB58 = v1;
        self->mUnkB60 = v2;
        u64 v3 = At<u64>(a4, 0x18);
        self->mUnkB68 = v3;
        if (v3 != 0) {
            At<void*>(self, 0xB50) = (u8*)self + 0xB50;
        }
    }
    if (!((u64)(u64)((u8*)self + 0xB70) == (u64)a5)) {
        u64 v4 = At<u64>(a5, 0x0);
        At<u64>(self, 0xB70) = v4;
        u64 v5 = At<u64>(a5, 0x8);
        u64 v6 = At<u64>(a5, 0x10);
        self->mUnkB78 = v5;
        self->mUnkB80 = v6;
        u64 v7 = At<u64>(a5, 0x18);
        self->mUnkB88 = v7;
        if (v7 != 0) {
            At<void*>(self, 0xB70) = (u8*)self + 0xB70;
        }
    }
    u32 v8 = At<u32>(a2, 0x0);
    u64 r0 = Fn_Owner6857D0_Get(self);
    u64 v9 = At<u64>((void*)r0, 0xA0);
    u64 v10 = (u64)(s32)At<u32>((void*)r0, 0x0);
    At<u64>(loc20, 0x10) = 0x0;
    At<u64>(loc20, 0x18) = 0x0;
    At<void*>(loc20, 0x0) = self;
    At<void*>(loc20, 0x8) = G_7100963E2C;
    At<u64>(loc40, 0x0) = v9;
    At<u64>(loc40, 0x8) = v10;
    At<void*>(loc0, 0x0) = self;
    At<void*>(loc0, 0x8) = G_710068570C;
    At<u64>(loc0, 0x10) = 0x0;
    At<u64>(loc0, 0x18) = 0x0;
    Fn_7100F04290(a1, (u64)v8, (loc40 + 0x0), self, a3, (loc20 + 0x0), (loc0 + 0x0), f0, f1);
}
