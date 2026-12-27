// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 MaskedChildSet_AddLow(u64, u64) __asm__("_ZN14MaskedChildSet6AddLowEP11MaskedChild");

struct Obj58A29C {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

void Init58A29C(Obj58A29C* self, u64 a1, f32 f0);

// 0x710058A29C
void Init58A29C(Obj58A29C* self, u64 a1, f32 f0) {
    s64 n = (s32)self->mUnk10;
    if ((u32)n != 0) {
        u64* it = (u64*)((u64)self + 0x18);  // cold
        u64 left = (u64)n << 3;  // cold
        asm("" : "+r"(left));  // cold
        do {  // cold
            u64 v = *it++;  // cold
            volatile u64 tmp = a1;  // cold
            MaskedChildSet_AddLow(a1, v);  // cold
            a1 = tmp;  // cold
            left -= 8;  // cold
        } while (left != 0);  // cold
    }
}
