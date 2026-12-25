// Index of the slot in a given state (low 3 bits of its state word) whose 16-byte key equals the given
// one, or 0xFFFF; one function per state 1, 2 and 3. Names are guesses.
#include "types.h"

struct Key77453C {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
};

struct State77453C {
    u32 mBits;  // 0x00, state in the low 3 bits
    u32 m04;
};

struct Slots77453C {
    s32 mCount;            // 0x00
    Key77453C* mKeys;      // 0x08
    u64 m10;               // 0x10
    State77453C* mStates;  // 0x18

    u16 FindState1(const Key77453C* key) const;  // 0x710077453C
    u16 FindState2(const Key77453C* key) const;  // 0x71007745AC
    u16 FindState3(const Key77453C* key) const;  // 0x710077461C
};

// m (all three): block order only (the original moves the second key compare after the loop exit).
[[gnu::always_inline]] static inline u16 FindInState(const Slots77453C* s, const Key77453C* key, u32 state) {
    for (s32 i = 0; i < s->mCount; i++) {
        if ((s->mStates[i].mBits & 7) == state && s->mKeys[i].mA == key->mA) {  // count 10000
            if (s->mKeys[i].mB == key->mB)  // count 10
                return i;
        }
    }
    return 0xFFFF;  // cold
}

// 0x710077453C
u16 Slots77453C::FindState1(const Key77453C* key) const {
    return FindInState(this, key, 1);  // inline FindInState
}

// 0x71007745AC
u16 Slots77453C::FindState2(const Key77453C* key) const {
    return FindInState(this, key, 2);  // inline FindInState
}

// 0x710077461C
u16 Slots77453C::FindState3(const Key77453C* key) const {
    return FindInState(this, key, 3);  // inline FindInState
}
