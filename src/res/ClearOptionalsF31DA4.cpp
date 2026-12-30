// Clears an array of 0xF0-byte entries that each hold an optional AppResUnk90 at +0xD8.
// Names are guesses.
#include "res/AppResources.h"
#include "util/HeapArray.h"

struct Entry {
    u8 mUnk00[0xD8];
    AppResUnk90 mValue;  // 0xD8
    u8 mHasValue;       // 0xE8
    u8 mUnkE9[7];
};
static_assert(sizeof(Entry) == 0xF0);

void Clear(HeapArray<Entry>* a) __asm__("_Z11ClearF31DA4P11ArrayF31DA4");  // 0x7100F31DA4

// 0x7100F31DA4
void Clear(HeapArray<Entry>* a) {  // hot
    s32 count = a->mCount;
    if (count) {
        Entry* it = a->mData;
        s64 left = count * (s32)sizeof(Entry);
#pragma nounroll
        do {
            if (it->mHasValue)
                it->mValue.~AppResUnk90();
            it++;
        } while ((left -= sizeof(Entry)) != 0);
    }
    a->mCount = 0;
}
