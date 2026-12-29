// find_if over a ring buffer of 36-byte records: the first record whose value (+8) is not positive.
// Names are guesses.
#include "types.h"
#include "util/RingIter.h"

struct Rec {
    u32 mUnk00[2];
    f32 mValue;  // 0x08
    u32 mUnk0C[6];
};

typedef RingIterOf<Rec> RingIter;

RingIter FindNotPositive(RingIter first, RingIter last)
    __asm__("_Z21FindNotPositiveFF4E5014RingIterFF4E50S_");  // 0x7100FF4E50

// m: register allocation differs and the end-of-range return jumps to the shared ret
// 0x7100FF4E50
[[gnu::cold]] RingIter FindNotPositive(RingIter first, RingIter last) {
    for (; first != last; ++first.mIndex)
        if ((*first).mValue <= 0.0f)
            break;
    return first;
}
