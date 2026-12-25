#pragma once
// shape: 0x71006B7010
// member: void (ArenaSharedArray* a, u64 count)
// refs: Alloc _ _
// param Alloc: void (ArenaSharedArray*, TSharedPtr<void>**, u64)
// profile: hot
// keep: mismatch
//
// ReserveArenaShared (src/util/ArenaPodReserve.cpp) with the allocation out of line (Alloc, one per
// element type) and the old buffer given to the global Free: the elements are moved over (the old
// ones left on the shared empty object and released). Names are guesses. `// profile: hot` keeps the
// latch out of the cold Destroy block (the original branches back to it). Status M: the latch
// branches back conditionally, the original conditionally out (it took leaving as the likelier
// edge); no count or loop spelling changes that.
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
        TSharedPtr<void>* end = src + a->mCount;  // cold
        TSharedPtr<void>* dst = data;  // cold
#pragma nounroll
        for (TSharedPtr<void>* p = src; p != end; p++, dst++) {  // cold
            dst->mPtr = p->mPtr;  // cold
            dst->mOwner = p->mOwner;  // cold
            p->mPtr = nullptr;  // cold
            p->mOwner = &gEmptyKeyedObject;  // cold
            p->mOwner->AddRef();  // cold
        }
        TSharedPtr<void>* p = a->mData;  // cold
        TSharedPtr<void>* e = p + a->mCount;  // cold
        if (e != p) {  // cold
#pragma nounroll
            do {
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 5
                    p->mOwner->Destroy();  // cold
                p++;  // warm 5
            } while (p != e);  // warm 5
        }
        src = a->mData;  // cold
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 1
    a->mData = data;
    a->mCapacity = count;
}
