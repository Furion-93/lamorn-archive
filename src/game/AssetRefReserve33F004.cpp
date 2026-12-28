// Reserve of a {count, capacity, data} vector of AssetRefs (AllocTagged with flags 0x402 / Free).
// Names are guesses.
#include "game/AssetRef.h"
#include "memory/Alloc.h"

#include "util/Opaque.h"
#include "util/VectorInsert.h"

void Free(void* ptr);  // 0x7100002A38

struct AssetRefVector {
    s32 mCount;
    s32 mCapacity;
    AssetRef* mData;  // 0x08
};

void ReserveAssetRefs(AssetRefVector* vec, u64 cap)
    __asm__("_Z22ReserveAssetRefs33F004P20AssetRefVector33F004m");  // 0x710033F004

// m: register allocation differs (the original keeps the old block in x0 and the vector in x20).
// 0x710033F004
void ReserveAssetRefs(AssetRefVector* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    AssetRef* data = (AssetRef*)AllocTagged(cap * sizeof(AssetRef), 0x402, 1, 8, "NA(0)", "uint8");  // warm 400
    AssetRef* old = vec->mData;  // warm 400
    if (vec->mCount != 0) {  // warm 400
        s64 left = vec->mCount * (s32)sizeof(AssetRef);  // warm 100
        AssetRef* src = old;  // warm 100
        AssetRef* dst = data;  // warm 100
#pragma nounroll
        do {
            new (dst) AssetRef(static_cast<AssetRef&&>(*src));  // warm 100
            ++src;  // warm 100
            ++dst;  // warm 100
        } while ((left -= sizeof(AssetRef)) != 0);  // warm 100
        old = vec->mData;  // warm 100
        if (vec->mCount != 0) {  // warm 100
            s64 n = vec->mCount * (s32)sizeof(AssetRef);  // warm 100
            AssetRef* it = old;  // warm 100
#pragma nounroll
            do {
                it->~AssetRef();  // warm 100
                ++it;  // warm 100
            } while ((n -= sizeof(AssetRef)) != 0);  // warm 100
            old = vec->mData;  // warm 100
        }
    }
    Free(old);  // warm 400
    vec->mData = data;  // warm 400
    vec->mCapacity = (s32)cap;  // warm 400
}
