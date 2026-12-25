// Value (+0x40) of the entry with the given key in the owner's entry array (0x48-byte entries), 0 if none.
// Names are guesses.
#include "types.h"

struct Entry1263FA8 {
    s32 mKey;
    u8 mUnk04[0x3C];
    f32 mValue;  // 0x40
    u32 mUnk44;
};
static_assert(sizeof(Entry1263FA8) == 0x48);

struct Owner1263FA8 {
    u8 mUnk00[0x268];
    s32 mCount;                // 0x268
    u8 mUnk26C[0x828 - 0x26C];
    Entry1263FA8* mEntries;    // 0x828

    f32 FindValue(s32 key);  // 0x7101263FA8
};

// M: the original computes the end pointer only on the found path (find-then-compare-to-end)
// 0x7101263FA8
f32 Owner1263FA8::FindValue(s32 key) {
    Entry1263FA8* it = mEntries;
    s32 count = mCount;
    for (Entry1263FA8* end = it + count; it != end; ++it)
        if (it->mKey == key)
            break;
    asm("" : "+r"(it));
    if (it != mEntries + count)
        return it->mValue;
    return 0.0f;
}
