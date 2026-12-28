// Releases the references of an inline array of 16-byte items that hold a TRef at +0x08 (count at
// +0x00, items at +0x08). Names are guesses.
#include "util/RefCounted.h"

struct RefItem {
    u64 mKey;                // 0x00
    TRef<RefCounted> mRef;   // 0x08
};

struct RefItems {
    s32 mCount;         // 0x00
    RefItem mItems[1];  // 0x08, the real length is not known
};

void DestroyRefItemsAB8374(RefItems* a) __asm__("_Z21DestroyRefItemsAB8374P14RefItemsAB8374");  // 0x7100AB8374

// Status M: block order of the loop (the original enters at the release, clang at the count check).
// 0x7100AB8374
void DestroyRefItemsAB8374(RefItems* a) {
    RefItem* items = a->mItems;
    for (s64 i = 0; i < a->mCount; ++i)
        items[i].mRef.~TRef();
}

void DestroyRefItemsE2B454(RefItems* a) __asm__("_Z21DestroyRefItemsE2B454P14RefItemsAB8374");  // 0x7100E2B454

// 0x7100E2B454
void DestroyRefItemsE2B454(RefItems* a) {
    RefItem* items = a->mItems;
#pragma nounroll
    for (s64 i = 0; i < a->mCount; ++i)  // hot 100000
        items[i].mRef.~TRef();  // inline ~TRef
}
