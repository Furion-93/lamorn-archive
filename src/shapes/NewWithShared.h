#pragma once
// shape: 0x710053381C args: 0x18
// shape: 0x7100C8E974 args: 0x20
// member: NewResult (void* self, const TSharedPtr<void>& shared)
// refs: _ _ BaseCtor Vtbl
// profile: hot
// param BaseCtor: void (void*, const SharedArg&)
//
// Creates an object (Size bytes) from a shared pointer and returns {true, object}: the derived class's
// constructor takes the pointer by value (the copy lives until the end of the return statement), the
// base constructor (out of line) gets it by reference, then the derived vtable is set.
#include "memory/Alloc.h"
#include "util/SharedPtr.h"

// {ok, object}, returned through memory
struct NewResult {
    u8 ok;
    void* object;
    NewResult(void* obj) : object(obj) { ok = 1; }
    ~NewResult();
};

// TSharedPtr<void> with the release of the by-value copy laid out like the original (MARK)
struct SharedArg {
    void* ptr;
    RefCounted* owner;
    SharedArg(const TSharedPtr<void>& other) : ptr(other.mPtr), owner(other.mOwner) { owner->AddRef(); }
    ~SharedArg() {
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            owner->Destroy();  // cold
    }
};

template <void (*BaseCtor)(void*, const SharedArg&), u8* Vtbl>
[[gnu::always_inline]] inline void* ConstructWithShared(void* obj, SharedArg shared) {
    BaseCtor(obj, shared);
    *(void**)obj = Vtbl;
    return obj;
}

template <void (*BaseCtor)(void*, const SharedArg&), u8* Vtbl, size_t Size>
[[gnu::always_inline]] inline NewResult NewWithShared(void* self, const TSharedPtr<void>& shared) {
    return NewResult(ConstructWithShared<BaseCtor, Vtbl>(operator new(Size, "NA(0)", nullptr), shared));
}
