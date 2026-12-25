#pragma once
// shape: 0x710107BF20
// member: ResHandle ()
// refs: _ _ ValueVtbl SharedVtbl _
//
// NewHandle<T>() (include/input/RenderCommand.h) for an empty T (only a vtable), where the handle gets
// a copy of the new reference: AddRef for the copy, the moved-from copy on gNullResource, then the
// first reference dropped (LoadDebugStatsConfig in src/debug/DebugStats.cpp moves it instead).
// The 0x18-byte block is TShared<T>: SharedVtbl, the count, T's ValueVtbl at 0x10.
// The first reference's release is warm: its tail call comes before the empty object's Destroy.
#include "input/RenderCommand.h"
#include "main/MainLoop.h"

template <u8* ValueVtbl, u8* SharedVtbl>
[[gnu::always_inline]] inline ResHandle NewHandleCopy() {
    u8* block = (u8*)operator new(0x18, "NA(0)", nullptr);
    *(s32*)(block + 8) = 1;
    *(u8**)block = SharedVtbl;
    *(u8**)(block + 0x10) = ValueVtbl;
    RefCounted* owner = (RefCounted*)block;
    owner->AddRef();  // the handle's copy of the reference
    ResHandle result(block + 0x10, owner, ResHandle::Adopt());
    // the moved-from copy, left on gNullResource (through a pointer: a virtual call, as in TRef)
    RefCounted* empty = &gNullResource;
    empty->AddRef();
    if (__atomic_sub_fetch(&empty->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        empty->Destroy();  // cold
    // the first reference
    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        owner->Destroy();  // warm
    return result;
}
