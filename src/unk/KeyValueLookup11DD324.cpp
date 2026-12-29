// Looks a key up in a list of u32 keys and returns the value at the same index of a parallel list, or
// the shared default (0x71013CE3C0). Names are guesses.
#include "types.h"
#include "util/AtOffset.h"
#include "util/Opaque.h"

extern const u32 kDefaultValue __asm__("g_71013CE3C0");

struct KeyValueLists {
    s32 mKeyCount;       // 0x00
    const u32* mKeys;    // 0x08
    u8 mUnk10[8];
    const u32* mValues;  // 0x18
};

u32 LookupValue(const KeyValueLists* lists, const u32* key)
    __asm__("_Z18LookupValue11DD324PK20KeyValueLists11DD324PKj");  // 0x71011DD324

// 0x71011DD324
u32 LookupValue(const KeyValueLists* lists, const u32* key) {
    s64 n = lists->mKeyCount;
    if (n == 0)
        return kDefaultValue;
    u32 k = *key;
    const u32* found = nullptr;
    for (s64 off = 0; n != 0; off += 4, --n) {
        off = off;  // keeps the [keys, off] addressing (no post-increment)
        if (*AtOffset<const u32>(lists->mKeys, off) == k) {
            found = AtOffset<const u32>(lists->mValues, off);
            break;
        }
    }
    return *(found ? found : &kDefaultValue);
}
