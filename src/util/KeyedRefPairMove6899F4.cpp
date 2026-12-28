// Move assignment of a pair of keyed references: each one whose key differs drops its object and takes
// the source's, which is left empty (key 0, the shared empty object). Names are guesses.
#include "util/RefCounted.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct KeyedRef {
    u64 mKey;          // 0x00
    RefCounted* mObj;  // 0x08
};

struct KeyedRefPair {
    KeyedRef mA;  // 0x00
    KeyedRef mB;  // 0x10
};

KeyedRefPair* MoveKeyedRefPair(KeyedRefPair* self, KeyedRefPair* o)
    __asm__("_Z22MoveKeyedRefPair6899F4P18KeyedRefPair6899F4S0_");  // 0x71006899F4

// 0x71006899F4
KeyedRefPair* MoveKeyedRefPair(KeyedRefPair* self, KeyedRefPair* o) {  // hot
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
