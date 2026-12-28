#pragma once
// Reads a list of shared pointers and hands a copy of each to an out-of-line Push, like
// src/shapes/ReadSharedPtrListPush.h, but both releases are rare: their Destroy calls lie behind the
// loop, before the slow Read. Names are guesses.
#include "shapes/ReadSharedPtrList.h"

// The pointer that is read; released at the end of each round. First: this release is likelier than
// that of the argument, its Destroy block comes first.
template <bool First>
struct LoadedRef {
    SharedObject* mPtr;
    RefCounted* mOwner;

    LoadedRef() : mPtr(nullptr), mOwner(&gNullResource) { mOwner->AddRef(); }
    ~LoadedRef() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0) {
            if (First)
                mOwner->Destroy();  // count 2
            else
                mOwner->Destroy();  // count 1
        }
    }
};

// The argument of Push: a copy of the pointer, released after the call.
struct SharedArg {
    SharedObject* mPtr;
    RefCounted* mOwner;

    template <class Ref>
    [[gnu::always_inline]] SharedArg(const Ref& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        mOwner->AddRef();
    }
    [[gnu::always_inline]] ~SharedArg() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // count 1
    }
};

template <class Ref>
Ref LookupLoadedRef(CInputStream& in, u32 id, void* ctx) __asm__("Fn_71002EDCB0");

template <class Ref>
inline Ref ReadLoadedRef(CInputStream& in, void* ctx) {
    u32 id;
    {
        u32 value = 0;
        if (!in.mInMemory)
            goto read;
        id = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
        goto loaded;
    read:
        in.Read(&value, 4, 0);  // inline-cold
        id = value;  // inline-cold
    }
loaded:
    if (in.mNativeOrder == 0)
        goto swap;
    if (id == 0)
        goto empty;
found:
    return LookupLoadedRef<Ref>(in, id, ctx);
swap:
    id = Opaque(__builtin_bswap32(id));  // inline-cold
    if (id != 0)  // inline-cold
        goto found;  // inline-cold
empty:
    return Ref();  // inline-cold
}

// the copy is made in here: inlined, its slot comes first in the frame (above the loaded pointer)
template <void (*Push)(ResetVec*, SharedArg), class Ref>
[[gnu::always_inline]] inline void PushSharedCopy(ResetVec* v, const Ref& p) {
    Push(v, p);  // inline ~SharedArg
}

template <class Ref, u32 (*ReadCount)(ResetVec*, CInputStream&, void**, u32), void (*Push)(ResetVec*, SharedArg)>
inline void ReadSharedRefListPush(ResetVec* v, CInputStream& in, void* ctx) {
    u32 n = ReadCount(v, in, (void**)ctx, v->mCount);
    for (u32 i = 0; i != n; i++) {
        Ref found = ReadLoadedRef<Ref>(in, ctx);  // count 10000 // inline ReadLoadedRef
        PushSharedCopy<Push>(v, found);  // count 10000 // inline PushSharedCopy
    }  // inline ~LoadedRef
}
