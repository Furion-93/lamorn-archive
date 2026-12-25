#pragma once
// shape: 0x710046F530
// member: u32 (ResetVec* v, CInputStream& in, void** alloc, u32 current)
// refs: _ MoveAssign _ Reserve
// param MoveAssign: ResetVec* (ResetVec*, ResetVec*)
// param Reserve: void (ResetVec*, u64)
//
// ReadCountReset.h for vectors of trivial items: the temporary's destructor (free the buffer unless it
// is the inline one) and the clear are inline.
#include "shapes/ReadCountReset.h"

void Free(void* ptr);  // 0x7100002A38

template <ResetVec* (*MoveAssign)(ResetVec*, ResetVec*), void (*Reserve)(ResetVec*, u64)>
[[gnu::always_inline]] inline u32 ReadCountResetFree(ResetVec* v, CInputStream& in, void** alloc, u32 current) {
    u32 n = in.ReadLong();
    if (n != current) {
        ResetVec tmp;
        ResetAllocRef ref;
        void* a = *alloc;
        tmp = {a, nullptr, 0, 0, nullptr};
        ref.mAlloc = a;
        ref.mSelf = &ref;
        MoveAssign(v, &tmp);
        void* data = tmp.mData;
        if (tmp.mLink != data)
            Free(data);
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
