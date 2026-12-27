#pragma once
// shape: 0x71003E4470
// member: void (ResetVec* v, CInputStream& in, void* ctx)
// refs: ReadCount _ _ Grow _
// param ReadCount: u32 (ResetVec*, CInputStream&, void**, u32)
// param Grow: void (ResetVec*, s64)
// profile: hot 2 // inline ReadSharedPtrList
//
// Reads a list of shared pointers by id: the count (the vector is reset when it changes, see
// ReadCountReset.h), then per element a u32 id and the object loaded for it (id 0: empty), appended
// as a moved copy. One instance per element type. Names are guesses.
//
// Profile: the loop body runs many times per call (`// count`), so the shared null owner and the 4 of
// the growth step stay in callee-saved registers; the growth is rarer than the release of the loaded
// object, which is rarer than the function's entry (`hot 2`), and the epilogue comes last.
// The test of the id stands twice, behind the byte swap as well: LLVM copied it there (tail duplication).
#include "game/PropertyStream.h"
#include "shapes/ReadCountReset.h"
#include "util/Opaque.h"
#include "util/SharedPtr.h"

struct SharedObject;

TSharedPtr<SharedObject> LookupSharedById(CInputStream& in, u32 id, void* ctx) __asm__("Fn_71002EDCB0");

inline TSharedPtr<SharedObject> ReadSharedById(CInputStream& in, void* ctx) {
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
    return LookupSharedById(in, id, ctx);
swap:
    id = Opaque(__builtin_bswap32(id));  // inline-cold
    if (id != 0)  // inline-cold
        goto found;  // inline-cold
empty:
    return TSharedPtr<SharedObject>();  // inline-cold
}

template <u32 (*ReadCount)(ResetVec*, CInputStream&, void**, u32), void (*Grow)(ResetVec*, s64)>
inline void ReadSharedPtrList(ResetVec* v, CInputStream& in, void* ctx) {
    u32 n = ReadCount(v, in, (void**)ctx, v->mCount);
    for (u32 i = 0; i != n; i++) {
        TSharedPtr<SharedObject> found = ReadSharedById(in, ctx);  // count 10000 // inline ReadSharedById
        // a copy, moved into the new element
        SharedObject* ptr = found.mPtr;  // count 10000
        RefCounted* owner = found.mOwner;  // count 10000
        owner->AddRef();  // count 10000
        if (v->mCount >= v->mCapacity)  // count 10000
            Grow(v, v->mCapacity == 0 ? 4 : v->mCapacity * 2);  // count 1
        TSharedPtr<SharedObject>* slot = &((TSharedPtr<SharedObject>*)v->mData)[v->mCount++];  // count 10000
        slot->mPtr = ptr;  // count 10000
        slot->mOwner = owner;  // count 10000
        // the moved-from copy's release
        owner = &gNullResource;  // count 10000
        owner->AddRef();  // count 10000
        if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 10000
            owner->Destroy();  // count 10000
    }  // inline hot ~TSharedPtr
}
