#pragma once
// Reserve of arrays of 0x20-byte callbacks with inline storage: the copy points mSelf back at
// itself when the callback is set. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct CallbackData {
    u64 mUnk08;
    u64 mUnk10;
};

struct InlineCallback {
    InlineCallback(const InlineCallback& other) : mSelf(nullptr), mData{0, 0}, mFunc(0) {
        mSelf = other.mSelf;
        mData = other.mData;
        mFunc = other.mFunc;
        if (mFunc)
            mSelf = this;  // cold
    }
    void* mSelf;  // 0x00
    CallbackData mData;  // 0x08
    u64 mFunc;    // 0x18
};

struct CallbackArray {
    s32 mCount;
    s32 mCapacity;
    InlineCallback* mData;
};

// CheckZero: the allocation is skipped (null) for a zero size
template <bool CheckZero>
[[gnu::always_inline]] inline void ReserveCallbacks(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;
    if (CheckZero && count * sizeof(InlineCallback) == 0)
        data = nullptr;
    else
        data = (InlineCallback*)operator new[](count * sizeof(InlineCallback), "NA(0)", nullptr);
    InlineCallback* src = a->mData;
    if (a->mCount != 0) {
        InlineCallback* end = src + a->mCount;
        for (InlineCallback* dst = data; src != end; ++src, ++dst)
            new (dst) InlineCallback(*src);
        src = a->mData;
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}

// the same for arrays that are nearly always empty when they grow
template <bool CheckZero>
[[gnu::always_inline]] inline void ReserveEmptyCallbacks(CallbackArray* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    InlineCallback* data;
    if (CheckZero && count * sizeof(InlineCallback) == 0)
        data = nullptr;
    else
        data = (InlineCallback*)operator new[](count * sizeof(InlineCallback), "NA(0)", nullptr);
    InlineCallback* src = a->mData;
    if (a->mCount != 0) {
        InlineCallback* end = src + a->mCount;  // cold
        for (InlineCallback* dst = data; src != end; ++src, ++dst)  // cold
            new (dst) InlineCallback(*src);  // cold
        src = a->mData;  // cold
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}
