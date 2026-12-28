// Grow of an array of {id, callback} items (main/Module.h callbacks) by n: the new capacity is at
// least n and twice the old one, doubled until everything fits; items are copied (the callback copy
// re-points mSelf), the old buffer freed. Names are guesses.
#include "main/Module.h"
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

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

    void Grow(u64 n) __asm__("_ZN21IdCallbackArray3EC8804GrowEm");  // 0x71003EC880
};

// M: the original loads count and capacity as words (ldp, the count extended in the add); the doubling
// is written as in shapes/ArrayGrowBy.h
// 0x71003EC880
void IdCallbackArray::Grow(u64 n) {
    u64 need = (s64)mCount + n;
    if (need <= (u64)(s64)mCapacity)
        return;  // cold
    u64 c = (u64)(s64)mCapacity;
    u64 doubled = c * 2;
    asm("" : "+r"(c));
    u64 cap = n > c * 2 ? n : doubled;
#pragma nounroll
    while (cap < need)
        cap <<= 1;
    u64 bytes = cap * sizeof(IdCallback);
    IdCallback* data = bytes ? (IdCallback*)operator new[](bytes, "NA(0)", nullptr) : nullptr;
    IdCallback* old = mData;
    if (mCount != 0) {
        IdCallback* dst = data;
#pragma nounroll
        for (IdCallback *src = old, *end = old + mCount; src != end; ++src, ++dst)
            new (dst) IdCallback(*src);
        old = mData;
    }
    Free(old);
    mData = data;
    mCapacity = cap;
}

