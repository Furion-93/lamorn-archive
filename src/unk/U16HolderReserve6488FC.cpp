// Reserve of a {count, capacity, data} vector of 0x30-byte objects copied with
// CopyU16ArrayHolderA81F70 and destroyed through their virtual slot 0. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct U16ArrayHolderA81F70;
void CopyU16ArrayHolderA81F70(U16ArrayHolderA81F70* self, const U16ArrayHolderA81F70* o);  // 0x7100A81F70

struct U16Holder6488FC {
    virtual void Destroy();
    u8 mBody[0x28];
};

struct U16HolderVector6488FC {
    s32 mCount;
    s32 mCapacity;
    U16Holder6488FC* mData;  // 0x08
};

void ReserveU16Holders6488FC(U16HolderVector6488FC* vec, u64 cap);  // 0x71006488FC

// 0x71006488FC
[[gnu::cold]] void ReserveU16Holders6488FC(U16HolderVector6488FC* vec, u64 cap) { // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    U16Holder6488FC* data = (U16Holder6488FC*)AllocTagged(cap * sizeof(U16Holder6488FC), 2, 1, 8, "NA(0)", "uint8");
    U16Holder6488FC* old = vec->mData;
    if (vec->mCount != 0) {
        s64 left = vec->mCount * (s32)sizeof(U16Holder6488FC);  // warm 100
        U16Holder6488FC* src = old;  // warm 100
        U16Holder6488FC* dst = data;  // warm 100
#pragma nounroll
        do {  // warm 100
            CopyU16ArrayHolderA81F70((U16ArrayHolderA81F70*)dst, (const U16ArrayHolderA81F70*)src);  // warm 100
            ++src;  // warm 100
            ++dst;  // warm 100
        } while ((left -= sizeof(U16Holder6488FC)) != 0);  // warm 100
        old = vec->mData;  // warm 100
        if (vec->mCount != 0) {  // warm 100
            s64 n = vec->mCount * (s32)sizeof(U16Holder6488FC);  // warm 100
            U16Holder6488FC* it = old;  // warm 100
#pragma nounroll
            do {  // warm 100
                it->Destroy();  // warm 100
                ++it;  // warm 100
            } while ((n -= sizeof(U16Holder6488FC)) != 0);  // warm 100
            old = vec->mData;  // warm 100
        }  // warm 100
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
