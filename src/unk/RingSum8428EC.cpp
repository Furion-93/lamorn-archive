// Sums two values (+0x4B0, +0x4D0) of the ring entries from the current one up to the end, stopping
// at the first entry whose time (+0x60C) is past the given one. 16 entries of 0x610 bytes at +0x4;
// the walk wraps from the last one to the first. Names are guesses.
#include "unk/WeightedRing.h"

struct Ring : WeightedRing {
    f32 SumUntil(f32 time) const __asm__("_ZNK10Ring8428EC8SumUntilEf");  // 0x71008428EC
};

// 0x71008428EC
f32 Ring::SumUntil(f32 time) const {  // hot 2
    WeightedRecord* it = mHead;
    if (mCount == 0 || it == nullptr) {
        asm("");  // cold
        return 0.0f;
    }
    f32 sum = 0.0f;
    do {
        if (!(it->mTime <= time))  // count 10000
            break;
        sum += it->mWeightA + it->mWeightB;  // count 10000
        ++it;  // count 10000
        if (it == &mItems[16])
            it = const_cast<WeightedRecord*>(&mItems[0]);
    } while (it != mTail);  // count 10000
    return sum;
}
