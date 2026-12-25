// Index of a 16-byte key in a {count +0x1F8, data +0x200} array, if present. Names are guesses.
#include "types.h"

struct Key16_77D5AC {
    u64 mLo;
    u64 mHi;
};

struct KeyTable77D5AC {
    u8 mUnk000[0x1F8];
    s32 mCount;            // 0x1F8
    u8 mUnk1FC[4];
    Key16_77D5AC* mKeys;   // 0x200
};

struct OptIndex77D5AC {
    u32 value;
    bool has;
};

OptIndex77D5AC FindKey77D5AC(const KeyTable77D5AC* t, const Key16_77D5AC* key);  // 0x710077D5AC

// M: the original keeps the `it == end` compare on the found path (as EqualKeyRecord881470)
// 0x710077D5AC
OptIndex77D5AC FindKey77D5AC(const KeyTable77D5AC* t, const Key16_77D5AC* key) {
    Key16_77D5AC* begin = t->mKeys;
    Key16_77D5AC* end = begin + t->mCount;
    Key16_77D5AC* it = begin;
    for (; it != end; ++it) {
        if (it->mLo == key->mLo && it->mHi == key->mHi)  // warm 10
            break;  // warm 10
    }
    if (it == end)
        return {0, false};
    return {(u32)(it - begin), true};
}
