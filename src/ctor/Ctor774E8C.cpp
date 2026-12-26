// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100774F40(void*, u64) __asm__("Fn_7100774F40");

struct Obj774E8C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_774E8C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100774E8C(Obj774E8C* self, u64 a1, Arg2_774E8C* a2) __asm__("Fn_7100774E8C");

// 0x7100774E8C
u64 Fn_7100774E8C(Obj774E8C* self, u64 a1, Arg2_774E8C* a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (s64)((u64)a1 - v0) >> 4;
    u32 v1 = self->mUnk00;
    u32 v2 = self->mUnk04;
    u64 t2 = (u64)(s32)v1;
    if (((u32)t2 + 1) > v2) {
        Fn_7100774F40(self, 1);
    }
    if (!((s64)(u64)((~t1) + t2) < 0)) {
        u64 l0 = t1 - t2;
        u64 l1 = t2 << 4;
        for (;;) {
            u64 v3 = self->mUnk08;
            u64 t7 = l0 + 1;
            u64 t8 = v3 + l1;
            u64 v4 = At<u64>(t8, -0x10);
            u64 v5 = At<u64>(t8, -8);
            At<u64>(t8, 0) = v4;
            At<u64>(t8, 0x8) = v5;
            if (!((u64)(l0 + 1) < l0)) {
                l0 = t7;
                l1 = (u64)l1 - 0x10;
                continue;
            }
            break;
        }
    }
    u64 t9 = (u64)&((Stride<16>*)(self->mUnk08))[t1];
    u64 v7 = a2->mUnk00;
    u64 v8 = a2->mUnk08;
    At<u64>(t9, 0) = v7;
    At<u64>(t9, 0x8) = v8;
    u32 v9 = self->mUnk00;
    self->mUnk00 = v9 + 1;
    u64 t11 = (u64)&((Stride<16>*)(self->mUnk08))[t1];
    return t11;
}
