// Copy assignment of an array of keyed references {key, object} like KeyedArray114B90, with the heap
// free inline: the old items are released, the storage grows (items moved over, the old ones left on the
// shared empty object and released) when it is too small, and every item of the source is copied with a
// new reference. An empty source frees the storage. Names are guesses.
// Status M: block order of the rare paths differs (108 lines). REAL-EQUAL on hand-made states
// (tools/synth/KeyedArrayAssign3070E4.py, --no-step-in; AllocTagged refills mCount for the move loop),
// 94 % covered; a changed key, capacity n + 1 and a missing AddRef in the move loop are caught (DIFFERENT).
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedItem {
    u64 mKey;
    RefCounted* mObj;  // 0x08
};

struct KeyedArray {
    s32 mCount;         // 0x00
    u32 mCapacity;      // 0x04
    KeyedItem* mItems;  // 0x08
};

KeyedArray* AssignKeyedArray(KeyedArray* self, const KeyedArray* o)
    __asm__("fn_71003070E4");

// 0x71003070E4
KeyedArray* AssignKeyedArray(KeyedArray* self, const KeyedArray* o) {  // hot
    if (self == o)
        return self;
    #pragma nounroll
    for (KeyedItem *p = self->mItems, *e = self->mItems + self->mCount; p != e; ++p)  // warm 100
        if (__atomic_sub_fetch(&p->mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 100
            p->mObj->Destroy();  // warm 10
    self->mCount = 0;
    s32 n = o->mCount;
    if (n == 0) {
        HeapFree(self->mItems);  // cold
        self->mCount = 0;  // cold
        self->mCapacity = 0;  // cold
        self->mItems = nullptr;  // cold
        return self;  // cold
    }
    if (self->mCapacity < (u32)n) {
        KeyedItem* items = (KeyedItem*)AllocTagged((u64)n * sizeof(KeyedItem), 2, 1, 8, "NA(0)", "uint8");  // warm 50
        KeyedItem* old = self->mItems;  // warm 50
        if (self->mCount != 0) {  // warm 50
            KeyedItem* d = items;  // cold
            #pragma nounroll
            for (KeyedItem *s = old, *e = old + self->mCount; s != e; ++s, ++d) {  // cold
                d->mKey = s->mKey;  // cold
                d->mObj = s->mObj;  // cold
                s->mKey = 0;  // cold
                s->mObj = &gEmptyKeyedObject;  // cold
                s->mObj->AddRef();  // cold
            }
            old = self->mItems;  // cold
            #pragma nounroll
            for (KeyedItem *p = old, *e = old + self->mCount; p != e; ++p)  // cold
                p->mObj->Release();  // cold
            old = self->mItems;  // cold
        }
        HeapFree(old);  // warm 50
        self->mItems = items;  // warm 50
        self->mCapacity = n;  // warm 50
    }
    KeyedItem* d = self->mItems;
    #pragma nounroll
    for (const KeyedItem *s = o->mItems, *e = o->mItems + o->mCount; s != e; ++s, ++d) {
        d->mKey = s->mKey;
        d->mObj = s->mObj;
        d->mObj->AddRef();
    }
    self->mCount = o->mCount;
    return self;
}
