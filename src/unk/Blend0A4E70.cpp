// Merges two pairs of a weight and a value into others by mode: 0 copy, 1 replace both when a new weight beats both old
// ones, 2 the greater weight wins in each pair, 3 sum up (each value times its weight). Names are guesses.
#include "types.h"

struct Pairs {
    f32 mWeight0, mValue0;
    f32 mWeight1, mValue1;
};

void Merge(Pairs* a, const Pairs* b, s32 mode) __asm__("_Z11Merge0A4E70P11Pairs0A4E70PKS_i");  // 0x71000A4E70

// m: the original branches to the ret of the accumulate path instead of a ret after the copy.
// 0x71000A4E70
void Merge(Pairs* a, const Pairs* b, s32 mode) {  // hot
    if (mode == 3) {
        a->mWeight0 = b->mWeight0 + a->mWeight0;
        a->mValue0 = b->mValue0 * b->mWeight0 + a->mValue0;
        a->mWeight1 = b->mWeight1 + a->mWeight1;
        a->mValue1 = b->mValue1 * b->mWeight1 + a->mValue1;
    } else if (mode == 2) {  // cold
        if (b->mWeight0 > a->mWeight0) {  // cold
            a->mWeight0 = b->mWeight0;  // cold
            a->mValue0 = b->mValue0;  // cold
        }
        if (b->mWeight1 > a->mWeight1) {  // cold
            a->mWeight1 = b->mWeight1;  // cold
            a->mValue1 = b->mValue1;  // cold
        }
    } else if (mode == 1) {  // cold
        f32 newWeight0 = b->mWeight0;  // cold
        f32 oldWeight0 = a->mWeight0;  // cold
        f32 oldWeight1 = a->mWeight1;  // cold
        if ((newWeight0 > oldWeight0 && newWeight0 > oldWeight1) ||  // cold
            (b->mWeight1 > oldWeight0 && b->mWeight1 > oldWeight1)) {  // cold
            a->mWeight0 = newWeight0;  // cold
            a->mValue0 = b->mValue0;  // cold
            a->mWeight1 = b->mWeight1;  // cold
            a->mValue1 = b->mValue1;  // cold
        }
    } else if (mode == 0) {  // cold
        a->mWeight0 = b->mWeight0;  // cold
        a->mValue0 = b->mValue0;  // cold
        a->mWeight1 = b->mWeight1;  // cold
        a->mValue1 = b->mValue1;  // cold
    }
}
