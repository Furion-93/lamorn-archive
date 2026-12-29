#pragma once
// Inline list of up to ten {key, reference} items (Owner1E93B8::Refresh, 0x71001E93B8): the destructor
// releases every reference, the move assignment releases its own and takes over the other's, leaving
// those on gNullResource. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"

struct KeyedRefItem {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct KeyedRefItems {
    s32 mCount;                 // 0x00
    KeyedRefItem mItems[10];   // 0x08

    ~KeyedRefItems() {
#pragma nounroll
        for (s64 i = 0; i < mCount; i++) {
            if (DropCount(&mItems[i].mObj->mRefCount) <= 0)
                mItems[i].mObj->Destroy();  // inline-cold
        }
    }
    KeyedRefItems& operator=(KeyedRefItems&& o) {
        if (this != &o) {
#pragma nounroll
            for (s64 i = 0; i < mCount; i++) {
                if (DropCount(&mItems[i].mObj->mRefCount) <= 0)
                    mItems[i].mObj->Destroy();  // inline-cold
            }
            mCount = o.mCount;
            KeyedRefItem* d = mItems;
#pragma nounroll
            for (KeyedRefItem *s = o.mItems, *e = o.mItems + o.mCount; s != e; ++s, ++d) {
                d->mKey = s->mKey;
                d->mObj = s->mObj;
                s->mKey = 0;
                s->mObj = &gNullResource;
                s->mObj->AddRef();
            }
        }
        return *this;
    }
};
SIZE_ASSERT(KeyedRefItems, 0xA8);
