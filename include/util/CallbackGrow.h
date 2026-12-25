#pragma once
// Arrays of 0x20-byte callbacks with inline storage grown for n more (CallbackGrow463130.cpp).
// Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

struct InlineCallback463130 {
    InlineCallback463130(const InlineCallback463130& other) : mSelf(nullptr), mUnk08(0), mUnk10(0), mFunc(0) {
        mSelf = other.mSelf;
        // the middle 16 bytes are copied as one value (a member function pointer?)
        __builtin_memcpy(&mUnk08, &other.mUnk08, sizeof(mUnk08) + sizeof(mUnk10));
        mFunc = other.mFunc;
        if (mFunc)
            mSelf = this;  // cold
    }
    void* mSelf;  // 0x00
    u64 mUnk08;
    u64 mUnk10;
    u64 mFunc;    // 0x18
};

struct CallbackArray463130 {
    s32 mCount;
    s32 mCapacity;
    InlineCallback463130* mData;
};

[[gnu::always_inline]] inline void GrowCallbacks(CallbackArray463130* a, u64 n) {
    u64 need = (s64)a->mCount + n;
    u64 cap = (s64)a->mCapacity;
    if (need <= cap)
        return;
    u64 next = n > cap * 2 ? n : cap * 2;
    u64 c;
#pragma nounroll
    do {
        c = next;
        next *= 2;
    } while (c < need);
    InlineCallback463130* data =
        c * sizeof(InlineCallback463130) ? (InlineCallback463130*)operator new[](c * sizeof(InlineCallback463130), "NA(0)", nullptr) : nullptr;
    InlineCallback463130* src = a->mData;
    if (a->mCount != 0) {
        InlineCallback463130* end = src + a->mCount;  // cold
        for (InlineCallback463130* dst = data; src != end; ++src, ++dst)  // cold
            new (dst) InlineCallback463130(*src);  // cold
        src = a->mData;  // cold
    }
    if (src)
        HeapFree(src);  // cold
    a->mData = data;
    a->mCapacity = c;
}
