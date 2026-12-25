// Clears a {count, capacity, data} vector of asset references (game/AssetRef.h, 0x10 bytes) and makes
// room for at least `cap` of them: AllocTagged buffer, moved elements, the old buffer freed through its
// heap. Names are guesses.
#include "game/AssetRef.h"
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/VectorInsert.h"

struct AssetSlot4CEE00 {
    AssetObject* mObj;  // 0x00
    u8 mLocked;         // 0x08

    AssetSlot4CEE00(AssetSlot4CEE00&& o) {
        AssetObject* obj = o.mObj;
        o.mObj = nullptr;
        mObj = obj;
        u8 locked = o.mLocked;
        o.mLocked = 0;
        mLocked = locked;
    }
    ~AssetSlot4CEE00() { ((AssetRef*)this)->~AssetRef(); }
};
static_assert(sizeof(AssetSlot4CEE00) == 0x10);

struct AssetSlotVector4CEE00 {
    s32 mCount;                // 0x00
    s32 mCapacity;             // 0x04
    AssetSlot4CEE00* mData;    // 0x08

    static AssetSlot4CEE00* Allocate(u64 cap) {
        u64 size = cap * sizeof(AssetSlot4CEE00);
        return (AssetSlot4CEE00*)(size ? AllocTagged(size, 2, 1, 8, "NA(0)", "uint8") : nullptr);
    }
    static void Release(AssetSlot4CEE00* data) { HeapFree(data); }
};

void ResetAssetSlots4CEE00(AssetSlotVector4CEE00* vec, u64 cap) __asm__("fn_71004CEE00");

// M: register choice only. equiv on 12 hand-made vectors (tools/synth/AssetRefVecReset4CEE00.py, --real
// --no-step-in): no difference at 96 % / 97 %; the move loop runs only when AllocTagged refills the count.
// A wrong moved flag, capacity or freed pointer is caught.
// 0x71004CEE00
void ResetAssetSlots4CEE00(AssetSlotVector4CEE00* vec, u64 cap) {
    if (vec->mCount != 0) {
        for (AssetSlot4CEE00 *it = vec->mData, *e = it + vec->mCount; it != e; ++it)  // cold
            it->~AssetSlot4CEE00();  // cold
    }
    vec->mCount = 0;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    AssetSlot4CEE00* data = vec->Allocate(cap);
    AssetSlot4CEE00* old = vec->mData;
    if (vec->mCount != 0) {
        AssetSlot4CEE00* dst = data;  // cold
#pragma nounroll
        for (AssetSlot4CEE00 *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // cold
            new (dst) AssetSlot4CEE00(static_cast<AssetSlot4CEE00&&>(*src));  // cold
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            for (AssetSlot4CEE00 *it = old, *e = old + vec->mCount; it != e; ++it)  // cold
                it->~AssetSlot4CEE00();  // cold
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
