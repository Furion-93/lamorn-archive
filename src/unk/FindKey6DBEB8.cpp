// Index of a key (+0x18 of the argument) in the key table of the owner's resource (+0x08 -> +0xA0:
// count s16 at +0x28, keys at +0x30), as an optional index. Names are guesses.
#include "types.h"
#include "util/OptionalOf.h"

struct KeyTable {
    u8 _00[0x28];
    s16 mCount;  // 0x28
    u8 _2A[6];
    const u32* mKeys;  // 0x30
};

struct Res {
    u8 _00[0xA0];
    KeyTable* mTable;  // 0xA0
};

struct Query {
    u8 _00[0x18];
    u32 mKey;  // 0x18
};

struct Object {
    u8 _00[8];
    Res* mRes;  // 0x08

    OptionalOf<u32> FindKey(const Query* q) const __asm__("_ZNK9Obj6DBEB87FindKeyEPK11Query6DBEB8");  // 0x71006DBEB8
};

static inline s32 IndexOf(const KeyTable* t, u32 key) {
    for (s32 i = 0; i < t->mCount; i++) {
        if (t->mKeys[i] == key)
            return i;
    }
    return -1;
}

// m: block order (the null and empty cases are placed last)
// 0x71006DBEB8
OptionalOf<u32> Object::FindKey(const Query* q) const {
    const KeyTable* t = mRes->mTable;
    if (!t)
        return OptionalOf<u32>{};  // cold
    s32 i = IndexOf(t, q->mKey);
    return OptionalOf<u32>{(u32)i, i != -1};
}
