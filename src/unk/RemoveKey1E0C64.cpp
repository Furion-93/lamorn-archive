// Removes a {u32, u32} key from a key array and the float at the same index from a parallel array
// (swap with the last element). Layout only from this function; names are guesses.
#include "types.h"

struct KeyPair1E0C64 {
    u32 a;
    u32 b;
};

struct KeyTable1E0C64 {
    u8 pad00[0xE0];
    s32 mKeyCount;  // 0xE0
    s32 mKeyCapacity;
    KeyPair1E0C64* mKeys;  // 0xE8
    s32 mValueCount;  // 0xF0
    s32 mValueCapacity;
    f32* mValues;  // 0xF8
};
static_assert(offsetof(KeyTable1E0C64, mValues) == 0xF8);

void RemoveKey1E0C64(KeyTable1E0C64* t, const KeyPair1E0C64* key);  // 0x71001E0C64

// M: the original keeps the redundant found check after the first search loop.
// 0x71001E0C64
void RemoveKey1E0C64(KeyTable1E0C64* t, const KeyPair1E0C64* key) {
    s32 n = t->mKeyCount;
    if (n == 0)
        return;
    KeyPair1E0C64* keys = t->mKeys;
    u32 ka = key->a;
    u32 kb = key->b;
    s64 left = (s64)n * (s64)sizeof(KeyPair1E0C64);
    for (KeyPair1E0C64* it = keys; left != 0; left -= sizeof(KeyPair1E0C64), ++it)
        if ((it->a == ka) & (it->b == kb))
            break;
    if (left == 0)
        return;
    for (s64 i = 0; i != n; ++i) {
        if ((ka == keys[i].a) & (kb == keys[i].b)) {
            KeyPair1E0C64* k = &keys[i];  // cold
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
