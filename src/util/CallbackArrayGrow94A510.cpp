// Room for n more callbacks in a {count, capacity, data} array: the capacity becomes the larger of n
// and twice the old one, doubled until everything fits; the old buffer goes back to its heap. Names
// are guesses.
#include "main/Module.h"
#include "util/Heap.h"
#include "memory/Alloc.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct CallbackArray {
    s32 mCount;
    s32 mCapacity;
    StoredCallback<void()>* mData;

    void Grow(u64 n) __asm__("_ZN19CallbackArray94A5104GrowEm");  // 0x710094A510
};

// M: the original loads count and capacity as words and sign-extends them separately, and keeps the
// new buffer in x20 at once
// 0x710094A510
void CallbackArray::Grow(u64 n) {  // hot
    u64 need = n + (s64)mCount;
    u64 doubled = (u64)(s64)mCapacity * 2;
    if (need <= (u64)(s64)mCapacity)
        return;
    u64 next = n > doubled ? n : doubled;
    u64 cap;
#pragma nounroll
    do {
        cap = next;
        next *= 2;
    } while (cap < need);
    u64 bytes = cap * sizeof(StoredCallback<void()>);
    StoredCallback<void()>* data = bytes ? (StoredCallback<void()>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    StoredCallback<void()>* old = mData;
    if (mCount != 0) {
        StoredCallback<void()>* dst = data;  // warm 2
#pragma nounroll
        for (StoredCallback<void()> *src = old, *end = old + mCount; src != end; ++src, ++dst)  // warm 2
            new (dst) StoredCallback<void()>(*src);  // warm 2
        old = mData;  // warm 2
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    mData = data;
    mCapacity = cap;
}
