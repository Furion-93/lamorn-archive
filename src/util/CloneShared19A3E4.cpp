// Arena copy of a SharedArrays record (the layout of CopyShared38A440.h): a new record gets the key (whose
// key pointer is the arena), the source's id and copies of both element lists, whose blocks come from
// the arena when it has room (bump allocation, 8-byte aligned; the list's owner then points at the block)
// and from new[] otherwise. The old (empty) lists are released and moved over as in CopyShared38A440.
// Returns {owned, record}. Names are guesses.
#include "util/CopyShared38A440.h"

struct Arena19A3E4 {
    u64 _00;
    u8* mBase;  // 0x08
    u64 mSize;  // 0x10
    u64 mUsed;  // 0x18
};

[[gnu::always_inline]] inline void FreeBlock19A3E4(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}

// {arena, owner, count, capacity, data}: the owner is the data block when the arena holds it
template <class T>
struct List19A3E4 {
    Arena19A3E4* mArena;  // 0x00
    void* mOwner;         // 0x08
    s32 mCount;           // 0x10
    u32 mCapacity;        // 0x14
    T* mData;             // 0x18

    List19A3E4() : mArena(nullptr), mOwner(nullptr), mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::always_inline]] List19A3E4(Arena19A3E4* arena, const List19A3E4& other)
        : mArena(arena), mOwner(nullptr) {
        s32 n = other.mCount;
        T* src = other.mData;
        mCount = n;
        mCapacity = n;
        mData = nullptr;
        if (n >= 1) {
            size_t size = mCapacity * sizeof(T);
            T* dst;
            if (arena && arena->mSize - arena->mUsed >= size) {
                u8* cur = arena->mBase + arena->mUsed;
                u8* p = (u8*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
                arena->mUsed += size + (p - cur);
                dst = (T*)p;
                mData = dst;
                mOwner = dst;
            } else {
                dst = (T*)operator new[](size, "NA(0)", nullptr);
                mData = dst;
            }
            for (T* end = src + n; src != end; ++src, ++dst)
                new (dst) T(*src);
        }
    }
    [[gnu::always_inline]] ~List19A3E4() {
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        if (mData && mOwner != mData)
            FreeBlock19A3E4(mData);
    }
    [[gnu::always_inline]] List19A3E4& operator=(List19A3E4&& src) {
        if (this == &src)
            return *this;
        T* data = mData;
        if (s32 n = mCount) {
            for (T *it = data, *end = data + n; it != end; ++it)
                it->~T();
            data = mData;
        }
        mCount = 0;
        if (data && mOwner != data)
            FreeBlock19A3E4(data);
        mArena = src.mArena;
        mOwner = nullptr;
        void* owner = src.mOwner;
        if (!owner) {
            src.mOwner = &src;
        } else if (owner == &src) {
            mOwner = this;
        } else {
            src.mOwner = &src;
            mOwner = owner;
        }
        mCount = src.mCount;
        mCapacity = src.mCapacity;
        mData = src.mData;
        src.mCount = 0;
        src.mCapacity = 0;
        src.mData = nullptr;
        return *this;
    }
};

struct Record19A3E4 {
    KeyRef38A440 mKey;                   // 0x00
    Guid38A440 mId = kNullGuid38A440;    // 0x10
    List19A3E4<ElemA38A440> mFirst;   // 0x20
    List19A3E4<ElemB38A440> mSecond;  // 0x40
};
static_assert(sizeof(Record19A3E4) == 0x60);

struct Ref19A3E4 {
    ~Ref19A3E4();  // never runs here: makes the result be returned in memory
    bool mOwned;             // 0x00
    Record19A3E4* mRecord;   // 0x08
};

Ref19A3E4 CloneShared19A3E4(const Record19A3E4* src, const KeyRef38A440* key) __asm__("fn_710019A3E4");  // 0x710019A3E4

// 0x710019A3E4
Ref19A3E4 CloneShared19A3E4(const Record19A3E4* src, const KeyRef38A440* key) {
    Ref19A3E4 ref;
    __asm__("" ::"r"(&ref));
    ref.mRecord = new ("NA(0)", nullptr) Record19A3E4;
    ref.mOwned = true;
    ref.mRecord->mKey = *key;
    Record19A3E4* r = ref.mRecord;
    r->mId = src->mId;
    r->mFirst = List19A3E4<ElemA38A440>((Arena19A3E4*)key->mKey, src->mFirst);
    ref.mRecord->mSecond = List19A3E4<ElemB38A440>((Arena19A3E4*)key->mKey, src->mSecond);
    return ref;
}
