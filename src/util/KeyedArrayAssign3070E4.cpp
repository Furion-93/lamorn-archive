// Copy assignment of an array of keyed references {key, object} like KeyedArray (KeyedArrayAssign114B90.cpp),
// with the heap free inline: the old items are released, the storage grows (items moved over, the old ones left on the
// shared empty object and released) when it is too small, and every item of the source is copied with a
// new reference. An empty source frees the storage. Names are guesses.
// Status M: block order of the rare paths differs (108 lines). REAL-EQUAL on hand-made states
// (tools/synth/KeyedArrayAssign3070E4.py, --no-step-in; AllocTagged refills mCount for the move loop),
// 94 % covered; a changed key, capacity n + 1 and a missing AddRef in the move loop are caught (DIFFERENT).
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

HeapArray<KeyedRef>* AssignKeyedArray(HeapArray<KeyedRef>* self, const HeapArray<KeyedRef>* o)
    __asm__("fn_71003070E4");

// 0x71003070E4
HeapArray<KeyedRef>* AssignKeyedArray(HeapArray<KeyedRef>* self, const HeapArray<KeyedRef>* o) {  // hot
    if (self == o)
        return self;
    #pragma nounroll
    for (KeyedRef *p = self->mData, *e = self->mData + self->mCount; p != e; ++p)  // warm 100
        if (DropCount(&p->mRef->mRefCount) <= 0)  // warm 100
            p->mRef->Destroy();  // warm 10
    self->mCount = 0;
    s32 n = o->mCount;
    if (n == 0) {
        HeapFree(self->mData);  // cold
        self->mCount = 0;  // cold
        self->mCapacity = 0;  // cold
        self->mData = nullptr;  // cold
        return self;  // cold
    }
    if (self->mCapacity < (u32)n) {
        KeyedRef* items = (KeyedRef*)AllocArray((u64)n * sizeof(KeyedRef));  // warm 50
        KeyedRef* old = self->mData;  // warm 50
        if (self->mCount != 0) {  // warm 50
            KeyedRef* d = items;  // cold
            #pragma nounroll
            for (KeyedRef *s = old, *e = old + self->mCount; s != e; ++s, ++d) {  // cold
                MoveKeyedRef(d, s, &gEmptyKeyedObject);  // cold
            }
            old = self->mData;  // cold
            #pragma nounroll
            for (KeyedRef *p = old, *e = old + self->mCount; p != e; ++p)  // cold
                p->mRef->Release();  // cold
            old = self->mData;  // cold
        }
        HeapFree(old);  // warm 50
        self->mData = items;  // warm 50
        self->mCapacity = n;  // warm 50
    }
    KeyedRef* d = self->mData;
    #pragma nounroll
    for (const KeyedRef *s = o->mData, *e = o->mData + o->mCount; s != e; ++s, ++d) {
        d->mKey = s->mKey;
        d->mRef = s->mRef;
        d->mRef->AddRef();
    }
    self->mCount = o->mCount;
    return self;
}
