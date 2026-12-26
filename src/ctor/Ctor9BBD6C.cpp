// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj9BBD6C {
    u8 mPad00[0x98];
    u32 mUnk98;  // 0x98
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x7B];
    u64 mUnk118;  // 0x118
};

struct Arg1_9BBD6C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void Fn_71009BBD6C(Obj9BBD6C* self, Arg1_9BBD6C* a1) __asm__("Fn_71009BBD6C");

// 0x71009BBD6C
void Fn_71009BBD6C(Obj9BBD6C* self, Arg1_9BBD6C* a1) {
    u64 v0 = (u64)(s32)self->mUnk98;
    if ((u32)v0 == 0) {
        return;
    }
    u64 v1 = self->mUnk118;
    u64 t0 = (u64)(v1 + ((u64)((u64)v0 - 1) << 5));
    u64 v2 = a1->mUnk08;
    u64 v3 = a1->mUnk10;
    u64 v4 = At<u64>(t0, 0x8);
    u64 v5 = At<u64>(t0, 0x10);
    u64 t2 = (u64)((u32)v5 | (u32)v3) & 1;
    u32 t4 = (u32)((v3 != v5 && (t2 | v2) != 0) ? 1 : 0);
    if (v2 != v4) {
        return;
    }
    if (((t4 >> 0) & 1) == 0) {
        u64 v6 = a1->mUnk18;
        if (v6 != At<u64>(t0, 0x18)) {
            return;
        }
        if (v6 == 0) {
            if (a1->mUnk00 != At<u64>(t0, 0)) {
                return;
            }
            self->mUnk98 = (u32)(u64)((u64)v0 - 1);
            u64 t5 = (self->mUnk9C == 0) ? 0xA0ull : 0x108ull;
            u64 t6 = (u64)(self) + t5;
            u32 t7 = At<u32>(t6, 0) - 1;
            u64 t8 = (u64)(self) + t5;
            At<u32>(t8, 0) = t7;
            return;
        }
        self->mUnk98 = (u32)(u64)((u64)v0 - 1);
        u64 t9 = (self->mUnk9C == 0) ? 0xA0ull : 0x108ull;
        u32 t11 = At<u32>((u8*)self + (u64)t9, 0x0) - 1;
        u64 t12 = (u64)(self) + t9;
        At<u32>(t12, 0) = t11;
        return;
    }
}
