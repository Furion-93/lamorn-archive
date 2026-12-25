// Clears an array of 0xF0-byte entries that each hold an optional AppResUnk90 at +0xD8.
// Names are guesses.
#include "res/AppResources.h"

struct EntryF31DA4 {
    u8 mUnk00[0xD8];
    AppResUnk90 mValue;  // 0xD8
    u8 mHasValue;       // 0xE8
    u8 mUnkE9[7];
};
static_assert(sizeof(EntryF31DA4) == 0xF0);

struct ArrayF31DA4 {
    s32 mCount;
    s32 mCapacity;
    EntryF31DA4* mItems;  // 0x08
};

void ClearF31DA4(ArrayF31DA4* a);  // 0x7100F31DA4

// 0x7100F31DA4
void ClearF31DA4(ArrayF31DA4* a) {  // hot
    s32 count = a->mCount;
    if (count) {
        EntryF31DA4* it = a->mItems;
        s64 left = count * (s32)sizeof(EntryF31DA4);
#pragma nounroll
        do {
            if (it->mHasValue)
                it->mValue.~AppResUnk90();
            it++;
        } while ((left -= sizeof(EntryF31DA4)) != 0);
    }
    a->mCount = 0;
}
