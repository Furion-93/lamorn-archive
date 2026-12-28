#pragma once
// Copies a small object into a new shared one: the reference counter and the copy are one block of memory, the copy
// at +0x10. As in the game the copy is constructed first (T::SetDefaults) and then takes the values of the source
// (T::CopyValues). The classes are only known by their vtables. Names are guesses.
#include "util/Heap.h"
#include "util/Opaque.h"
#include "util/SharedPtr.h"

extern RefCounted gNullBlock __asm__("g_7101825338");  // 0x7101825338, gNullResource

template <typename T>
struct SharedBlock {
    void* mVtbl;    // 0x00
    s32 mRefCount;  // 0x08
    T mObj;         // 0x10
};

// the block with the copy; the reference counter is at 1
template <u8* BlockVtbl, u8* ObjVtbl, typename T>
[[gnu::always_inline]] inline SharedBlock<T>* MakeCloneBlock(const T* src) {
    SharedBlock<T>* block = (SharedBlock<T>*)operator new(sizeof(SharedBlock<T>), "NA(0)", nullptr);
    block->mRefCount = 1;
    block->mVtbl = BlockVtbl;
    block->mObj.SetDefaults();
    block->mObj.mVtbl = ObjVtbl;
    block->mObj.CopyValues(*src);
    return block;
}

template <u8* BlockVtbl, u8* ObjVtbl, typename T>
[[gnu::always_inline]] inline TSharedPtr<T> MakeSharedClone(const T* src) {
    SharedBlock<T>* block = MakeCloneBlock<BlockVtbl, ObjVtbl>(src);
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<T> r(&block->mObj, owner, typename TSharedPtr<T>::AdoptTag{});
    {
        // an empty pointer is made and goes away again
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullBlock);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // cold
    return r;
}

// the same with the other block layout: the last release stays in the function
template <u8* BlockVtbl, u8* ObjVtbl, typename T>
[[gnu::always_inline]] inline TSharedPtr<T> MakeSharedCloneWarm(const T* src) {
    SharedBlock<T>* block = MakeCloneBlock<BlockVtbl, ObjVtbl>(src);
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();
    TSharedPtr<T> r(&block->mObj, owner, typename TSharedPtr<T>::AdoptTag{});
    {
        // an empty pointer is made and goes away again
        asm("" ::: "memory");
        RefCounted* null = Opaque(&gNullBlock);
        null->AddRef();
        asm("" : "+r"(null));
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm 1
    return r;
}
