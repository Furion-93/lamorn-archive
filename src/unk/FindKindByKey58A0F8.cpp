// Looks a 16-byte key up in a small table with parallel key and value arrays and returns the low three
// bits of the value's first word (-1 when the key is not there). Names are guesses.
#include "types.h"

struct Key58A0F8 {
    u64 mA;
    u64 mB;
};

struct Value58A0F8 {
    u32 mKind : 3;
    u32 mRest : 29;
    u32 _04;
};

struct Table58A0F8 {
    u8 _00[8];
    Key58A0F8* mKeys;      // 0x08
    s32 mCount;            // 0x10
    Value58A0F8* mValues;  // 0x18
};

s32 FindKindByKey58A0F8(const Table58A0F8* t, const Key58A0F8* key);  // 0x710058A0F8

// m: register choice (x10 and x12 swapped)
// 0x710058A0F8
[[gnu::cold]] s32 FindKindByKey58A0F8(const Table58A0F8* t, const Key58A0F8* key) {  // hot
    for (s32 i = 0; i < t->mCount; ++i) {
        if (t->mKeys[i].mA == key->mA) {
            if (t->mKeys[i].mB == key->mB)  // cold
                return t->mValues[i].mKind;  // cold
        }
    }
    return -1;
}
