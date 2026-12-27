// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100C9FB38(u64) __asm__("Fn_7100C9FB38");
u32 CInputStream_ReadLong(u64) __asm__("_ZN12CInputStream8ReadLongEv");

struct Obj9A8B50 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_71009A8B50(Obj9A8B50* self, u64 a1) __asm__("Fn_71009A8B50");

// 0x71009A8B50
Pair2 Fn_71009A8B50(Obj9A8B50* self, u64 a1) {  // hot 1000000
    u32 count = CInputStream_ReadLong(a1);
    if (count != 0) {
        self->mUnk00 = self->mUnk00 > 4 ? self->mUnk00 : 4;  // cold
        self->mUnk08 = ((self->mUnk08 + 3) & ~(u64)3) + (u64)count * 0x4;  // cold
        do {
            Pair2 s = Fn_7100C9FB38(a1);  // cold
            u64 align = self->mUnk00;  // cold
            u64 size;  // cold
            if (s.y != 0) {  // cold
                align = align > s.x ? align : s.x;  // cold
                size = ((s.x + self->mUnk08 - 1) & -s.x) + s.y;  // cold
            } else {
                size = self->mUnk08;  // warm 100
            }
            self->mUnk00 = align;  // cold
            self->mUnk08 = size;  // cold
        } while (--count != 0);  // cold
    }
    return Pair2{self->mUnk00, self->mUnk08};
}
