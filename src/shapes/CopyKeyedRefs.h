#pragma once
// shape: 0x7101104DEC args: true
// shape: 0x710108393C args: false
// member: void (KeyedRefList* self, KeyedRefList* out)
// refs: Resize _
// param Resize: void (KeyRefVec*, u64)
// profile: hot 2 // inline CopyKeyedRefs
// keep: mismatch
//
// Copies a list of objects into a list of shared references (both vectors at +0x08, 16-byte
// entries): out is resized to self's count (Resize, a ResizeKeyRefs instance), then each entry gets its
// object's virtual getter (slot 4) when there is an object, an empty reference otherwise
// (gEmptyKeyedObject), moved in like CopySharedPair10DFCB0.cpp (the getter's result is a
// temporary of the derived type, converted). Names are guesses. LocalCold: the release of the moved-from local is a
// cold block (otherwise inline). The assignment is an operator=: its
// right side is evaluated before the destination like in the original.
// Status M: the original lays out the empty-reference branch as a rare block after the loop (here it
// falls through, whatever its line count) and keeps the entry's owner address in x27 (str/str
// instead of stp).
#include "shapes/ResizeKeyRefs.h"

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

// TSharedPtr whose empty state points at gEmptyKeyedObject; Cold: its last release is a cold block
template <typename T, bool Cold = true>
struct KeyedRef {
    T* mPtr;
    RefCounted* mOwner;

    KeyedRef() : mPtr(nullptr), mOwner(&gEmptyKeyedObject) { mOwner->AddRef(); }
    KeyedRef(KeyedRef&& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        other.mPtr = nullptr;
        other.mOwner = &gEmptyKeyedObject;
        other.mOwner->AddRef();
    }
    // converting move from a reference to a derived type
    template <typename U, bool C>
    KeyedRef(KeyedRef<U, C>&& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        other.mPtr = nullptr;
        other.mOwner = &gEmptyKeyedObject;
        other.mOwner->AddRef();
    }
    ~KeyedRef() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0) {
            if constexpr (Cold)
                mOwner->Destroy();  // cold
            else
                mOwner->Destroy();
        }
    }
    // move assignment (the right side is evaluated before the destination)
    [[gnu::always_inline]] KeyedRef& operator=(KeyedRef&& other) {
        if (mPtr != other.mPtr) {
            if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mOwner->Destroy();
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gEmptyKeyedObject;
            other.mOwner->AddRef();
        }
        return *this;
    }
};

struct KeyedObject {};
struct KeyedDerived : KeyedObject {};

struct KeyedRefSource {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual KeyedRef<KeyedDerived> Get();
};

struct KeyedRefList {
    u8 pad0[8];
    u8 pad8[0x10];
    s32 mCount;    // 0x18
    s32 mCapacity; // 0x1C
    void* mData;   // 0x20: KeyedRefSource* per 16 bytes in self, KeyedRef in out
};

template <void (*Resize)(KeyRefVec*, u64), bool LocalCold>
[[gnu::always_inline]] inline void CopyKeyedRefs(KeyedRefList* self, KeyedRefList* out) {
    Resize((KeyRefVec*)out->pad8, self->mCount);
    for (s64 i = 0; i < self->mCount; i++) {  // count 1000
        KeyedRefSource* a = *(KeyedRefSource**)((u8*)self->mData + i * 16);  // count 1000
        typedef KeyedRef<KeyedObject, LocalCold> Ref;
        ((Ref*)out->mData)[i] = a ? Ref(a->Get())  // count 1000
                                                    : Ref();  // count 1 // inline KeyedRef
    }
}
