// Index of a 16-byte key in a {count +0x1F8, data +0x200} array, if present. Names are guesses.
#include "types.h"

struct Key16 {
    u64 mLo;
    u64 mHi;
};

struct KeyTable {
    u8 mUnk000[0x1F8];
    s32 mCount;    // 0x1F8
    u8 mUnk1FC[4];
    Key16* mKeys;  // 0x200
};

struct OptIndex {
    u32 value;
    bool has;
};

OptIndex FindKey(const KeyTable* t, const Key16* key)
    __asm__("_Z13FindKey77D5ACPK14KeyTable77D5ACPK12Key16_77D5AC");  // 0x710077D5AC

// M: the original keeps the `it == end` compare on the found path (as EqualKeyRecord881470)
// 0x710077D5AC
OptIndex FindKey(const KeyTable* t, const Key16* key) {
    Key16* begin = t->mKeys;
    Key16* end = begin + t->mCount;
    Key16* it = begin;
    for (; it != end; ++it) {
        if (it->mLo == key->mLo && it->mHi == key->mHi)  // warm 10
            break;  // warm 10
    }
    if (it == end)
        return {0, false};
    return {(u32)(it - begin), true};
}
