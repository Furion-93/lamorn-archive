// Move constructor of the inline reference-item array of RefPairClear8FF420.cpp: moves every item
// (the source keeps empty references), then clears the source. Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct RefItemDA3F40 {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct RefItemsDA3F40 {
    s32 mCount;               // 0x00
    RefItemDA3F40 mItems[1];  // 0x08

    RefItemsDA3F40(RefItemsDA3F40&& o);  // 0x7100DA3F40
};

// ClearRefItems8FF420
void ClearRefItemsDA3F40(RefItemsDA3F40* self) __asm__("_Z19ClearRefItems8FF420P14RefItems8FF420");

// 0x7100DA3F40
RefItemsDA3F40::RefItemsDA3F40(RefItemsDA3F40&& o) {  // hot
    s32 count = o.mCount;
    mCount = count;
    RefItemDA3F40* s = o.mItems;
    RefItemDA3F40* d = mItems;
    for (s64 i = 0; i < count; i++, s++, d++) {  // cold
        d->mKey = s->mKey;  // cold
        d->mObj = s->mObj;  // cold
        s->mKey = 0;  // cold
        s->mObj = &gEmptyKeyedObject;  // cold
        s->mObj->AddRef();  // cold
    }  // cold
    ClearRefItemsDA3F40(&o);
}
