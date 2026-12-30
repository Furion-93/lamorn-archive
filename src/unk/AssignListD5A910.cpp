// Marks an object dirty (bit 0 of +0x00) and copies a fixed list of 0x30-byte items into it
// (+0x38: header word, count, items). Names are guesses.
#include "types.h"

struct Item {
    u64 w[6];
};

struct List {
    u32 mHeader;     // 0x00
    s32 mCount;      // 0x04
    Item mItems[8];  // 0x08

    List& operator=(const List& o) {
        mHeader = o.mHeader;
        if (this != &o) {
            if (s64 n = o.mCount) {
                const Item *src = o.mItems, *end = src + n;  // count 10
                Item* dst = mItems;  // count 10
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

struct Owner {
    static constexpr u32 kHasList = 1;  // of mFlags, a guess

    u32 mFlags;  // 0x00
    u8 _04[0x34];
    List mList;  // 0x38

    void SetList(const List* list) __asm__("_ZN11OwnerD5A9107SetListEPK10ListD5A910");  // 0x7100D5A910
};

// M: the empty-list path stores the count itself instead of jumping to the shared store with 0
// 0x7100D5A910
void Owner::SetList(const List* list) {  // hot
    mFlags |= kHasList;
    mList = *list;  // inline operator=
}
