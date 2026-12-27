// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u32 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");
Pair2 MeasurePropsC9D4BC(u64) __asm__("_Z18MeasurePropsC9D4BCR12CInputStream");

struct ObjA01620 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_7100A01620(ObjA01620* self, u64 a1) __asm__("Fn_7100A01620");

// 0x7100A01620
Pair2 Fn_7100A01620(ObjA01620* self, u64 a1) {  // hot 1000000
    u32 count = CInputStream_ReadLong(a1);
    if (count != 0) {
        self->mUnk00 = self->mUnk00 > 8 ? self->mUnk00 : 8;  // count 2
        self->mUnk08 = ((self->mUnk08 + 7) & ~(u64)7) + (u64)count * 0x150;  // count 2
#pragma nounroll
        do {
            Pair2 s = MeasurePropsC9D4BC(a1);  // count 2
            u64 align = self->mUnk00;  // count 2
            u64 size;  // count 2
            if (s.y != 0) {  // count 2
                align = align > s.x ? align : s.x;  // cold
                size = ((s.x + self->mUnk08 - 1) & -s.x) + s.y;  // cold
            } else {
                size = self->mUnk08;  // count 2
            }
            self->mUnk00 = align;  // count 2
            self->mUnk08 = size;  // count 2
        } while (--count != 0);  // count 2
    }
    return Pair2{self->mUnk00, self->mUnk08};
}
