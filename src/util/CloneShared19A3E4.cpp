// Arena copy of a SharedArrays record (the layout of CopyShared38A440.h): a new record gets the key (whose
// key pointer is the arena), the source's id and copies of both element lists, whose blocks come from
// the arena when it has room (bump allocation, 8-byte aligned; the list's owner then points at the block)
// and from new[] otherwise. The old (empty) lists are released and moved over as in CopyShared (0x710038A440).
// Returns {owned, record}. Names are guesses.
#include "memory/HeapAlloc.h"
#include "util/ArenaArray.h"
#include "util/CopyShared38A440.h"
#include "util/FreeToHeap.h"
#include "util/MadePtrs.h"

[[gnu::always_inline]] inline void FreeBlock(void* ptr) {
    FreeToHeap(ptr);
}

template <class T>
struct List : ArenaArray<T> {
    using ArenaArray<T>::mArena;
    using ArenaArray<T>::mArenaData;
    using ArenaArray<T>::mCount;
    using ArenaArray<T>::mCapacity;
    using ArenaArray<T>::mData;

    List() : ArenaArray<T>{} {}
    [[gnu::always_inline]] List(ShapeArena* arena, const List& other) {
        mArena = arena;
        mArenaData = nullptr;
        s32 n = other.mCount;
        T* src = other.mData;
        mCount = n;
        mCapacity = n;
        mData = nullptr;
        if (n >= 1) {
            size_t size = mCapacity * sizeof(T);
            T* dst;
            if (arena && HasRoom(arena, size)) {
                dst = (T*)TakeFromArena<8>(arena, size);
                mData = dst;
                mArenaData = dst;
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
        if (mData && mArenaData != mData)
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
        if (data && mArenaData != data)
            FreeBlock(data);
        mArena = src.mArena;
        mArenaData = nullptr;
        void* owner = src.mArenaData;
        if (!owner) {
            src.mArenaData = &src;
        } else if (owner == &src) {
            mArenaData = this;
        } else {
            src.mArenaData = &src;
            mArenaData = owner;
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

MadeOwned<Record> CloneShared(const Record* src, const TKeyedPtr<void>* key) __asm__("fn_710019A3E4");  // 0x710019A3E4

// 0x710019A3E4
MadeOwned<Record> CloneShared(const Record* src, const TKeyedPtr<void>* key) {
    MadeOwned<Record> ref;
        __asm__("" ::"r"(&ref));
    ref.mPtr = new ("NA(0)", nullptr) Record;
    ref.mIsOwned = true;
    ref.mPtr->mKey = *key;
    Record* r = ref.mPtr;
    r->mId = src->mId;
    r->mFirst = List<TwoRefElem>((ShapeArena*)key->mPtr, src->mFirst);
    ref.mPtr->mSecond = List<OneRefElem>((ShapeArena*)key->mPtr, src->mSecond);
    return ref;
}
