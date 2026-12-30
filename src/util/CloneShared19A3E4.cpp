// Arena copy of a SharedArrays record (the layout of CopyShared38A440.h): a new record gets the key (whose
// key pointer is the arena), the source's id and copies of both element lists, whose blocks come from
// the arena when it has room (bump allocation, 8-byte aligned; the list's owner then points at the block)
// and from new[] otherwise. The old (empty) lists are released and moved over as in CopyShared (0x710038A440).
// Returns {owned, record}. Names are guesses.
#include "memory/HeapAlloc.h"
#include "util/CopyShared38A440.h"

struct Arena {
    u64 _00;
    u8* mBase;  // 0x08
    u64 mSize;  // 0x10
    u64 mUsed;  // 0x18
};

[[gnu::always_inline]] inline void FreeBlock(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    if (!owner)
        owner = gDefaultAllocator;
    if (owner)
        owner->Free(ptr);
}

// {arena, owner, count, capacity, data}: the owner is the data block when the arena holds it
template <class T>
struct List {
    Arena* mArena;  // 0x00
    void* mOwner;   // 0x08
    s32 mCount;     // 0x10
    u32 mCapacity;  // 0x14
    T* mData;       // 0x18

    List() : mArena(nullptr), mOwner(nullptr), mCount(0), mCapacity(0), mData(nullptr) {}
    [[gnu::always_inline]] List(Arena* arena, const List& other)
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
                dst = (T*)HeapAllocArray(size);
                mData = dst;
            }
            for (T* end = src + n; src != end; ++src, ++dst)
                new (dst) T(*src);
        }
    }
    [[gnu::always_inline]] ~List() {
        for (T *it = mData, *end = mData + mCount; it != end; ++it)
            it->~T();
        if (mData && mOwner != mData)
            FreeBlock(mData);
    }
    [[gnu::always_inline]] List& operator=(List&& src) {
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
            FreeBlock(data);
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

struct Record {
    TKeyedPtr<void> mKey;                   // 0x00
    RecordGuid mId = kNullRecordGuid;    // 0x10
    List<TwoRefElem> mFirst;   // 0x20
    List<OneRefElem> mSecond;  // 0x40
};
static_assert(sizeof(Record) == 0x60);

struct Ref {
    ~Ref();  // never runs here: makes the result be returned in memory
    bool mOwned;             // 0x00
    Record* mRecord;   // 0x08
};

Ref CloneShared(const Record* src, const TKeyedPtr<void>* key) __asm__("fn_710019A3E4");  // 0x710019A3E4

// 0x710019A3E4
Ref CloneShared(const Record* src, const TKeyedPtr<void>* key) {
    Ref ref;
        __asm__("" ::"r"(&ref));
    ref.mRecord = new ("NA(0)", nullptr) Record;
    ref.mOwned = true;
    ref.mRecord->mKey = *key;
    Record* r = ref.mRecord;
    r->mId = src->mId;
    r->mFirst = List<TwoRefElem>((Arena*)key->mPtr, src->mFirst);
    ref.mRecord->mSecond = List<OneRefElem>((Arena*)key->mPtr, src->mSecond);
    return ref;
}
