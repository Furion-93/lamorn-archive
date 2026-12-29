// Scans a ring of sixteen 0x610-byte entries from the head up to the tail for one that is active
// (either weight above zero) before a time limit. Names are guesses.
#include "types.h"

struct RingEntry {
    u8 unk000[0x4B0];
    f32 mWeightA;  // 0x4B0
    u8 unk4B4[0x4D0 - 0x4B4];
    f32 mWeightB;  // 0x4D0
    u8 unk4D4[0x60C - 0x4D4];
    f32 mTime;     // 0x60C
};
static_assert(sizeof(RingEntry) == 0x610);

struct Ring {
    s32 mCount;
    RingEntry mEntries[16];  // 0x0004
    u8 unk6104[4];
    RingEntry* mHead;  // 0x6108
    RingEntry* mTail;  // 0x6110

};

bool AnyActiveUntil(const Ring* ring, f32 time) __asm__("_Z20AnyActiveUntil4CB2B8PK10Ring4CB2B8f");  // 0x71004CB2B8

// 0x71004CB2B8
[[gnu::cold]] bool AnyActiveUntil(const Ring* ring, f32 time) {  // hot 100000
    bool r = false;
    const RingEntry* e = ring->mHead;
    if (!(ring->mCount != 0 && ring->mHead)) {} else {
        asm volatile("" : "+r"(e));  // count 30000
        while (time >= e->mTime) {
            if (!(e->mWeightB > 0.0f || e->mWeightA > 0.0f)) {} else {  // count 1000000
                r = true;
                break;
            }
            e++;
            if (e == ring->mEntries + 16)
                e = ring->mEntries;
            if (e == ring->mTail)
                break;
        }
    }
    return r;
}
