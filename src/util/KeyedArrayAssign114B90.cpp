// build-flags: -falign-loops=16
// Copy assignment of an array of keyed references {key, object}: the old items are released, the storage
// grows (items moved over, the old ones left on the shared empty object and released) when it is too
// small, and every item of the source is copied with a new reference. An empty source frees the
// storage. Names are guesses.
#include "memory/Alloc.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

void Free(void* ptr);  // 0x7100002A38

struct KeyedArray {
    s32 mCount;        // 0x00
    u32 mCapacity;     // 0x04
    KeyedRef* mItems;  // 0x08

    KeyedArray& operator=(const KeyedArray& o) __asm__("_ZN16KeyedArray114B90aSERKS_");  // 0x7100114B90
};

// 0x7100114B90
KeyedArray& KeyedArray::operator=(const KeyedArray& o) {  // hot 10000
    if (this == &o)
        return *this;
    #pragma nounroll
    for (KeyedRef *p = mItems, *e = mItems + mCount; p != e; ++p)
        if (__atomic_sub_fetch(&p->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 20000
            p->mRef->Destroy();  // cold
    mCount = 0;
    s32 n = o.mCount;
    if (n == 0) {
        Free(mItems);  // cold
        mCount = 0;  // cold
        mCapacity = 0;  // cold
        mItems = nullptr;  // cold
        return *this;  // cold
    }
    if (mCapacity < (u32)n) {
        KeyedRef* items = (KeyedRef*)AllocTagged((u64)n * sizeof(KeyedRef), 2, 1, 8, "NA(0)", "uint8");  // cold
        KeyedRef* old = mItems;  // cold
        if (mCount != 0) {  // cold
            KeyedRef* d = items;  // cold
            #pragma nounroll
            for (KeyedRef *s = old, *e = old + mCount; s != e; ++s, ++d) {  // cold
                d->mKey = s->mKey;  // cold
                d->mRef = s->mRef;  // cold
                s->mKey = 0;  // cold
                s->mRef = &gEmptyKeyedObject;  // cold
                s->mRef->AddRef();  // cold
            }
            old = mItems;  // cold
            #pragma nounroll
            for (KeyedRef *p = old, *e = old + mCount; p != e; ++p)  // cold
                p->mRef->Release();  // cold
            old = mItems;  // cold
        }
        Free(old);  // cold
        mItems = items;  // cold
        mCapacity = n;  // cold
    }
    KeyedRef* d = mItems;
    #pragma nounroll
    for (const KeyedRef *s = o.mItems, *e = o.mItems + o.mCount; s != e; ++s, ++d) {
        d->mKey = s->mKey;
        d->mRef = s->mRef;
        d->mRef->AddRef();
    }
    mCount = o.mCount;
    return *this;
}
