// build-flags: -falign-loops=16
// Copy assignment of an array of keyed references {key, object}: the old items are released, the storage
// grows (items moved over, the old ones left on the shared empty object and released) when it is too
// small, and every item of the source is copied with a new reference. An empty source frees the
// storage. Names are guesses.
#include "memory/Alloc.h"
#include "util/RefCounted.h"

void Free(void* ptr);  // 0x7100002A38

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedItem {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct KeyedArray114B90 {
    s32 mCount;         // 0x00
    u32 mCapacity;      // 0x04
    KeyedItem* mItems;  // 0x08

    KeyedArray114B90& operator=(const KeyedArray114B90& o);  // 0x7100114B90
};

// 0x7100114B90
KeyedArray114B90& KeyedArray114B90::operator=(const KeyedArray114B90& o) {  // hot 10000
    if (this == &o)
        return *this;
    #pragma nounroll
    for (KeyedItem *p = mItems, *e = mItems + mCount; p != e; ++p)
        if (__atomic_sub_fetch(&p->mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 20000
            p->mObj->Destroy();  // cold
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
        KeyedItem* items = (KeyedItem*)AllocTagged((u64)n * sizeof(KeyedItem), 2, 1, 8, "NA(0)", "uint8");  // cold
        KeyedItem* old = mItems;  // cold
        if (mCount != 0) {  // cold
            KeyedItem* d = items;  // cold
            #pragma nounroll
            for (KeyedItem *s = old, *e = old + mCount; s != e; ++s, ++d) {  // cold
                d->mKey = s->mKey;  // cold
                d->mObj = s->mObj;  // cold
                s->mKey = 0;  // cold
                s->mObj = &gEmptyKeyedObject;  // cold
                s->mObj->AddRef();  // cold
            }
            old = mItems;  // cold
            #pragma nounroll
            for (KeyedItem *p = old, *e = old + mCount; p != e; ++p)  // cold
                p->mObj->Release();  // cold
            old = mItems;  // cold
        }
        Free(old);  // cold
        mItems = items;  // cold
        mCapacity = n;  // cold
    }
    KeyedItem* d = mItems;
    #pragma nounroll
    for (const KeyedItem *s = o.mItems, *e = o.mItems + o.mCount; s != e; ++s, ++d) {
        d->mKey = s->mKey;
        d->mObj = s->mObj;
        d->mObj->AddRef();
    }
    mCount = o.mCount;
    return *this;
}
