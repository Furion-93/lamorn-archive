#pragma once
// shape: 0x710053CB70
// member: void (ResetVec* v, CInputStream& in, void* ctx)
// refs: ReadCount _ _ Push _
// param ReadCount: u32 (ResetVec*, CInputStream&, void**, u32)
// param Push: void (ResetVec*, TSharedPtr<SharedObject>)
// profile: hot 2 // inline ReadSharedPtrListPush
//
// ReadSharedPtrList.h with an out-of-line push of a copy (Push: the vector's push_back, taking the
// pointer by value).
#include "shapes/ReadSharedPtrList.h"

// the copy is made in here: inlined, its slot comes first in the frame (above the loaded pointer)
template <void (*Push)(ResetVec*, TSharedPtr<SharedObject>)>
[[gnu::always_inline]] inline void PushSharedCopy(ResetVec* v, const TSharedPtr<SharedObject>& p) {
    Push(v, p);  // inline hot ~TSharedPtr
}

template <u32 (*ReadCount)(ResetVec*, CInputStream&, void**, u32), void (*Push)(ResetVec*, TSharedPtr<SharedObject>)>
inline void ReadSharedPtrListPush(ResetVec* v, CInputStream& in, void* ctx) {
    u32 n = ReadCount(v, in, (void**)ctx, v->mCount);
    for (u32 i = 0; i != n; i++) {
        TSharedPtr<SharedObject> found = ReadSharedById(in, ctx);  // count 10000 // inline ReadSharedById
        PushSharedCopy<Push>(v, found);  // count 10000 // inline PushSharedCopy
    }  // inline hot ~TSharedPtr
}
