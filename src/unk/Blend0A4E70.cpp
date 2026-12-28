// Merges two {value, weight} pairs into another by mode: 0 copy, 1 replace when a new value beats
// both old ones, 2 per-pair maximum, 3 accumulate. Names are guesses.
#include "types.h"

struct Pairs {
    f32 v0, w0;
    f32 v1, w1;
};

void Merge(Pairs* a, const Pairs* b, s32 mode) __asm__("_Z11Merge0A4E70P11Pairs0A4E70PKS_i");  // 0x71000A4E70

// m: the original branches to the ret of the accumulate path instead of a ret after the copy.
// 0x71000A4E70
void Merge(Pairs* a, const Pairs* b, s32 mode) {  // hot
    if (mode == 3) {
        a->v0 = b->v0 + a->v0;
        a->w0 = b->w0 * b->v0 + a->w0;
        a->v1 = b->v1 + a->v1;
        a->w1 = b->w1 * b->v1 + a->w1;
    } else if (mode == 2) {  // cold
        if (b->v0 > a->v0) {  // cold
            a->v0 = b->v0;  // cold
            a->w0 = b->w0;  // cold
        }
        if (b->v1 > a->v1) {  // cold
            a->v1 = b->v1;  // cold
            a->w1 = b->w1;  // cold
        }
    } else if (mode == 1) {  // cold
        f32 bv0 = b->v0;  // cold
        f32 av0 = a->v0;  // cold
        f32 av1 = a->v1;  // cold
        if ((bv0 > av0 && bv0 > av1) || (b->v1 > av0 && b->v1 > av1)) {  // cold
            a->v0 = bv0;  // cold
            a->w0 = b->w0;  // cold
            a->v1 = b->v1;  // cold
            a->w1 = b->w1;  // cold
        }
    } else if (mode == 0) {  // cold
        a->v0 = b->v0;  // cold
        a->w0 = b->w0;  // cold
        a->v1 = b->v1;  // cold
        a->w1 = b->w1;  // cold
    }
}
