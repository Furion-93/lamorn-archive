// Index of the slot whose 16-byte key equals key, among the slots whose state (low three bits of the
// first byte of their 8-byte record) is 0; 0xFFFF when there is none. Names are guesses.
#include "types.h"

static constexpr u32 kNotFound = 0xFFFF;

struct Key {
    u64 a;
    u64 b;
};

struct SlotState {
    static constexpr u8 kStateMask = 7;
    u8 mState;  // low three bits: 0 = in use
    u8 _1[7];
};

struct KeySlots {
    s32 mCount;          // 0x00
    Key* mKeys;          // 0x08
    u8 _10[8];
    SlotState* mStates;  // 0x18

    u32 Find(const Key* key) const __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");  // 0x7100818094
};

// 0x7100818094
u32 KeySlots::Find(const Key* key) const {  // hot
    for (s32 i = 0; i < mCount; i++) {  // count 10000
        if ((mStates[i].mState & SlotState::kStateMask) == 0) {  // count 10000
            if (mKeys[i].a == key->a) {  // count 10000
                if (mKeys[i].b == key->b)  // count 1
                    return i;  // count 1
            }
        }
    }
    return kNotFound;  // cold
}
