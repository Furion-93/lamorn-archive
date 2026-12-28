// Move constructor of the inline reference-item array of RefPairClear8FF420.cpp: moves every item
// (the source keeps empty references), then clears the source. Names are guesses.
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct RefItemsDA3F40 {
    s32 mCount;          // 0x00
    KeyedRef mItems[1];  // 0x08

    RefItemsDA3F40(RefItemsDA3F40&& o);  // 0x7100DA3F40
};

// ClearRefItems8FF420
void ClearRefItems(RefItemsDA3F40* self) __asm__("_Z19ClearRefItems8FF420P14RefItems8FF420");

// 0x7100DA3F40
RefItemsDA3F40::RefItemsDA3F40(RefItemsDA3F40&& o) {  // hot
    s32 count = o.mCount;
    mCount = count;
    KeyedRef* s = o.mItems;
    KeyedRef* d = mItems;
    for (s64 i = 0; i < count; i++, s++, d++) {  // cold
        d->mKey = s->mKey;  // cold
        d->mRef = s->mRef;  // cold
        s->mKey = 0;  // cold
        s->mRef = &gEmptyKeyedObject;  // cold
        s->mRef->AddRef();  // cold
    }  // cold
    ClearRefItems(&o);
}
