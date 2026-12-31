// Scans a ring of sixteen 0x610-byte entries from the head up to the tail for one that is active
// (either weight above zero) before a time limit. Names are guesses.
#include "unk/WeightedRing.h"

bool AnyActiveUntil(const WeightedRing* ring, f32 time)
    __asm__("_Z20AnyActiveUntil4CB2B8PK10Ring4CB2B8f");  // 0x71004CB2B8

// 0x71004CB2B8
[[gnu::cold]] bool AnyActiveUntil(const WeightedRing* ring, f32 time) {  // hot 100000
    bool r = false;
    const WeightedRecord* e = ring->mHead;
    if (!(ring->mCount != 0 && ring->mHead)) {} else {
        asm volatile("" : "+r"(e));  // count 30000
        while (time >= e->mTime) {
            if (!(e->mWeightB > 0.0f || e->mWeightA > 0.0f)) {} else {  // count 1000000
                r = true;
                break;
            }
            e++;
            if (e == ring->mItems + 16)
                e = ring->mItems;
            if (e == ring->mTail)
                break;
        }
    }
    return r;
}
