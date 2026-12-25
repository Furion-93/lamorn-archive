#pragma once
// shape: 0x71012B8F70
// member: KeyedResult (void* self, const KeyRefArg* key)
// refs: _ _ Base Vtable
// param Base: void (void*, KeyRefArg*)
// profile: hot
//
// Creates a 0x18-byte object from a key reference (passed by value to the base constructor) and returns
// {true, object} through x8. Names are guesses.
#include "util/RefCounted.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840

struct KeyRefArg {
    u64 mKey;
    RefCounted* mRef;
};

struct KeyedResult {
    bool mOk;
    void* mObj;
    ~KeyedResult();
};

// the branch weights live in this non-template helper (markers act on it before inlining)
[[gnu::always_inline]] inline void ReleaseKeyRefArg(KeyRefArg* k) {
    if (__atomic_sub_fetch(&k->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        k->mRef->Destroy();  // cold
}

template <void (*Base)(void*, KeyRefArg*), u8* Vtable>
[[gnu::always_inline]] inline KeyedResult MakeKeyed(void* self, const KeyRefArg* key) {
    void* obj = operator new(0x18, "NA(0)", nullptr);
    KeyRefArg copy;
    copy.mKey = key->mKey;
    copy.mRef = key->mRef;
    copy.mRef->AddRef();
    Base(obj, &copy);
    KeyedResult r;
    r.mObj = obj;
    *(u8**)obj = Vtable;
    r.mOk = true;
    ReleaseKeyRefArg(&copy);
    return r;
}
