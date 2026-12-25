// Marks an object dirty (bit 0 of +0x00) and copies a fixed list of 0x30-byte items into it
// (+0x38: header word, count, items). Names are guesses.
#include "types.h"

struct ItemD5A910 {
    u64 w[6];
};

struct ListD5A910 {
    u32 mHeader;          // 0x00
    s32 mCount;           // 0x04
    ItemD5A910 mItems[8]; // 0x08

    ListD5A910& operator=(const ListD5A910& o) {
        mHeader = o.mHeader;
        if (this != &o) {
            if (s64 n = o.mCount) {
                const ItemD5A910 *src = o.mItems, *end = src + n;  // count 10
                ItemD5A910* dst = mItems;  // count 10
#pragma clang loop unroll(disable)
                do
                    *dst++ = *src++;  // count 10
                while (src != end);
            }
            mCount = o.mCount;
        }
        return *this;
    }
};

struct OwnerD5A910 {
    u32 mFlags;        // 0x00
    u8 _04[0x34];
    ListD5A910 mList;  // 0x38

    void SetList(const ListD5A910* list);  // 0x7100D5A910
};

// M: the empty-list path stores the count itself instead of jumping to the shared store with 0
// 0x7100D5A910
void OwnerD5A910::SetList(const ListD5A910* list) {  // hot
    mFlags |= 1;
    mList = *list;  // inline operator=
}
