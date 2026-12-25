#pragma once
// shape: 0x71008D0150 args: 0x18
// shape: 0x7100F98F20 args: 0xc0
// shape: 0x7100F3A9C0 args: 0x50
// shape: 0x71008A76E0 args: 0x30
// shape: 0x7100FFB3A0 args: 0xa0
// shape: 0x7100FBBF60 args: 0x14
// shape: 0x7100B29EA0 args: 0x60
// shape: 0x7100A1A9C0 args: 0x44
// shape: 0x7100905CE0 args: 0x24
// shape: 0x7100870EA0 args: 0x210
// shape: 0x7100813790 args: 0x48
// member: u32 (ResetVec* v, CInputStream& in, void** alloc, u32 current)
// refs: _ MoveAssign Dtor ElemDtor Reserve
// param MoveAssign: ResetVec* (ResetVec*, ResetVec*)
// param Dtor: void (ResetVec*)
// param ElemDtor: void (void*)
// param Reserve: void (ResetVec*, u64)
// profile: hot
//
// ReadCountResetInlineHot.h with a do/while element loop (LLVM counts it down in bytes).
#include "shapes/ReadCountReset.h"

template <ResetVec* (*MoveAssign)(ResetVec*, ResetVec*), void (*Dtor)(ResetVec*), void (*ElemDtor)(void*),
          void (*Reserve)(ResetVec*, u64), u64 Size>
[[gnu::always_inline]] inline u32 ReadCountResetInlineCount(ResetVec* v, CInputStream& in, void** alloc, u32 current) {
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
        s64 count = v->mCount;
        if (count != 0) {
            u8* it = (u8*)v->mData;
            u8* last = it + count * Size;
            do {
                ElemDtor(it);
                it += Size;
            } while (it != last);
        }
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
