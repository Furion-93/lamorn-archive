// Ordering of a packed key: compares the word at +4, then the bytes at +0, +1, +8, +9 and +0xA,
// greater first. Names are guesses.
#include "types.h"

struct Key {
    u8 mA;     // 0x00
    u8 mB;     // 0x01
    u8 _02[2];
    u32 mId;   // 0x04
    u8 mC;     // 0x08
    u8 mD;     // 0x09
    u8 mE;     // 0x0a
};

bool KeyGreater(const Key* a, const Key* b) __asm__("_Z16KeyGreaterE80C48PK9KeyE80C48S1_");  // 0x7100E80C48

// 0x7100E80C48
bool KeyGreater(const Key* a, const Key* b) {
    if (a->mId != b->mId)
        return a->mId > b->mId;
    if (a->mA != b->mA)
        return a->mA > b->mA;
    if (a->mB != b->mB)
        return a->mB > b->mB;
    if (a->mC != b->mC)
        return a->mC > b->mC;
    if (a->mD != b->mD)
        return a->mD > b->mD;
    return a->mE > b->mE;
}
