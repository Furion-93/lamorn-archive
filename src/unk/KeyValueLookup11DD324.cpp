// Looks a key up in a list of u32 keys and returns the value at the same index of a parallel list, or
// the shared default (0x71013CE3C0). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

extern const u32 kDefaultValue11DD324 __asm__("g_71013CE3C0");

struct KeyValueLists11DD324 {
    s32 mKeyCount;       // 0x00
    const u32* mKeys;    // 0x08
    u8 mUnk10[8];
    const u32* mValues;  // 0x18
};

u32 LookupValue11DD324(const KeyValueLists11DD324* lists, const u32* key);  // 0x71011DD324

// 0x71011DD324
u32 LookupValue11DD324(const KeyValueLists11DD324* lists, const u32* key) {
    s64 n = lists->mKeyCount;
    if (n == 0)
        return kDefaultValue11DD324;
    u32 k = *key;
    const u32* found = nullptr;
    for (s64 off = 0; n != 0; off += 4, --n) {
        off = off;  // keeps the [keys, off] addressing (no post-increment)
        if (*(const u32*)((const u8*)lists->mKeys + off) == k) {
            found = (const u32*)((const u8*)lists->mValues + off);
            break;
        }
    }
    return *(found ? found : &kDefaultValue11DD324);
}
