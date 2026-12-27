// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj12611A0 {
    u32 mUnk00;  // 0x00
};

void Fn_71012611A0(Obj12611A0* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_71012611A0");

// 0x71012611A0
void Fn_71012611A0(Obj12611A0* self, u64 a1, u64 a2, u64 a3) {
    u32* at = (u32*)a1;
    u32* items = (u32*)((u64)self + 4);
    if (items <= at && a3 != a2) {
        asm("" : "+r"(a2));
        u64 t0 = a3 - a2;
        u32* end = items + (s32)self->mUnk00;
        if (end >= at) {
            if (end != at) {
                s64 n = (u32*)a3 - (u32*)a2;
                u32* p = (u32*)self + (s32)self->mUnk00;
                for (;;) {
                    p[n] = *p;
                    if (p == at)
                        break;
                    --p;
                }
            }
            asm("" : "+r"(a2));
            if (a2 != a3) {
                u32* from = (u32*)a2;
                do {
                    *at++ = *from++;
                } while (from != (u32*)a3);
            }
            self->mUnk00 = self->mUnk00 + (u32)(t0 >> 2);
        }
    }
}
