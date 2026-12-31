#pragma once
// A list that keeps its first N elements inside itself and moves all of them to the heap when it gets more, for code
// that spells out what happens to it: adding, reserving and moving are written where they are used, because the profile
// markers only act there (util/SmallArray.h does these steps itself). Names are guesses.
#include "util/Heap.h"
#include "util/HeapArray.h"

template <typename T, s32 N, typename Heap = HeapArray<T>>
struct SpillArray {
    static constexpr s32 kNumInline = N;

    [[gnu::always_inline, gnu::nodebug]] T* begin() const { return mData; }
    [[gnu::always_inline, gnu::nodebug]] T* end() const { return mData + mCount; }

    // an empty list
    [[gnu::always_inline, gnu::nodebug]] void Init() {
        mCount = 0;
        mIsOnHeap = false;
        mInlineCount = 0;
        mHeap.mCount = 0;
        mHeap.mCapacity = 0;
        mHeap.mData = nullptr;
        mData = mInline;
    }
    // forgets the elements and keeps the memory
    [[gnu::always_inline, gnu::nodebug]] void Clear() {
        mCount = 0;
        mInlineCount = 0;
        mHeap.mCount = 0;
    }

    s32 mCount;        // 0x00, of the elements, wherever they are
    bool mIsOnHeap;    // 0x04, set when they move
    s32 mInlineCount;  // 0x08
    T mInline[N];      // 0x0C, or 0x10 for elements aligned to 8
    Heap mHeap;
    T* mData;  // the inline ones or those on the heap
};

// The same, empty from the start, and gives the heap memory back. Its elements need no destructor.
template <typename T, s32 N, typename Heap = HeapArray<T>>
struct OwnedSpillArray : SpillArray<T, N, Heap> {
    [[gnu::always_inline, gnu::nodebug]] OwnedSpillArray() { this->Init(); }
    [[gnu::always_inline, gnu::nodebug]] ~OwnedSpillArray() { HeapFree(this->mHeap.mData); }
};
