#pragma once
// Inline list of up to ten {key, reference} items (Owner1E93B8::Refresh, 0x71001E93B8): the destructor
// releases every reference, the move assignment releases its own and takes over the other's, leaving
// those on gNullResource. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct KeyedRefItems {
    s32 mCount;                 // 0x00
    KeyedRef mItems[10];   // 0x08

    ~KeyedRefItems() {
#pragma nounroll
        for (s64 i = 0; i < mCount; i++) {
            if (DropCount(&mItems[i].mRef->mRefCount) <= 0)
                mItems[i].mRef->Destroy();  // inline-cold
        }
    }
    KeyedRefItems& operator=(KeyedRefItems&& o) {
        if (this != &o) {
#pragma nounroll
            for (s64 i = 0; i < mCount; i++) {
                if (DropCount(&mItems[i].mRef->mRefCount) <= 0)
                    mItems[i].mRef->Destroy();  // inline-cold
            }
            mCount = o.mCount;
            KeyedRef* d = mItems;
#pragma nounroll
            for (KeyedRef *s = o.mItems, *e = o.mItems + o.mCount; s != e; ++s, ++d) {
                MoveKeyedRef(d, s, &gNullResource);
            }
        }
        return *this;
    }
};
SIZE_ASSERT(KeyedRefItems, 0xA8);
