#pragma once
// shape: 0x7100728C74
// member: KeyedRef (void* self)
// refs: Get Check _
// profile: hot
// param Get: NOCAPTURE RawKeyedRef (void* self)
// param Check: void (void* self, u64 value)
//
// Get a {value, TRef} pair, pass the value to a check, return a copy. A reference on gNullResource is
// taken and dropped again in between (an empty temporary). Get was in the same translation unit in the
// original (NOCAPTURE): the local stays private and its release is a tail call.
#include "shapes/MakeRefByKey.h"
// the same as CheckedKeyedRef, but both releases are cold: the destroy of the empty object sits
// before the tail call

// Get's result without the TRef destructor, so the release can carry its own marker (still returned
// through x8: the empty destructor keeps the type non-trivial)
struct RawKeyedRef {
    u64 value;
    RefCounted* obj;
    ~RawKeyedRef() {}
};

template <RawKeyedRef (*Get)(void*), void (*Check)(void*, u64)>
[[gnu::always_inline]] inline KeyedRef CheckedKeyedRefWarm(void* self) {
    RawKeyedRef r = Get(self);
    u64 value = r.value;
    Check(self, value);
    // the copy takes its reference before it is stored
    RefCounted* obj = r.obj;
    obj->AddRef();
    KeyedRef out(value, obj);
    RefCounted* empty = &gNullResource;
    empty->AddRef();
    if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        empty->Destroy();  // cold
    if (__atomic_sub_fetch(&r.obj->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        r.obj->Destroy();  // cold
    return out;
}
