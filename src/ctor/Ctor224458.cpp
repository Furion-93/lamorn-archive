// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710068570C[] __asm__("g_710068570C");
extern u8 G_7100963E2C[] __asm__("g_7100963E2C");
void Fn_7100F04290(u64, u64, void*, void*, u64, void*, void*, f32, f32) __asm__("Fn_7100F04290") NOCAPTURE;
u64 Owner6857D0_Get(void*) __asm__("_ZN11Owner6857D03GetEv");

struct Obj224458 {
    u8 mPad00[0xB50];
    u64 mUnkB50;  // 0xB50
    u64 mUnkB58;  // 0xB58
    u64 mUnkB60;  // 0xB60
    u64 mUnkB68;  // 0xB68
    u64 mUnkB70;  // 0xB70
    u64 mUnkB78;  // 0xB78
    u64 mUnkB80;  // 0xB80
    u64 mUnkB88;  // 0xB88
};

void Init224458(Obj224458* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, f32 f0, f32 f1);

// 0x7100224458
void Init224458(Obj224458* self, u64 a1, u8* a2, u64 a3, u8* a4, u8* a5, f32 f0, f32 f1) {  // hot 2
    alignas(8) u8 loc40[0x10];
    alignas(8) u8 loc20[0x20];
    alignas(8) u8 loc0[0x20];
    if (!((u64)((u8*)self + 0xB50) == (u64)a4)) {
        self->mUnkB50 = At<u64>(a4, 0);  // count 100000
        u64 v1 = At<u64>(a4, 0x8);  // count 100000
        u64 v2 = At<u64>(a4, 0x10);  // count 100000
        self->mUnkB58 = v1;  // count 100000
        self->mUnkB60 = v2;  // count 100000
        u64 v3 = At<u64>(a4, 0x18);  // count 100000
        self->mUnkB68 = v3;  // count 100000
        if (v3 != 0) {  // count 100000
            At<void*>(self, 0xB50) = (u8*)self + 0xB50;  // count 3000
        }
    }
    if (!((u64)((u8*)self + 0xB70) == (u64)a5)) {
        self->mUnkB70 = At<u64>(a5, 0);  // count 100
        u64 v5 = At<u64>(a5, 0x8);  // count 100
        u64 v6 = At<u64>(a5, 0x10);  // count 100
        self->mUnkB78 = v5;  // count 100
        self->mUnkB80 = v6;  // count 100
        u64 v7 = At<u64>(a5, 0x18);  // count 100
        self->mUnkB88 = v7;  // count 100
        if (v7 != 0) {  // count 100
            At<void*>(self, 0xB70) = (u8*)self + 0xB70;
        }
    }
    u32 v8 = At<u32>(a2, 0);
    u64 r0 = Owner6857D0_Get(self);
    u64 v9 = At<u64>(r0, 0xA0);
    u64 v10 = (u64)(s32)At<u32>(r0, 0);
    At<u64>(loc20, 0x10) = 0;
    At<u64>(loc20, 0x18) = 0;
    At<void*>(loc20, 0) = self;
    At<void*>(loc20, 0x8) = G_7100963E2C;
    At<u64>(loc40, 0) = v9;
    At<u64>(loc40, 0x8) = v10;
    At<void*>(loc0, 0) = self;
    At<void*>(loc0, 0x8) = G_710068570C;
    At<u64>(loc0, 0x10) = 0;
    At<u64>(loc0, 0x18) = 0;
    Fn_7100F04290(a1, (u64)v8, loc40, self, a3, loc20, loc0, f0, f1);
}
