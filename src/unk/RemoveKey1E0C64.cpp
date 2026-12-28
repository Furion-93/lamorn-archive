// Removes a {u32, u32} key from a key array and the float at the same index from a parallel array
// (swap with the last element). Layout only from this function; names are guesses.
#include "types.h"

struct KeyPair {
    u32 a;
    u32 b;
};

struct KeyTable {
    u8 pad00[0xE0];
    s32 mKeyCount;  // 0xE0
    s32 mKeyCapacity;
    KeyPair* mKeys;  // 0xE8
    s32 mValueCount;  // 0xF0
    s32 mValueCapacity;
    f32* mValues;  // 0xF8
};
static_assert(offsetof(KeyTable, mValues) == 0xF8);

void RemoveKey(KeyTable* t, const KeyPair* key)
    __asm__("_Z15RemoveKey1E0C64P14KeyTable1E0C64PK13KeyPair1E0C64");  // 0x71001E0C64

// M: the original keeps the redundant found check after the first search loop.
// 0x71001E0C64
void RemoveKey(KeyTable* t, const KeyPair* key) {
    s32 n = t->mKeyCount;
    if (n == 0)
        return;
    KeyPair* keys = t->mKeys;
    u32 ka = key->a;
    u32 kb = key->b;
    s64 left = (s64)n * (s64)sizeof(KeyPair);
    for (KeyPair* it = keys; left != 0; left -= sizeof(KeyPair), ++it)
        if ((it->a == ka) & (it->b == kb))
            break;
    if (left == 0)
        return;
    for (s64 i = 0; i != n; ++i) {
        if ((ka == keys[i].a) & (kb == keys[i].b)) {
            KeyPair* k = &keys[i];  // cold
            if (k + 1 != keys + n)  // cold
                *(u64*)k = *(u64*)&keys[(s32)((u32)n - 1)];
            t->mKeyCount--;  // cold
            f32* values = t->mValues;  // cold
            s32 vn = t->mValueCount;  // cold
            f32* v = &values[i];  // cold
            if (v == values + vn)  // cold
                return;
            if (v + 1 != values + vn)  // cold
                *v = values[vn - 1];
            t->mValueCount--;  // cold
            return;  // cold
        }
    }
}
