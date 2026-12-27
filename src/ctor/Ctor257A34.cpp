// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71002581A0(void*) __asm__("Fn_71002581A0");

struct Obj257A34 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

struct Arg2_257A34 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

u64 Fn_7100257A34(Obj257A34* self, u64 a1, Arg2_257A34* a2) __asm__("Fn_7100257A34");

// 0x7100257A34
[[gnu::cold]] u64 Fn_7100257A34(Obj257A34* self, u64 a1, Arg2_257A34* a2) {  // hot
    u64 v0 = self->mUnk08;
    u64 t1 = (u64)(((__int128)(s64)((u64)a1 - v0) * (__int128)(s64)0x2AAAAAAAAAAAAAABull) >> 64);
    u64 t3 = ((s64)t1 >> 1) + (t1 >> 63);
    u32 v2 = self->mUnk04;
    u64 t4 = (u64)(s32)self->mUnk00;
    if (((u32)t4 + 1) > v2) {
        Fn_71002581A0(self);  // count 197
    }
    if (!((s64)(u64)((~t3) + t4) < 0)) {  // count 100000
        u64 l0 = t3 - t4;  // count 100000
        u64 l1 = (t4 + (t4 << 1)) << 2;  // count 100000
        for (;;) {  // count 100000
            u8* v3 = (u8*)(self->mUnk08);  // count 100000
            u64 t10 = l0 + 1;  // count 100000
            u8* t11 = v3 + l1;  // count 100000
            u64 v4 = At<u64>(t11, -0xC);  // count 100000
            u32 v5 = At<u32>(t11, -4);  // count 100000
            At<u64>(t11, 0) = v4;  // count 100000
            At<u32>(t11, 0x8) = v5;  // count 100000
            if (!((u64)(l0 + 1) < l0)) {  // count 100000
                l0 = t10;
                l1 = (u64)l1 - 0xC;
                continue;
            }
            break;
        }
    }
    u8* v6 = (u8*)(self->mUnk08);  // count 100000
    u64 t12 = t3 + (t3 << 1);  // count 100000
    u8* t13 = v6 + (t12 << 2);  // count 100000
    u64 v7 = a2->mUnk00;  // count 100000
    At<u32>(t13, 0x8) = a2->mUnk08;  // count 100000
    At<u64>(t13, 0) = v7;  // count 100000
    u32 v9 = self->mUnk00;  // count 100000
    self->mUnk00 = v9 + 1;  // count 100000
    u64 v10 = self->mUnk08;  // count 100000
    return v10 + (t12 << 2);  // count 100000
}
