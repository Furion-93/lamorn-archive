#pragma once
// shape: 0x71009E2450 args: 0x20
// shape: 0x7100A29380 args: 0x28
// shape: 0x7100FE5EA0 args: 0x8
// shape: 0x710092A6D0 args: 0x40
// shape: 0x7100FE6FC0 args: 0x10
// shape: 0x710083FF70 args: 0x80
// member: u32 (ResetVec* v, CInputStream& in, void** alloc, u32 current)
// refs: _ MoveAssign Dtor ElemDtor Reserve
// param MoveAssign: ResetVec* (ResetVec*, ResetVec*)
// param Dtor: void (ResetVec*)
// param ElemDtor: void (void*)
// param Reserve: void (ResetVec*, u64)
// profile: hot
//
// ReadCountResetInline.h where the element loop is on the hot path (the vector was usually filled).
#include "shapes/ReadCountReset.h"

template <ResetVec* (*MoveAssign)(ResetVec*, ResetVec*), void (*Dtor)(ResetVec*), void (*ElemDtor)(void*),
          void (*Reserve)(ResetVec*, u64), u64 Size>
[[gnu::always_inline]] inline u32 ReadCountResetInlineHot(ResetVec* v, CInputStream& in, void** alloc, u32 current) {
    u32 n = in.ReadLong();
    if (n != current) {
        ResetVec tmp;
        ResetAllocRef ref;
        void* a = *alloc;
        tmp = {a, nullptr, 0, 0, nullptr};
        ref.mAlloc = a;
        ref.mSelf = &ref;
        MoveAssign(v, &tmp);
        Dtor(&tmp);
        if (v->mCount != 0) {
            u8* it = (u8*)v->mData;
            u8* last = it + (s64)v->mCount * Size;
            for (; it != last; it += Size)
                ElemDtor(it);
        }
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
