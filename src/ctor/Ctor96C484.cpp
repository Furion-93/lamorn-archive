// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710096C5A0(void*) __asm__("Fn_710096C5A0");

struct Obj96C484 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_96C484 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

u64 Fn_710096C484(Obj96C484* self, u64 a1, Arg2_96C484* a2) __asm__("Fn_710096C484");

// 0x710096C484
u64 Fn_710096C484(Obj96C484* self, u64 a1, Arg2_96C484* a2) {
    u64 v0 = self->mUnk08;
    u64 t0 = (u64)a1 - v0;
    u64 t1 = (u64)(((__int128)(s64)t0 * (__int128)(s64)0x6666666666666667ull) >> 64);
    u64 t2 = (s64)t1 >> 4;
    u64 t3 = t2 + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    u32 t5 = (u32)t4 + 1;
    u64 m8;
    if (t5 <= v2) {
        m8 = (u64)self;
    } else {
        u64 r0 = Fn_710096C5A0(self);
        m8 = r0;
    }
    if ((s64)(u64)((~t3) + t4) >= 0) {
        u64 t8 = (u64)(s64)(s32)(u32)t4 * (u64)(s64)(s32)0x28u;
        u64 l0 = t4 - t3;
        u64 l1 = t8 - 0x28ull;
        for (;;) {  // warm
            u64 v3 = self->mUnk08;  // cold
            u8* t10 = (u8*)(v3 + l1);  // cold
            u32 v4 = At<u32>(t10, 0);  // cold
            u64 v5 = At<u64>(t10, 0x8);  // cold
            u64 v6 = At<u64>(t10, 0x10);  // cold
            At<u32>(t10, 0x28) = v4;  // cold
            u64 v7 = At<u64>(t10, 0x18);  // cold
            u64 v8 = At<u64>(t10, 0x20);  // cold
            At<u64>(t10, 0x48) = v8;  // cold
            At<u64>(t10, 0x38) = v6;  // cold
            At<u64>(t10, 0x40) = v7;  // cold
            At<u64>(t10, 0x30) = v5;  // cold
            if (v8 != 0) {  // cold
                At<void*>(t10, 0x30) = t10 + 0x30;  // cold
            }
            u64 t11 = l0 - 1;  // cold
            if ((s64)l0 <= (s64)1) {  // cold
                break;  // cold
            }
            l0 = t11;  // cold
            l1 = (u64)l1 - 0x28;  // cold
        }
    }
    u64 v9 = self->mUnk08;
    u8* t12 = (u8*)(v9 + t3 * 0x28ull);
    At<u32>(t12, 0) = a2->mUnk00;
    At<u64>(t12, 0x10) = 0;
    At<u64>(t12, 0x18) = 0;
    At<u64>(t12, 0x20) = 0;
    At<u64>(t12, 0x8) = 0;
    At<u64>(t12, 0x8) = a2->mUnk08;
    u64 v12 = a2->mUnk10;
    u64 v13 = a2->mUnk18;
    At<u64>(t12, 0x10) = v12;
    At<u64>(t12, 0x18) = v13;
    u64 v14 = a2->mUnk20;
    At<u64>(t12, 0x20) = v14;
    if (v14 != 0) {
        At<void*>(t12, 0x8) = t12 + 0x8;
    }
    u32 v15 = self->mUnk00;
    u32 t13 = v15 + 1;
    self->mUnk00 = t13;
    return m8;
}
