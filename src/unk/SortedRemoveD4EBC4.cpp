// Removes an item from a sorted array (16-byte items keyed by the u32 at +0xC) under a write lock.
// Names are guesses.
#include "types.h"
#include "util/Opaque.h"

namespace nn::os {
struct ReaderWriterLockType;
}
void LockWrite(nn::os::ReaderWriterLockType* lock) __asm__("Fn_7100579D34");    // 0x7100579D34
void UnlockWrite(nn::os::ReaderWriterLockType* lock) __asm__("Fn_7100579D38");  // 0x7100579D38

struct SortedItem {
    u64 mUnk00;
    u32 mUnk08;
    u32 mKey;  // 0x0C
};

struct SortedSet {
    u8 mUnk00[8];
    u8 mLock[0x30];     // 0x08, nn::os::ReaderWriterLockType
    s32 mCount;         // 0x38
    SortedItem* mData;  // 0x40
};

void RemoveSorted(SortedSet* set, const SortedItem* item)
    __asm__("_Z18RemoveSortedD4EBC4P15SortedSetD4EBC4PK16SortedItemD4EBC4");  // 0x7100D4EBC4

// M: lower_bound computes len - half - 1 with eor (see SortedU32Find.cpp); block order and the item
// count mask differ
// 0x7100D4EBC4
void RemoveSorted(SortedSet* set, const SortedItem* item) {
    nn::os::ReaderWriterLockType* lock = Opaque((nn::os::ReaderWriterLockType*)set->mLock);
    LockWrite(lock);
    SortedItem* data = set->mData;
    SortedItem* end = data + set->mCount;
    u32 key = item->mKey;
    SortedItem* first = data;
    s64 bytes = (u8*)end - (u8*)data;
    if (bytes > 0) {
        u64 len = (u64)bytes / sizeof(SortedItem);
        do {
            u64 half = len >> 1;
            SortedItem* mid = first + half;
            if (mid->mKey < key) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (first != end && !(key < first->mKey)) {
        s64 index = ((s64)first - (s64)data) >> 4;
        SortedItem* src = first + 1;
        if (src != end) {
            SortedItem* dst = data + index;
            do {
                *dst++ = *src++;
                ++index;
            } while (src != set->mData + set->mCount);
        }
        set->mCount = index;
    }
    UnlockWrite(lock);
}
