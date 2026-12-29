#pragma once
// Types of CopyShared38A440.cpp (in a header so that their markers reach the profile). Names are guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RefCounted.h"

struct RecordGuid {
    u64 mLo, mHi;
};
extern const RecordGuid kNullRecordGuid __asm__("g_71013CE3B0");  // 0x71013CE3B0

struct SharedKeyRef {
    void* mKey;        // 0x00
    RefCounted* mRef;  // 0x08

    SharedKeyRef() : mKey(nullptr), mRef(&gEmptyKeyedObject) { mRef->AddRef(); }
    SharedKeyRef(const SharedKeyRef& other) : mKey(other.mKey), mRef(other.mRef) { mRef->AddRef(); }
    ~SharedKeyRef() {
        if (DropCount(&mRef->mRefCount) <= 0)
            mRef->Destroy();  // cold
    }
    SharedKeyRef& operator=(const SharedKeyRef& other) {
        if (mKey != other.mKey) {
            if (DropCount(&mRef->mRefCount) <= 0)
                mRef->Destroy();  // cold
            mKey = other.mKey;
            mRef = other.mRef;
            mRef->AddRef();
        }
        return *this;
    }
};

struct TwoRefElem {
    u8 _00[0x1F];
    SharedKeyRef mFirst;   // 0x20
    SharedKeyRef mSecond;  // 0x30
};
static_assert(sizeof(TwoRefElem) == 0x40);

struct OneRefElem {
    u64 _00[3];
    SharedKeyRef mRef;  // 0x18
    u8 mFlag;           // 0x28
};
static_assert(sizeof(OneRefElem) == 0x30);

// {tag, owner, count, capacity, data}: the owner points back at the list while it is its own
template <class T>
struct RecordList {
    void* mTag;     // 0x00
    void* mOwner;   // 0x08
    s32 mCount;     // 0x10
    u32 mCapacity;  // 0x14
    T* mData;       // 0x18

    RecordList() : mTag(nullptr), mOwner(nullptr), mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::always_inline]] RecordList(const RecordList& other) : mTag(nullptr), mOwner(nullptr) {
        s32 n = other.mCount;
        T* src = other.mData;
        mCount = n;
        mCapacity = n;
        mData = nullptr;
        if (n >= 1) {
            T* dst = (T*)HeapAllocArray(mCapacity * sizeof(T));  // warm 100
            mData = dst;  // warm 100
#pragma nounroll
            for (T* end = src + n; src != end; ++src, ++dst)  // warm 100
                new (dst) T(*src);  // warm 100
        }
    }
    [[gnu::always_inline]] ~RecordList() {
#pragma nounroll
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        if (mOwner == mData)
            mOwner = this;
        else
            Free(mData);
    }
    [[gnu::always_inline]] RecordList& operator=(RecordList&& src) {
        if (this == &src)
            return *this;  // cold
        T* data = mData;
        if (s32 n = mCount) {
#pragma nounroll
            for (T *it = data, *end = data + n; it != end; ++it)  // warm 100
                it->~T();  // warm 100
            data = mData;  // warm 100
        }
        mCount = 0;
        if (mOwner == data)
            mOwner = this;  // warm 100
        else
            Free(data);
        mTag = src.mTag;
        mOwner = nullptr;
        void* owner = src.mOwner;
        if (!owner) {
            src.mOwner = &src;
        } else if (owner == &src) {  // warm 100
            mOwner = this;  // warm 100
        } else {  // warm 100
            src.mOwner = &src;  // warm 100
            mOwner = owner;  // warm 100
        }
        mCount = src.mCount;
        mCapacity = src.mCapacity;
        mData = src.mData;
        src.mCount = 0;
        src.mCapacity = 0;
        src.mData = nullptr;
        return *this;
    }
    [[gnu::always_inline]] RecordList& operator=(const RecordList& other) {
        *this = RecordList(other);
        return *this;
    }
};

struct TwoListRecord {
    SharedKeyRef mKey;              // 0x00
    RecordGuid mId = kNullRecordGuid;  // 0x10
    RecordList<TwoRefElem> mFirst;    // 0x20
    RecordList<OneRefElem> mSecond;   // 0x40

    [[gnu::always_inline]] TwoListRecord& operator=(const TwoListRecord& other) {
        mKey = other.mKey;
        mId = other.mId;
        mFirst = other.mFirst;
        mSecond = other.mSecond;
        return *this;
    }
};
static_assert(sizeof(TwoListRecord) == 0x60);

void DestroyRecord(TwoListRecord* record) __asm__("_ZN12SharedArraysD1Ev");  // 0x7100211D40

// {owned, record}; the destructor makes it be returned in memory
struct OwnedRecordRef {
    ~OwnedRecordRef() {
        if (mOwned) {
            if (TwoListRecord* record = mRecord) {
                DestroyRecord(record);
                HeapFree(record);
            }
        }
    }
    bool mOwned;            // 0x00
    TwoListRecord* mRecord;  // 0x08
};

