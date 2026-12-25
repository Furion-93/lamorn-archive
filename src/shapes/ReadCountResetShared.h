#pragma once
// shape: 0x71002EE060
// member: u32 (ResetSharedVec* v, CInputStream& in, void** alloc, u32 current)
// refs: Reserve _ _ _
// param Reserve: void (ResetSharedVec*, u64)
// profile: hot 10000 // inline ReadCountResetShared
// attrs: cold
//
// ReadCountReset (ReadCountReset.h) for a vector of shared pointers with everything inline: the count
// is read (ReadLongInline), and when it differs from the current one the vector is move-assigned an
// empty one on the same arena (its elements released, its buffer freed unless it is the arena one),
// cleared again and reserved for the new count. Names are guesses.
//
// Profile: [[gnu::cold]] (attrs) keeps the arguments in x19..x21 from the start; `hot 10000` makes
// the hot path so much more frequent than the stream's slow read that `current` is only saved (w22)
// around that call. The rare blocks are weighted (`warm 5` .. `warm 1`) in the original's order, the
// slow read comes last.
#include "game/InputStream.h"
#include "shapes/ReadCountReset.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct ResetSharedVec {
    void* mArena;              // 0x00
    void* mArenaBuf;           // 0x08
    s32 mCount;                // 0x10
    s32 mCapacity;             // 0x14
    TSharedPtr<void>* mData;   // 0x18
};

template <void (*Reserve)(ResetSharedVec*, u64)>
[[gnu::always_inline]] inline u32 ReadCountResetShared(ResetSharedVec* v, CInputStream& in, void** alloc,
                                                       u32 current) {
    u32 n = in.ReadLongInline();  // inline ReadLongInline
    if (n != current) {
        ResetSharedVec tmp;
        ResetAllocRef ref;
        void* a = *alloc;
        tmp = {a, nullptr, 0, 0, nullptr};
        ref.mAlloc = a;
        ref.mSelf = &ref;
        TSharedPtr<void>* data = v->mData;
        if (&tmp != v) {
            if (v->mCount != 0) {
                TSharedPtr<void>* end = data + v->mCount;  // warm 4
                for (TSharedPtr<void>* p = data; p != end; p++) {  // warm 4
                    if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 4
                        p->mOwner->Destroy();  // warm 4
                }
                data = v->mData;  // warm 4
            }
            v->mCount = 0;
            if (data) {
                if (v->mArenaBuf == data)
                    v->mArenaBuf = v;
                else
                    HeapFree(data);  // warm 2
            }
            v->mArena = tmp.mArena;
            v->mArenaBuf = nullptr;
            if (!tmp.mArenaBuf) {
                tmp.mArenaBuf = &tmp;
            } else if (tmp.mArenaBuf == &tmp) {
                v->mArenaBuf = v;  // warm 1
            } else {
                void* buf = tmp.mArenaBuf;  // warm 3
                tmp.mArenaBuf = &tmp;  // warm 3
                v->mArenaBuf = buf;  // warm 3
            }
            v->mCount = tmp.mCount;
            v->mCapacity = tmp.mCapacity;
            data = tmp.mData;
            v->mData = data;
        }
        if (v->mCount != 0) {
            TSharedPtr<void>* end = data + v->mCount;  // warm 5
            TSharedPtr<void>* p = data;  // warm 5
#pragma nounroll
            do {  // warm 5
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 5
                    p->mOwner->Destroy();  // warm 5
                p++;  // warm 5
            } while (p != end);  // warm 5
        }
        v->mCount = 0;
        Reserve(v, n);
    }
    return n;
}
