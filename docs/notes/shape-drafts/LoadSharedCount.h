#pragma once
// shape: 0x71006B39B0
// member: void (TSharedPtr<void>* self, CInputStream& in, void* arg)
// refs: _ Make _
// attrs: cold
// param Make: NOCAPTURE TSharedPtr<void> (CInputStream& in, u32 count, void* arg)
//
// Reads a count (u32) and makes a shared object from the next count entries (Make), an empty pointer
// for 0, and moves it into *self: a by-value copy is swapped in when it differs (the old object is
// released, the copy is left on the shared null owner) and released again.
#include "game/InputStream.h"
#include "util/SharedPtr.h"

// CInputStream::ReadLongInline with the Read cold
[[gnu::always_inline]] inline u32 LoadSharedReadLong(CInputStream& in) {
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // cold
    }
    return in.mNativeOrder != 0 ? value : __builtin_bswap32(value);
}

[[gnu::always_inline]] inline void LoadSharedSwap(TSharedPtr<void>* self, TSharedPtr<void> copy) {
    if (self->mPtr != copy.mPtr) {
        if (__atomic_sub_fetch(&self->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            self->mOwner->Destroy();
        self->mPtr = copy.mPtr;
        self->mOwner = copy.mOwner;
        copy.mPtr = nullptr;
        copy.mOwner = &gNullResource;
        copy.mOwner->AddRef();
    }
}

template <TSharedPtr<void> (*Make)(CInputStream& in, u32 count, void* arg)>
[[gnu::always_inline]] inline void LoadSharedCount(TSharedPtr<void>* self, CInputStream& in, void* arg) {
    u32 count = LoadSharedReadLong(in);
    TSharedPtr<void> made = count ? Make(in, count, arg)
                                  : TSharedPtr<void>();
    LoadSharedSwap(self, made);
}
