// Index of the slot in a given state (low 3 bits of its state word) whose 16-byte key equals the given
// one, or 0xFFFF; one function per state 1, 2 and 3. Names are guesses.
#include "types.h"

static constexpr u16 kNotFound = 0xFFFF;

struct Key {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
};

struct State {
    static constexpr u32 kStateMask = 7;
    u32 mBits;  // 0x00
    u32 m04;
};

struct Slots {
    s32 mCount;      // 0x00
    Key* mKeys;      // 0x08
    u64 m10;         // 0x10
    State* mStates;  // 0x18

    u16 FindState1(const Key* key) const __asm__("_ZNK11Slots77453C10FindState1EPK9Key77453C");  // 0x710077453C
    u16 FindState2(const Key* key) const __asm__("_ZNK11Slots77453C10FindState2EPK9Key77453C");  // 0x71007745AC
    u16 FindState3(const Key* key) const __asm__("_ZNK11Slots77453C10FindState3EPK9Key77453C");  // 0x710077461C
};

// profile: _ZL11FindInStatePK5SlotsPK3Keyj
[[gnu::always_inline]] static inline u16 FindInState(const Slots* s, const Key* key, u32 state) {  // hot 100
    for (s32 i = 0; i < s->mCount; i++) {
        if ((s->mStates[i].mBits & State::kStateMask) == state) {
            if (s->mKeys[i].mA == key->mA) {
                if (s->mKeys[i].mB == key->mB)  // cold
                    return i;
            }
        }
    }
    return kNotFound;  // cold
}

// 0x710077453C
[[gnu::cold]] u16 Slots::FindState1(const Key* key) const {  // hot 100
    return FindInState(this, key, 1);  // inline FindInState
}

// 0x71007745AC
[[gnu::cold]] u16 Slots::FindState2(const Key* key) const {  // hot 100
    return FindInState(this, key, 2);  // inline FindInState
}

// 0x710077461C
[[gnu::cold]] u16 Slots::FindState3(const Key* key) const {  // hot 100
    return FindInState(this, key, 3);  // inline FindInState
}
