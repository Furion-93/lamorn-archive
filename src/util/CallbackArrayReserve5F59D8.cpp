// Reserve of an array of {id, callback} items (main/Module.h callbacks): the items are copied into
// the new buffer (the callback copy re-points mSelf), the old buffer goes back to its heap. Names are
// guesses.
#include "main/Module.h"
#include "util/Heap.h"
#include "memory/Alloc.h"
#include "util/Opaque.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct IdCallback5F59D8 {
    u32 mId;
    StoredCallback<void()> mCallback;  // 0x08

    IdCallback5F59D8(const IdCallback5F59D8& o) : mId(o.mId), mCallback(o.mCallback) {}
};

struct IdCallbackArray5F59D8 {
    s32 mCount;
    s32 mCapacity;
    IdCallback5F59D8* mData;

    void Reserve(u64 count);  // 0x71005F59D8
};

// m: the original moves the new buffer to x21 at once (clang keeps it in x0 until the free call)
// 0x71005F59D8
void IdCallbackArray5F59D8::Reserve(u64 count) {
    if ((u64)mCapacity >= count)
        return;
    u64 bytes = count * sizeof(IdCallback5F59D8);
    IdCallback5F59D8* data = bytes ? (IdCallback5F59D8*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    IdCallback5F59D8* old = mData;
    if (mCount != 0) {
        IdCallback5F59D8* dst = data;  // warm 2
#pragma nounroll
        for (IdCallback5F59D8 *src = old, *end = old + mCount; src != end; ++src, ++dst)  // warm 2
            new (dst) IdCallback5F59D8(*src);  // warm 2
        old = mData;  // warm 2
    }
    if (old) {  // hot
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // warm 50
            owner->Free(old);  // cold
    }
    mData = data;
    mCapacity = count;
}

void Free(void* ptr);  // 0x7100002A38

struct CallbackArray971BD0 {
    s32 mCount;
    s32 mCapacity;
    StoredCallback<void()>* mData;

    void GrowByOne();  // 0x7100971BD0
};

// room for one more callback: the capacity doubles (at least 1) until it fits (M: the original
// loads count and capacity as words and sign-extends them separately)
// 0x7100971BD0
void CallbackArray971BD0::GrowByOne() {  // hot
    u64 need = (s64)mCount + 1;
    if (need <= (u64)(s64)mCapacity)
        return;
    u32 doubled = Opaque((u32)(mCapacity * 2));
    u64 next = (s64)(s32)(doubled > 1 ? doubled : 1);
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
        StoredCallback<void()>* dst = data;  // warm 400
#pragma nounroll
        for (StoredCallback<void()> *src = old, *end = old + mCount; src != end; ++src, ++dst)  // warm 400
            new (dst) StoredCallback<void()>(*src);  // warm 400
        old = mData;  // warm 400
    }
    Free(old);
    mData = data;
    mCapacity = cap;
}
