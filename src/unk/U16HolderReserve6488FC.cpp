// Reserve of a {count, capacity, data} vector of 0x30-byte objects copied with
// CopyU16ArrayHolder and destroyed through their virtual slot 0. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct U16ArrayHolder;
void CopyU16ArrayHolder(U16ArrayHolder* self, const U16ArrayHolder* o)
    __asm__("_Z24CopyU16ArrayHolderA81F70P20U16ArrayHolderA81F70PKS_");  // 0x7100A81F70

struct U16Holder {
    virtual void Destroy();
    u8 mBody[0x28];
};

struct U16HolderVector {
    s32 mCount;
    s32 mCapacity;
    U16Holder* mData;  // 0x08
};

void ReserveU16Holders(U16HolderVector* vec, u64 cap)
    __asm__("_Z23ReserveU16Holders6488FCP21U16HolderVector6488FCm");  // 0x71006488FC

// 0x71006488FC
[[gnu::cold]] void ReserveU16Holders(U16HolderVector* vec, u64 cap) { // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    U16Holder* data = (U16Holder*)AllocTagged(cap * sizeof(U16Holder), 2, 1, 8, "NA(0)", "uint8");
    U16Holder* old = vec->mData;
    if (vec->mCount != 0) {
        s64 left = vec->mCount * (s32)sizeof(U16Holder);  // warm 100
        U16Holder* src = old;  // warm 100
        U16Holder* dst = data;  // warm 100
#pragma nounroll
        do {  // warm 100
            CopyU16ArrayHolder((U16ArrayHolder*)dst, (const U16ArrayHolder*)src);  // warm 100
            ++src;  // warm 100
            ++dst;  // warm 100
        } while ((left -= sizeof(U16Holder)) != 0);  // warm 100
        old = vec->mData;  // warm 100
        if (vec->mCount != 0) {  // warm 100
            s64 n = vec->mCount * (s32)sizeof(U16Holder);  // warm 100
            U16Holder* it = old;  // warm 100
#pragma nounroll
            do {  // warm 100
                it->Destroy();  // warm 100
                ++it;  // warm 100
            } while ((n -= sizeof(U16Holder)) != 0);  // warm 100
            old = vec->mData;  // warm 100
        }  // warm 100
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
