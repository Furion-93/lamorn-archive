// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj8F3C00 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

u64 Fn_71008F3C00(Obj8F3C00* self, u64 a1) __asm__("Fn_71008F3C00");

// 0x71008F3C00
u64 Fn_71008F3C00(Obj8F3C00* self, u64 a1) {
    u64 v0 = (u64)(s32)self->mUnk00;
    if ((u32)v0 != 0) {
        u64 items = self->mUnk08;
        u64 size = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x258u;
        asm("" : "+r"(size));
        u64 k0, k1, left, p;
        again:
        k0 = At<u64>(a1, 0);
        k1 = At<u64>(a1, 0x8);
        left = size;
        p = items;
        for (;;) {
            if (At<u64>(p, 0) == k0 && At<u64>(p, 0x8) == k1) {
                if (At<u32>(p, 0x2C) == 1)
                    return p;
                a1 = p + 0xA0;
                goto again;
            }
            p = p + 0x258;
            left = left - 0x258;
            if (left == 0)
                break;
        }
    }
    return 0;
}
