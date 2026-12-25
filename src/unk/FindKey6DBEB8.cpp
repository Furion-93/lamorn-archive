// Index of a key (+0x18 of the argument) in the key table of the owner's resource (+0x08 -> +0xA0:
// count s16 at +0x28, keys at +0x30), as an optional index. Names are guesses.
#include "types.h"

struct KeyTable6DBEB8 {
    u8 _00[0x28];
    s16 mCount;  // 0x28
    u8 _2A[6];
    const u32* mKeys;  // 0x30
};

struct Res6DBEB8 {
    u8 _00[0xA0];
    KeyTable6DBEB8* mTable;  // 0xA0
};

struct Query6DBEB8 {
    u8 _00[0x18];
    u32 mKey;  // 0x18
};

struct OptIndex6DBEB8 {
    u32 mValue;
    bool mHas;
};

struct Obj6DBEB8 {
    u8 _00[8];
    Res6DBEB8* mRes;  // 0x08

    OptIndex6DBEB8 FindKey(const Query6DBEB8* q) const;  // 0x71006DBEB8
};

static inline s32 IndexOf6DBEB8(const KeyTable6DBEB8* t, u32 key) {
    for (s32 i = 0; i < t->mCount; i++) {
        if (t->mKeys[i] == key)
            return i;
    }
    return -1;
}

// m: block order (the null and empty cases are placed last)
// 0x71006DBEB8
OptIndex6DBEB8 Obj6DBEB8::FindKey(const Query6DBEB8* q) const {
    const KeyTable6DBEB8* t = mRes->mTable;
    if (!t)
        return OptIndex6DBEB8{};  // cold
    s32 i = IndexOf6DBEB8(t, q->mKey);
    return OptIndex6DBEB8{(u32)i, i != -1};
}
