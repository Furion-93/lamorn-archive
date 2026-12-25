#pragma once
// Array that keeps its first N elements inside itself and moves to the heap when it gets more. Layout from the damage
// information (0x710085FF40, 0x7100301C94); names are guesses.
// The heap block goes through Free, which some sources of the original have inline.
#include "types.h"
#include "util/PlacementNew.h"

void Free(void* ptr);                                       // 0x7100002A38
void* operator new[](size_t size, const char* tag, void*);  // 0x71000227C0

// elements on the heap
template <typename T>
struct HeapItems {
    [[gnu::always_inline]] HeapItems() : mCount(0), mCapacity(0), mItems(nullptr) {}
    [[gnu::always_inline]] HeapItems(HeapItems&& other)
        : mCount(other.mCount), mCapacity(other.mCapacity), mItems(other.mItems) {
        other.mCount = 0;
        other.mCapacity = 0;
        other.mItems = nullptr;
    }
    [[gnu::always_inline]] HeapItems& operator=(HeapItems&& other) {
        DestroyItems();
        mCount = 0;
        Free(mItems);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mItems = other.mItems;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mItems = nullptr;
        return *this;
    }
    [[gnu::always_inline]] HeapItems(const HeapItems& other)
        : mCount(other.mCount), mCapacity(other.mCapacity), mItems(nullptr) {
        if (other.mCount == 0 && other.mCapacity == 0)
            return;
        mItems = mCapacity != 0 ? (T*)operator new[]((s64)mCapacity * sizeof(T), "NA(0)", nullptr) : nullptr;  // cold
        T *to = mItems, *from = other.mItems;                                                                  // cold
#pragma nounroll
        for (s64 left = mCount; left != 0; --left, ++from, ++to)  // cold
            new (to) T(*from);                                    // cold
    }
    [[gnu::always_inline]] ~HeapItems() {
        DestroyItems();
        Free(mItems);
    }
    [[gnu::always_inline]] void DestroyItems() {
        if constexpr (!__is_trivially_destructible(T)) {
            if (mCount != 0) {
                T *it = mItems, *last = mItems + mCount;  // cold
#pragma nounroll
                for (; it != last; ++it)  // cold
                    it->~T();             // inline ~TSharedPtr
            }
        }
    }

    [[gnu::always_inline]] T* begin() { return mItems; }
    [[gnu::always_inline]] T* end() { return mItems + mCount; }

    // makes room for `capacity` elements in total
    [[gnu::noinline]] void Reserve(size_t capacity) {
        if ((size_t)mCapacity >= capacity)
            return;
        T* items = capacity * sizeof(T) != 0 ? (T*)operator new[](capacity * sizeof(T), "NA(0)", nullptr) : nullptr;
        if (mCount != 0) {
            T* to = items;
#pragma nounroll
            for (T *from = mItems, *last = mItems + mCount; from != last; ++from, ++to)  // cold
                new (to) T(static_cast<T&&>(*from));
            DestroyItems();
        }
        Free(mItems);
        mItems = items;
        mCapacity = capacity;
    }
    void Add(T&& item) {
        if (mCount >= mCapacity)
            Reserve(mCapacity == 0 ? 4 : mCapacity * 2);
        new (mItems + mCount++) T(static_cast<T&&>(item));
    }

    s32 mCount;
    s32 mCapacity;
    T* mItems;
};

template <typename T, int N>
struct SmallArray {
    struct Inline {
        [[gnu::always_inline]] Inline() : mCount(0) {}
        [[gnu::always_inline]] Inline(Inline&& other) : mCount(other.mCount) {
#pragma nounroll
            for (s64 i = 0, n = mCount; i < n; i++)
                new (Data() + i) T(static_cast<T&&>(other.Data()[i]));
            other.~Inline();
            other.mCount = 0;
        }
        [[gnu::always_inline]] Inline& operator=(Inline&& other) {
            this->~Inline();
            mCount = other.mCount;
#pragma nounroll
            for (T *to = Data(), *from = other.Data(), *last = from + mCount; from != last; ++from, ++to)
                new (to) T(static_cast<T&&>(*from));
            other.~Inline();
            other.mCount = 0;
            return *this;
        }
        [[gnu::always_inline]] ~Inline() {
            if constexpr (!__is_trivially_destructible(T)) {
                for (s32 i = 0; i < mCount; i++)
                    Data()[i].~T();
            }
        }
        [[gnu::always_inline]] T* Data() { return (T*)mItems; }

        s32 mCount;
        alignas(T) u8 mItems[N * sizeof(T)];
    };

    struct State {
        [[gnu::always_inline]] State() : mCount(0), mIsOnHeap(false) {}
        [[gnu::always_inline]] State(State&& other) : mCount(other.mCount), mIsOnHeap(other.mIsOnHeap) {
            other.mCount = 0;
            other.mIsOnHeap = false;
        }
        [[gnu::always_inline]] State& operator=(State&& other) {
            mCount = other.mCount;
            mIsOnHeap = other.mIsOnHeap;
            other.mCount = 0;
            other.mIsOnHeap = false;
            return *this;
        }

        s32 mCount;
        bool mIsOnHeap;
    };

    [[gnu::always_inline]] SmallArray() : mItems(mInline.Data()) {}
    [[gnu::always_inline]] SmallArray(const SmallArray& other) : SmallArray() {
        Insert(begin(), other.begin(), other.end());
    }

    [[gnu::always_inline]] SmallArray(SmallArray&& other)
        : mState(static_cast<State&&>(other.mState)),
          mInline(static_cast<Inline&&>(other.mInline)),
          mHeap(static_cast<HeapItems<T>&&>(other.mHeap)) {
        if (mState.mIsOnHeap)
            mItems = mHeap.mItems;  // cold
        else
            mItems = mInline.Data();
    }

    SmallArray& operator=(SmallArray&& other) {
        if (this != &other)
            Move(other);
        return *this;
    }
    // other is another array
    [[gnu::always_inline]] void Move(SmallArray& other) {
        mState = static_cast<State&&>(other.mState);
        mInline = static_cast<Inline&&>(other.mInline);
        mHeap = static_cast<HeapItems<T>&&>(other.mHeap);
        if (mState.mIsOnHeap)
            mItems = mHeap.mItems;  // cold
        else
            mItems = mInline.Data();
        other.mItems = other.mInline.Data();
        other.mState.mIsOnHeap = false;
    }

    void Insert(const T* at, const T* first, const T* last);
    // the place of the new element
    T* Insert(const T* at, T item);
    [[gnu::always_inline]] SmallArray& operator=(const SmallArray& other) {
        if (this != &other) {
            mState.mCount = 0;
            mInline.~Inline();
            mInline.mCount = 0;
            mHeap.DestroyItems();
            mHeap.mCount = 0;
            Insert(begin(), other.begin(), other.end());
        }
        return *this;
    }
    // a copy of another array, for elements without a destructor
    [[gnu::always_inline]] void Assign(const SmallArray& other) {
        mState.mCount = 0;
        mInline.mCount = 0;
        mHeap.mCount = 0;
        Insert(begin(), other.begin(), other.end());
    }

    // leaves the place inside if `count` elements don't fit in there
    void MoveToHeapFor(size_t count) {
        if (mState.mIsOnHeap || count <= N)
            return;
        mState.mIsOnHeap = true;
        mHeap.Reserve(count);
#pragma nounroll
        for (T *item = mInline.Data(), *last = item + mInline.mCount; item != last; ++item)
            mHeap.Add(static_cast<T&&>(*item));
        mItems = mHeap.mItems;
    }
    [[gnu::always_inline]] void Reserve(size_t count) { ReserveInline(count); }
    [[gnu::always_inline]] void ReserveInline(size_t count) {
        MoveToHeapFor(count);
        if (mState.mIsOnHeap) {
            mHeap.Reserve(count);  // cold
            mItems = mHeap.mItems;
        }
    }
    [[gnu::always_inline]] void Add(T&& item) { AddInline(static_cast<T&&>(item)); }
    [[gnu::always_inline]] void AddInline(T&& item) {
        MoveToHeapFor((s64)mState.mCount + 1);
        if (mState.mIsOnHeap) {
            mHeap.Add(static_cast<T&&>(item));  // cold
            mItems = mHeap.mItems;
        } else {
            new (mInline.Data() + mInline.mCount) T(static_cast<T&&>(item));
            mInline.mCount++;
        }
        mState.mCount++;
    }

    // for elements without a destructor
    [[gnu::always_inline]] void Clear() {
        mState.mCount = 0;
        mInline.mCount = 0;
        mHeap.mCount = 0;
    }

    [[gnu::always_inline]] const T* begin() const { return mItems; }
    [[gnu::always_inline]] const T* end() const { return mItems + mState.mCount; }

    State mState;
    Inline mInline;  // 0x08
    HeapItems<T> mHeap;
    T* mItems;  // the inline ones or those on the heap
};

// out of line for these, src/util/SmallArrays.cpp
template <>
void SmallArray<u32, 32>::Reserve(size_t count);
template <>
void SmallArray<bool, 32>::Reserve(size_t count);

// elements at a fixed place, at most N
template <typename T, int N>
struct FixedArray {
    [[gnu::always_inline]] FixedArray() : mCount(0) {}
    [[gnu::always_inline]] FixedArray(const FixedArray& other) : mCount(other.mCount) {
#pragma nounroll
        for (s64 i = 0, n = mCount; i != n; i++)
            mItems[i] = other.mItems[i];
    }
    [[gnu::always_inline]] FixedArray(FixedArray&& other) : mCount(other.mCount) {
#pragma nounroll
        for (s64 i = 0, n = mCount; i < n; i++)
            mItems[i] = other.mItems[i];
        other.mCount = 0;
    }
    [[gnu::always_inline]] FixedArray& operator=(const FixedArray& other) {
        if (this != &other) {
#pragma nounroll
            for (s64 i = 0, n = other.mCount; i < n; i++)  // cold
                mItems[i] = other.mItems[i];
            mCount = other.mCount;
        }
        return *this;
    }
    [[gnu::always_inline]] FixedArray& operator=(FixedArray&& other) {
        if (this != &other) {
            mCount = other.mCount;
#pragma nounroll
            for (T *to = mItems, *from = other.mItems, *last = from + mCount; from != last; ++from, ++to)  // cold
                *to = *from;                                                                               // cold
            other.mCount = 0;
        }
        return *this;
    }

    s32 mCount;
    T mItems[N];
};
