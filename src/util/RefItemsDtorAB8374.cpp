// Releases the references of an inline array of 16-byte items that hold a TRef at +0x08 (count at
// +0x00, items at +0x08). Names are guesses.
#include "util/RefCounted.h"

struct RefItemAB8374 {
    u64 mKey;                // 0x00
    TRef<RefCounted> mRef;   // 0x08
};

struct RefItemsAB8374 {
    s32 mCount;               // 0x00
    RefItemAB8374 mItems[1];  // 0x08, the real length is not known
};

void DestroyRefItemsAB8374(RefItemsAB8374* a);  // 0x7100AB8374

// Status M: block order of the loop (the original enters at the release, clang at the count check).
// 0x7100AB8374
void DestroyRefItemsAB8374(RefItemsAB8374* a) {
    RefItemAB8374* items = a->mItems;
    for (s64 i = 0; i < a->mCount; ++i)
        items[i].mRef.~TRef();
}

void DestroyRefItemsE2B454(RefItemsAB8374* a);  // 0x7100E2B454

// 0x7100E2B454
void DestroyRefItemsE2B454(RefItemsAB8374* a) {
    RefItemAB8374* items = a->mItems;
#pragma nounroll
    for (s64 i = 0; i < a->mCount; ++i)  // hot 100000
        items[i].mRef.~TRef();  // inline ~TRef
}
