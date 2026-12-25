// Scans a ring of sixteen 0x610-byte entries from the head up to the tail for one that is active
// (either weight above zero) before a time limit. Names are guesses.
#include "types.h"

struct RingEntry4CB2B8 {
    u8 unk000[0x4B0];
    f32 mWeightA;  // 0x4B0
    u8 unk4B4[0x4D0 - 0x4B4];
    f32 mWeightB;  // 0x4D0
    u8 unk4D4[0x60C - 0x4D4];
    f32 mTime;     // 0x60C
};
static_assert(sizeof(RingEntry4CB2B8) == 0x610);

struct Ring4CB2B8 {
    s32 mCount;
    RingEntry4CB2B8 mEntries[16];  // 0x0004
    u8 unk6104[4];
    RingEntry4CB2B8* mHead;  // 0x6108
    RingEntry4CB2B8* mTail;  // 0x6110

};

bool AnyActiveUntil4CB2B8(const Ring4CB2B8* ring, f32 time);  // 0x71004CB2B8

// M: the original tests count and head with one ccmp and returns through a shared result register.
// 0x71004CB2B8
bool AnyActiveUntil4CB2B8(const Ring4CB2B8* ring, f32 time) {
    bool r = false;
    if (ring->mCount != 0 && ring->mHead) {
        const RingEntry4CB2B8* e = ring->mHead;
        while (e->mTime <= time) {
            if (e->mWeightB > 0.0f || e->mWeightA > 0.0f) {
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
