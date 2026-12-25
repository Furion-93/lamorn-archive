// Copy assignment of an object with two 0x30-byte parts (assigned through 0x71005F2330) and five
// floats at +0x60. Three identical copies (D). Names are guesses.
#include "types.h"

struct Part5F2330 {
    u8 unk00[0x30];
    Part5F2330& operator=(const Part5F2330& o) __asm__("Fn_71005F2330");
};

struct Obj12C3644 {
    Part5F2330 mPartA;  // 0x00
    Part5F2330 mPartB;  // 0x30
    f32 mValues[5];     // 0x60

    Obj12C3644& operator=(const Obj12C3644& o) {
        mPartA = o.mPartA;
        mPartB = o.mPartB;
        for (int i = 0; i < 5; i++)
            mValues[i] = o.mValues[i];
        return *this;
    }
};

void Assign12C3644(const Obj12C3644* src, Obj12C3644* dst) __asm__("Fn_71012C3644");
// m: the original computes the source address of the second part first
// 0x71012C3644
void Assign12C3644(const Obj12C3644* src, Obj12C3644* dst) {
    *dst = *src;
}
