// build-flags: -falign-loops=16
// Looks a key up in a list of u32 keys and returns the value at the same index of a parallel list, or
// the shared default (0x71013CE3C0). Names are guesses. Status M: clang tracks the found index in the
// loop; the original keeps the pointer and compares it with the end again.
#include "types.h"

extern const u32 kDefaultValue __asm__("g_71013CE3C0");

struct KeyValueLists {
    u8 mUnk00[0xB0];
    const u32* mValues;   // 0xB0
    u8 mUnkB8[0xE8 - 0xB8];
    s32 mKeyCount;        // 0xE8
    const u32* mKeys;     // 0xF0
};

// std::find
static inline const u32* FindKey(const u32* first, const u32* last, u32 key) {
    for (; first != last; ++first)
        if (*first == key)
            return first;
    return last;
}

u32 GetComponentOfType(const KeyValueLists* lists, u32 key)
    __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");  // 0x71003ADE40

// 0x71003ADE40
u32 GetComponentOfType(const KeyValueLists* lists, u32 key) {
    const u32* begin = lists->mKeys;
    const u32* end = begin + lists->mKeyCount;
    const u32* it = FindKey(begin, end, key);
    if (it == end)
        return kDefaultValue;
    return lists->mValues[it - begin];
}

struct KeyValueLists703620 {
    u8 mUnk00[0xB0];
    const u32* mValues;   // 0xB0
    u8 mUnkB8[0xC8 - 0xB8];
    s32 mKeyCount;        // 0xC8
    const u32* mKeys;     // 0xD0

    u32 Lookup(void* unused, u32 key) const;  // 0x7100703620
};

// M: as LookupValue (the original keeps the pointer and returns the default on the loop exit)
// 0x7100703620
u32 KeyValueLists703620::Lookup(void* unused, u32 key) const {
    const u32* begin = mKeys;
    const u32* end = begin + mKeyCount;
    const u32* it = FindKey(begin, end, key);
    if (it == end)
        return kDefaultValue;
    return mValues[it - begin];
}
