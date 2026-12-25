#pragma once
// Inline list of up to ten {key, reference} items (Owner1E93B8::Refresh, 0x71001E93B8): the destructor
// releases every reference, the move assignment releases its own and takes over the other's, leaving
// those on gNullResource. Names are guesses.
#include "util/RefCounted.h"

struct RefItem1E93B8 {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct RefItems1E93B8 {
    s32 mCount;                 // 0x00
    RefItem1E93B8 mItems[10];   // 0x08

    ~RefItems1E93B8() {
#pragma nounroll
        for (s64 i = 0; i < mCount; i++) {
            if (__atomic_sub_fetch(&mItems[i].mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mItems[i].mObj->Destroy();  // inline-cold
        }
    }
    RefItems1E93B8& operator=(RefItems1E93B8&& o) {
        if (this != &o) {
#pragma nounroll
            for (s64 i = 0; i < mCount; i++) {
                if (__atomic_sub_fetch(&mItems[i].mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    mItems[i].mObj->Destroy();  // inline-cold
            }
            mCount = o.mCount;
            RefItem1E93B8* d = mItems;
#pragma nounroll
            for (RefItem1E93B8 *s = o.mItems, *e = o.mItems + o.mCount; s != e; ++s, ++d) {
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
SIZE_ASSERT(RefItems1E93B8, 0xA8);
