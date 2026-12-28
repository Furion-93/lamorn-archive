// Adds a callback under an id to an object's sorted {id, callback} array (at +0xC8, the array of
// IdCallbackInsert3EC514.cpp): room for one more item (the growth inline: twice the capacity, at
// least 1, doubled until it fits; items copied, the old buffer freed through its heap), then the item
// is inserted before the first one with an id not below it. Names are guesses.
//
// M: the item's callback is copied as {self, invoke} / {unk10, fn} pairs with the self pointer
// re-pointed afterwards; the original loads invoke/unk10 as one pair and fn first, branches on fn and
// stores the chosen self once (cold block for `this`). The count is loaded with ldrsw instead of
// ldr + sxtw. [[gnu::cold]] (refit) gives the original's branchless lower_bound.
#include "main/Module.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct IdCallback {
    u32 mId;
    StoredCallback<void()> mCallback;  // 0x08

    IdCallback(u32 id, const Callback<void()>& cb) : mId(id), mCallback(cb) {}
    IdCallback(const IdCallback& o) : mId(o.mId), mCallback(o.mCallback) {}
};

struct IdCallbackArray {
    s32 mCount;
    s32 mCapacity;
    IdCallback* mData;

    IdCallback* Insert(IdCallback* pos, const IdCallback& item)
        __asm__("_ZN21IdCallbackArray3EC8806InsertEP16IdCallback3EC880RKS0_");  // 0x71003EC514
};

struct IdCallbackOwner {
    u8 _00[0xC8];
    IdCallbackArray mCallbacks;  // 0xC8

    void Add(const Callback<void()>& cb, u32 id)
        __asm__("_ZN21IdCallbackOwner40DB383AddERK8CallbackIFvvEEj");  // 0x710040DB38
};

// 0x710040DB38
[[gnu::cold]] void IdCallbackOwner::Add(const Callback<void()>& cb, u32 id) {  // hot 1
    IdCallbackArray* a = &mCallbacks;
    u64 need = (s64)a->mCount + 1;
    if (need > (u64)(s64)a->mCapacity) {
        u32 twice = (u32)a->mCapacity * 2u;  // cold
        s64 cap = (s32)(twice > 1 ? twice : 1);  // cold
#pragma nounroll
        while ((u64)cap < need)  // cold
            cap *= 2;  // cold
        u64 bytes = (u64)cap * sizeof(IdCallback);  // cold
        IdCallback* data = bytes ? (IdCallback*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // cold
        IdCallback* old = mCallbacks.mData;  // cold
        if (s32 n = a->mCount) {  // cold
            IdCallback* dst = data;  // cold
#pragma nounroll
            for (IdCallback *src = old, *end = old + n; src != end; ++src, ++dst)  // cold
                new (dst) IdCallback(*src);  // cold
            old = mCallbacks.mData;  // cold
        }
        HeapFree(old);  // cold
        mCallbacks.mData = data;  // cold
        mCallbacks.mCapacity = cap;  // cold
    }
    IdCallback item(id, cb);
    IdCallback* first = mCallbacks.mData;
    s64 n = mCallbacks.mCount;
    if (n > 0) {
        do {
            s64 half = (u64)n >> 1;
            IdCallback* mid = first + half;
            bool less = (s32)mid->mId < (s32)id;
            first = less ? mid + 1 : first;
            n = less ? n - half - 1 : half;
        } while (n > 0);
    }
    a->Insert(first, item);
}
