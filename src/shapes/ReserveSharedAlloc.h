#pragma once
// shape: 0x71006B7010
// member: void (ArenaSharedArray* a, u64 count)
// refs: Alloc _ _
// param Alloc: void (ArenaSharedArray*, TSharedPtr<void>**, u64)
// profile: hot
//
// ReserveArenaShared (src/util/ArenaPodReserve.cpp) with the allocation out of line (Alloc, one per
// element type) and the old buffer given to the global Free: the elements are moved over (the old
// ones left on the shared empty object and released). Names are guesses. `// profile: hot` keeps the
// latch out of the cold Destroy block (the original branches back to it). The release
// loop ran less than once per call (`// count 5` of 10): leaving it is the likelier edge.
#include "util/RefCounted.h"
#include "util/SharedPtr.h"

struct ShapeArena;

struct ArenaSharedArray {
    ShapeArena* mArena;        // 0x00
    void* mArenaBuf;           // 0x08
    s32 mCount;                // 0x10
    s32 mCapacity;             // 0x14
    TSharedPtr<void>* mData;   // 0x18
};

void Free(void* ptr);  // 0x7100002A38

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

template <void (*Alloc)(ArenaSharedArray*, TSharedPtr<void>**, u64)>
[[gnu::always_inline]] inline void ReserveSharedAlloc(ArenaSharedArray* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    TSharedPtr<void>* data;
    Alloc(a, &data, count * 16);
    TSharedPtr<void>* src = a->mData;
    if (a->mCount != 0) {
        TSharedPtr<void>* end = src + a->mCount;  // count 10
        TSharedPtr<void>* dst = data;  // count 10
#pragma nounroll
        for (TSharedPtr<void>* p = src; p != end; p++, dst++) {  // count 10
            dst->mPtr = p->mPtr;  // count 10
            dst->mOwner = p->mOwner;  // count 10
            p->mPtr = nullptr;  // count 10
            p->mOwner = &gEmptyKeyedObject;  // count 10
            p->mOwner->AddRef();  // count 10
        }
        TSharedPtr<void>* p = a->mData;  // count 10
        TSharedPtr<void>* e = p + a->mCount;  // count 10
#pragma nounroll
        for (; p != e; p++) {  // count 5
            if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // count 5
                p->mOwner->Destroy();  // cold
        }
        src = a->mData;  // count 10
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // count 100
    a->mData = data;
    a->mCapacity = count;
}
