#pragma once
// shape: 0x7101035110
// member: KeyedRef (void* self)
// refs: Get Check _
// param Get: NOCAPTURE KeyedRef (void* self)
// param Check: void (void* self, u64 value)
//
// Get a {value, TRef} pair, pass the value to a check, return a copy. A reference on gNullResource is
// taken and dropped again in between (an empty temporary). Get was in the same translation unit in the
// original (NOCAPTURE): the local stays private and its release is a tail call.
#include "shapes/MakeRefByKey.h"

template <KeyedRef (*Get)(void*), void (*Check)(void*, u64)>
[[gnu::always_inline]] inline KeyedRef CheckedKeyedRef(void* self) {
    KeyedRef r = Get(self);
    u64 value = r.value;
    Check(self, value);
    // the copy takes its reference before it is stored
    RefCounted* obj = r.obj.mPtr;
    obj->AddRef();
    KeyedRef out(value, obj);
    RefCounted* empty = &gNullResource;
    empty->AddRef();
    if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        empty->Destroy();  // cold
    return out;
}
