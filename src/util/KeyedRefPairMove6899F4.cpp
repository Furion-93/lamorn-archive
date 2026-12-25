// Move assignment of a pair of keyed references: each one whose key differs drops its object and takes
// the source's, which is left empty (key 0, the shared empty object). Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedRef6899F4 {
    u64 mKey;          // 0x00
    RefCounted* mObj;  // 0x08
};

struct KeyedRefPair6899F4 {
    KeyedRef6899F4 mA;  // 0x00
    KeyedRef6899F4 mB;  // 0x10
};

KeyedRefPair6899F4* MoveKeyedRefPair6899F4(KeyedRefPair6899F4* self, KeyedRefPair6899F4* o);  // 0x71006899F4

// 0x71006899F4
KeyedRefPair6899F4* MoveKeyedRefPair6899F4(KeyedRefPair6899F4* self, KeyedRefPair6899F4* o) {  // hot
    if (self->mA.mKey != o->mA.mKey) {
        if (__atomic_sub_fetch(&self->mA.mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
            self->mA.mObj->Destroy();  // cold
        self->mA.mKey = o->mA.mKey;  // count 10
        self->mA.mObj = o->mA.mObj;  // count 10
        o->mA.mKey = 0;  // count 10
        o->mA.mObj = &gEmptyKeyedObject;  // count 10
        o->mA.mObj->AddRef();  // count 10
    }
    if (self->mB.mKey != o->mB.mKey) {
        if (__atomic_sub_fetch(&self->mB.mObj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
            self->mB.mObj->Destroy();  // cold
        self->mB.mKey = o->mB.mKey;  // count 10
        self->mB.mObj = o->mB.mObj;  // count 10
        o->mB.mKey = 0;  // count 10
        o->mB.mObj = &gEmptyKeyedObject;  // count 10
        o->mB.mObj->AddRef();  // count 10
    }
    return self;
}
