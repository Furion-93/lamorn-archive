// Move assignment of a pair of keyed references: each one whose key differs drops its object and takes
// the source's, which is left empty (key 0, the shared empty object). Names are guesses.
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct KeyedRefPair {
    KeyedRef mA;  // 0x00
    KeyedRef mB;  // 0x10
};

KeyedRefPair* MoveKeyedRefPair(KeyedRefPair* self, KeyedRefPair* o)
    __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");  // 0x71006899F4

// 0x71006899F4
KeyedRefPair* MoveKeyedRefPair(KeyedRefPair* self, KeyedRefPair* o) {  // hot
    if (self->mA.mKey != o->mA.mKey) {
        if (__atomic_sub_fetch(&self->mA.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
            self->mA.mRef->Destroy();  // cold
        self->mA.mKey = o->mA.mKey;  // count 10
        self->mA.mRef = o->mA.mRef;  // count 10
        o->mA.mKey = 0;  // count 10
        o->mA.mRef = &gEmptyKeyedObject;  // count 10
        o->mA.mRef->AddRef();  // count 10
    }
    if (self->mB.mKey != o->mB.mKey) {
        if (__atomic_sub_fetch(&self->mB.mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10
            self->mB.mRef->Destroy();  // cold
        self->mB.mKey = o->mB.mKey;  // count 10
        self->mB.mRef = o->mB.mRef;  // count 10
        o->mB.mKey = 0;  // count 10
        o->mB.mRef = &gEmptyKeyedObject;  // count 10
        o->mB.mRef->AddRef();  // count 10
    }
    return self;
}
