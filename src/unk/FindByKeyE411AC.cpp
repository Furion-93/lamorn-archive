// Finds the value whose 16-byte key equals the given one in parallel key/value arrays. Names are guesses.
#include "types.h"

struct KeyE411AC {
    u64 mLo;
    u64 mHi;
};

struct ValueE411AC {
    u8 _00[0xF8];
};

struct MapE411AC {
    s32 mCount;               // 0x00
    KeyE411AC* mKeys;         // 0x08
    u64 mUnk10;
    ValueE411AC* mValues;     // 0x18

    ValueE411AC* Find(const KeyE411AC* key);  // 0x7100E411AC
};

// 0x7100E411AC
ValueE411AC* MapE411AC::Find(const KeyE411AC* key) { // hot
    s64 count = mCount;
    for (s64 i = 0; i != count; ++i)
        if (key->mLo == mKeys[i].mLo && key->mHi == mKeys[i].mHi)
            return &mValues[i];  // warm 100
    return nullptr;
}
