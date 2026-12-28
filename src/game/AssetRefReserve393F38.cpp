// Reserve of a tagged {count, capacity, data} vector of AssetRefs: moved over, the old ones destroyed,
// the old buffer freed to its heap. Names are guesses.
#include "game/AssetRef.h"
#include "util/Heap.h"
#include "util/Opaque.h"
#include "util/VectorInsert.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

struct AssetRefVec {
    s32 mCount;       // 0x00
    s32 mCapacity;    // 0x04
    AssetRef* mData;  // 0x08
};

void ReserveAssetRefs(AssetRefVec* v, u64 count)
    __asm__("_Z22ReserveAssetRefs393F38P17AssetRefVec393F38m");  // 0x7100393F38

// m: the original spills the copy pointers around the move instead of using x21-x23
// 0x7100393F38
[[gnu::cold]] void ReserveAssetRefs(AssetRefVec* v, u64 count) {  // hot 100000
    if ((u64)(s64)v->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(AssetRef);
    AssetRef* data;
    if (bytes) {
        data = (AssetRef*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8");
    } else {
        data = nullptr;  // cold
        __asm__ volatile("");  // cold
    }
    AssetRef* old = v->mData;
    if (v->mCount != 0) {
        AssetRef* dst = data;  // cold
        s64 left = Opaque(v->mCount * (s64)sizeof(AssetRef));  // cold
#pragma nounroll
        do {  // cold
            new (dst) AssetRef(static_cast<AssetRef&&>(*old));  // cold
            ++dst;  // cold
            ++old;  // cold
        } while ((left -= sizeof(AssetRef)) != 0);  // cold
        old = v->mData;  // cold
        if (v->mCount != 0) {  // cold
            s64 n = Opaque(v->mCount * (s64)sizeof(AssetRef));  // cold
#pragma nounroll
            do {  // cold
                old->~AssetRef();  // cold
                ++old;  // cold
            } while ((n -= sizeof(AssetRef)) != 0);  // cold
            old = v->mData;  // cold
        }  // cold
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 2
        owner = owner ? owner : gDefaultAllocator;  // warm 2
        if (owner)  // warm 2
            owner->Free(old);  // warm 2
    }
    v->mData = data;
    v->mCapacity = count;
}
