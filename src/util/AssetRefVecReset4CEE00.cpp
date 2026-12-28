// Clears a {count, capacity, data} vector of asset references (game/AssetRef.h, 0x10 bytes) and makes
// room for at least `cap` of them: AllocTagged buffer, moved elements, the old buffer freed through its
// heap. Names are guesses.
#include "game/AssetRef.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

struct AssetSlot {
    AssetObject* mObj;  // 0x00
    u8 mLocked;         // 0x08

    AssetSlot(AssetSlot&& o) {
        AssetObject* obj = o.mObj;
        o.mObj = nullptr;
        mObj = obj;
        u8 locked = o.mLocked;
        o.mLocked = 0;
        mLocked = locked;
    }
    ~AssetSlot() { ((AssetRef*)this)->~AssetRef(); }
};
static_assert(sizeof(AssetSlot) == 0x10);

struct AssetSlotVector {
    s32 mCount;        // 0x00
    s32 mCapacity;     // 0x04
    AssetSlot* mData;  // 0x08

    static AssetSlot* Allocate(u64 cap) {
        u64 size = cap * sizeof(AssetSlot);
        return (AssetSlot*)(size ? AllocTagged(size, 2, 1, 8, "NA(0)", "uint8") : nullptr);
    }
    static void Release(AssetSlot* data) { HeapFree(data); }
};

void ResetAssetSlots(AssetSlotVector* vec, u64 cap) __asm__("fn_71004CEE00");

// M: register choice only. equiv on 12 hand-made vectors (tools/synth/AssetRefVecReset4CEE00.py, --real
// --no-step-in): no difference at 96 % / 97 %; the move loop runs only when AllocTagged refills the count.
// A wrong moved flag, capacity or freed pointer is caught.
// 0x71004CEE00
void ResetAssetSlots(AssetSlotVector* vec, u64 cap) {
    if (vec->mCount != 0) {
        for (AssetSlot *it = vec->mData, *e = it + vec->mCount; it != e; ++it)  // cold
            it->~AssetSlot();  // cold
    }
    vec->mCount = 0;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    AssetSlot* data = vec->Allocate(cap);
    AssetSlot* old = vec->mData;
    if (vec->mCount != 0) {
        AssetSlot* dst = data;  // cold
#pragma nounroll
        for (AssetSlot *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // cold
            new (dst) AssetSlot(static_cast<AssetSlot&&>(*src));  // cold
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            for (AssetSlot *it = old, *e = old + vec->mCount; it != e; ++it)  // cold
                it->~AssetSlot();  // cold
            old = vec->mData;  // cold
        }
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(old);  // cold
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
