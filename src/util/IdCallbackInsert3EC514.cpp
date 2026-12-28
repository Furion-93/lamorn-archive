// Insert into the {id, callback} array of IdCallbackGrow3EC880.cpp: later items move up one slot (the
// callback assignment re-points mSelf), the new item is copied in. Separate file so Grow stays a call.
// Names are guesses.
#include "main/Module.h"
#include "memory/Alloc.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct IdCallback {
    u32 mId;
    StoredCallback<void()> mCallback;  // 0x08

    IdCallback(const IdCallback& o) : mId(o.mId), mCallback(o.mCallback) {}
};

struct IdCallbackArray {
    s32 mCount;
    s32 mCapacity;
    IdCallback* mData;

    void Grow(u64 n) __asm__("_ZN21IdCallbackArray3EC8804GrowEm");  // --- 0x71003EC880
    IdCallback* Insert(IdCallback* pos, const IdCallback& item)
        __asm__("_ZN21IdCallbackArray3EC8806InsertEP16IdCallback3EC880RKS0_");  // 0x71003EC514
};

// M: the grow test and the empty-shift test are merged (ccmp) and the shift loop is indexed from the
// destination; the original branches to the grow call and counts the moves down
// 0x71003EC514
IdCallback* IdCallbackArray::Insert(IdCallback* pos, const IdCallback& item) {  // hot 100000
    s64 idx = ((u8*)pos - (u8*)mData) / (s64)sizeof(IdCallback);
    s64 n = mCount;
    if ((u32)(n + 1) > (u32)mCapacity)
        Grow(1);  // cold
#pragma nounroll
    for (s64 i = n - 1; i >= idx; i--) {
        IdCallback* d = &mData[i + 1];
        const IdCallback* s = &mData[i];
        d->mId = s->mId;
        d->mCallback.mSelf = s->mCallback.mSelf;
        __builtin_memcpy(&d->mCallback.mInvoke, &s->mCallback.mInvoke, 16);
        d->mCallback.mFn = s->mCallback.mFn;
        if (d->mCallback.mFn)
            d->mCallback.mSelf = &d->mCallback;  // cold
    }
    new (&mData[idx]) IdCallback(item);
    mCount++;
    return &mData[idx];
}
