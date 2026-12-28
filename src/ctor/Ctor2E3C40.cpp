// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Obj2E3C40 {
    u32 mUnk00;  // 0x00
};

void Fn_71002E3C40(Obj2E3C40* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71002E3C40");

// inserts the words between a3 and a2, last one first, before a1
// 0x71002E3C40
void Fn_71002E3C40(Obj2E3C40* self, u64 a1, u64 a2, u64 a3) {
    u32* items = (u32*)((u64)self + 4);
    u32* at = (u32*)a1;
    if (items > at || a2 == a3)
        return;
    asm("" : "+r"(a2));
    s64 bytes = a2 - a3;
    u32* end = items + (s32)self->mUnk00;
    if (end < at)
        return;
    if (end != at) {
        s64 n = bytes >> 2;  // count 20
        u32* p = (u32*)self + (s32)self->mUnk00;  // count 20
#pragma nounroll
        for (;;) {  // warm 10
            p[n] = *p;  // warm 10
            if (p == at)  // warm 10
                break;  // warm 10
            --p;  // warm 10
        }
    }
    asm("" : "+r"(a2));
    if (a2 != a3) {
        u32* last = (u32*)a2;
#pragma nounroll
        do {
            *at++ = *--last;
        } while (last != (u32*)a3);
    }
    self->mUnk00 += (u32)((u64)bytes >> 2);
}
