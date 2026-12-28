// Copy assignment of an array of keyed references {key, object} like KeyedArray (KeyedArrayAssign114B90.cpp),
// with the heap free inline: the old items are released, the storage grows (items moved over, the old ones left on the
// shared empty object and released) when it is too small, and every item of the source is copied with a
// new reference. An empty source frees the storage. Names are guesses.
// Status M: block order of the rare paths differs (108 lines). REAL-EQUAL on hand-made states
// (tools/synth/KeyedArrayAssign3070E4.py, --no-step-in; AllocTagged refills mCount for the move loop),
// 94 % covered; a changed key, capacity n + 1 and a missing AddRef in the move loop are caught (DIFFERENT).
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct KeyedArray {
    s32 mCount;        // 0x00
    u32 mCapacity;     // 0x04
    KeyedRef* mItems;  // 0x08
};

KeyedArray* AssignKeyedArray(KeyedArray* self, const KeyedArray* o)
    __asm__("fn_71003070E4");

// 0x71003070E4
KeyedArray* AssignKeyedArray(KeyedArray* self, const KeyedArray* o) {  // hot
    if (self == o)
        return self;
    #pragma nounroll
    for (KeyedRef *p = self->mItems, *e = self->mItems + self->mCount; p != e; ++p)  // warm 100
        if (__atomic_sub_fetch(&p->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 100
            p->mRef->Destroy();  // warm 10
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
        KeyedRef* items = (KeyedRef*)AllocTagged((u64)n * sizeof(KeyedRef), 2, 1, 8, "NA(0)", "uint8");  // warm 50
        KeyedRef* old = self->mItems;  // warm 50
        if (self->mCount != 0) {  // warm 50
            KeyedRef* d = items;  // cold
            #pragma nounroll
            for (KeyedRef *s = old, *e = old + self->mCount; s != e; ++s, ++d) {  // cold
                d->mKey = s->mKey;  // cold
                d->mRef = s->mRef;  // cold
                s->mKey = 0;  // cold
                s->mRef = &gEmptyKeyedObject;  // cold
                s->mRef->AddRef();  // cold
            }
            old = self->mItems;  // cold
            #pragma nounroll
            for (KeyedRef *p = old, *e = old + self->mCount; p != e; ++p)  // cold
                p->mRef->Release();  // cold
            old = self->mItems;  // cold
        }
        HeapFree(old);  // warm 50
        self->mItems = items;  // warm 50
        self->mCapacity = n;  // warm 50
    }
    KeyedRef* d = self->mItems;
    #pragma nounroll
    for (const KeyedRef *s = o->mItems, *e = o->mItems + o->mCount; s != e; ++s, ++d) {
        d->mKey = s->mKey;
        d->mRef = s->mRef;
        d->mRef->AddRef();
    }
    self->mCount = o->mCount;
    return self;
}
