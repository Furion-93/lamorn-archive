#pragma once
// LocalArray that destroys its elements and frees its block (unless it is the newest bump
// allocation, which only rewinds) in its destructor. From 0x71006BF484, where both the element
// loop and the free never ran in the profile.
#include "util/LocalArray.h"
#include "util/String.h"

template <typename T>
struct OwnedLocalArray : LocalArray<T> {
    [[gnu::always_inline]] ~OwnedLocalArray() {
        for (T *it = this->mData, *end = this->mData + this->mCount; it != end; ++it)  // cold
            it->~T();  // cold
        if (this->mLast == this->mData)
            this->mLast = this;
        else
            Free(this->mData);  // warm 500
    }
};
