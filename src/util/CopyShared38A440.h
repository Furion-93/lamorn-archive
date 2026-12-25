#pragma once
// Types of CopyShared38A440.cpp (in a header so that their markers reach the profile). Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

void* operator new(size_t size, const char* tag, void* heap);  // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                            // 0x7100002A38
inline void* operator new(size_t, void* ptr) noexcept {
    return ptr;
}

extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

struct Guid38A440 {
    u64 mLo, mHi;
};
extern const Guid38A440 kNullGuid38A440 __asm__("g_71013CE3B0");  // 0x71013CE3B0

struct KeyRef38A440 {
    void* mKey;        // 0x00
    RefCounted* mRef;  // 0x08

    KeyRef38A440() : mKey(nullptr), mRef(&gEmptyKeyedObject) { mRef->AddRef(); }
    KeyRef38A440(const KeyRef38A440& other) : mKey(other.mKey), mRef(other.mRef) { mRef->AddRef(); }
    ~KeyRef38A440() {
        if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mRef->Destroy();  // cold
    }
    KeyRef38A440& operator=(const KeyRef38A440& other) {
        if (mKey != other.mKey) {
            if (__atomic_sub_fetch(&mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                mRef->Destroy();  // cold
            mKey = other.mKey;
            mRef = other.mRef;
            mRef->AddRef();
        }
        return *this;
    }
};

struct ElemA38A440 {
    u8 _00[0x1F];
    KeyRef38A440 mFirst;   // 0x20
    KeyRef38A440 mSecond;  // 0x30
};
static_assert(sizeof(ElemA38A440) == 0x40);

struct ElemB38A440 {
    u64 _00[3];
    KeyRef38A440 mRef;  // 0x18
    u8 mFlag;           // 0x28
};
static_assert(sizeof(ElemB38A440) == 0x30);

// {tag, owner, count, capacity, data}: the owner points back at the list while it is its own
template <class T>
struct List38A440 {
    void* mTag;     // 0x00
    void* mOwner;   // 0x08
    s32 mCount;     // 0x10
    u32 mCapacity;  // 0x14
    T* mData;       // 0x18

    List38A440() : mTag(nullptr), mOwner(nullptr), mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::always_inline]] List38A440(const List38A440& other) : mTag(nullptr), mOwner(nullptr) {
        s32 n = other.mCount;
        T* src = other.mData;
        mCount = n;
        mCapacity = n;
        mData = nullptr;
        if (n >= 1) {
            T* dst = (T*)operator new[](mCapacity * sizeof(T), "NA(0)", nullptr);  // warm 100
            mData = dst;  // warm 100
#pragma nounroll
            for (T* end = src + n; src != end; ++src, ++dst)  // warm 100
                new (dst) T(*src);  // warm 100
        }
    }
    [[gnu::always_inline]] ~List38A440() {
#pragma nounroll
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        if (mOwner == mData)
            mOwner = this;
        else
            Free(mData);
    }
    [[gnu::always_inline]] List38A440& operator=(List38A440&& src) {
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
    [[gnu::always_inline]] List38A440& operator=(const List38A440& other) {
        *this = List38A440(other);
        return *this;
    }
};

struct Record38A440 {
    KeyRef38A440 mKey;              // 0x00
    Guid38A440 mId = kNullGuid38A440;  // 0x10
    List38A440<ElemA38A440> mFirst;    // 0x20
    List38A440<ElemB38A440> mSecond;   // 0x40

    [[gnu::always_inline]] Record38A440& operator=(const Record38A440& other) {
        mKey = other.mKey;
        mId = other.mId;
        mFirst = other.mFirst;
        mSecond = other.mSecond;
        return *this;
    }
};
static_assert(sizeof(Record38A440) == 0x60);

void DestroyRecord38A440(Record38A440* record) __asm__("_ZN12SharedArraysD1Ev");  // 0x7100211D40

// {owned, record}; the destructor makes it be returned in memory
struct Ref38A440 {
    ~Ref38A440() {
        if (mOwned) {
            if (Record38A440* record = mRecord) {
                DestroyRecord38A440(record);
                HeapFree(record);
            }
        }
    }
    bool mOwned;            // 0x00
    Record38A440* mRecord;  // 0x08
};

