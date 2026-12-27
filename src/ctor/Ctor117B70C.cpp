// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710117B7E0(void*) __asm__("Fn_710117B7E0");

struct Obj117B70C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_117B70C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Fn_710117B70C(Obj117B70C* self, u64 a1, Arg2_117B70C* a2) __asm__("Fn_710117B70C");

// 0x710117B70C
[[gnu::cold]] u64 Fn_710117B70C(Obj117B70C* self, u64 a1, Arg2_117B70C* a2) {
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t3 = ((s64)t1 >> 1) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    if (!(((u32)t4 + 1) <= v2)) {
        Fn_710117B7E0(self);
    }
    if (!((s64)(u64)((~t3) + t4) < 0)) {
        u64 l0 = t3 - t4;
        u64 l1 = (t4 + (t4 << 1)) << 2;
        for (;;) {
            u8* v3 = (u8*)(self->mUnk08);
            u64 t10 = l0 + 1;
            u8* t11 = v3 + l1;
            u64 v4 = At<u64>(t11, -0xC);
            u32 v5 = At<u32>(t11, -4);
            At<u64>(t11, 0) = v4;
            At<u32>(t11, 0x8) = v5;
            if (!((u64)(l0 + 1) < l0)) {
                l0 = t10;
                l1 = (u64)l1 - 0xC;
                continue;
            }
            break;
        }
    }
    u8* v6 = (u8*)(self->mUnk08);
    u64 t12 = t3 + (t3 << 1);
    u8* t13 = v6 + (t12 << 2);
    u64 v7 = a2->mUnk00;
    At<u32>(t13, 0x8) = a2->mUnk08;
    At<u64>(t13, 0) = v7;
    u32 v9 = self->mUnk00;
    self->mUnk00 = v9 + 1;
    u64 v10 = self->mUnk08;
    return v10 + (t12 << 2);
}
