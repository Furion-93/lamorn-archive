#pragma once
// shape: 0x71005E82E0
// member: u32 (ResetVec* v, CInputStream& in, void** alloc, u32 current)
// refs: _ MoveAssign Dtor Clear Reserve
// param MoveAssign: ResetVec* (ResetVec*, ResetVec*)
// param Dtor: void (ResetVec*)
// param Clear: void (ResetVec*)
// param Reserve: void (ResetVec*, u64)
//
// Reads a count; when it differs from the current one, the vector is replaced by an empty one on the
// same allocator, cleared and reserved for the new count. Names are guesses. The temporary is made from
// an allocator reference {allocator, itself} (ResetAllocRef): its address is stored into it, so its
// stores stay although nothing reads them, like in the original. Reserve takes a u64: the count's zero
// extension is why the original sets w1 before x0.
#include "game/InputStream.h"

struct ResetVec {
    void* mAlloc;     // 0x00
    void* mLink;      // 0x08
    s32 mCount;       // 0x10
    s32 mCapacity;    // 0x14
    void* mData;      // 0x18
};

// the allocator reference the temporary vector is made from: {allocator, itself}
struct ResetAllocRef {
    void* mAlloc;
    ResetAllocRef* mSelf;
};

template <ResetVec* (*MoveAssign)(ResetVec*, ResetVec*), void (*Dtor)(ResetVec*), void (*Clear)(ResetVec*),
          void (*Reserve)(ResetVec*, u64)>
[[gnu::always_inline]] inline u32 ReadCountReset(ResetVec* v, CInputStream& in, void** alloc, u32 current) {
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
        Clear(v);
        Reserve(v, n);
    }
    return n;
}
