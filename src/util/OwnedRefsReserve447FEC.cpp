// Reserve of a {count, capacity, data} vector of owning pointers released through
// TwoRefs4480D0::Release (src/util/RefMembers.cpp). Names are guesses.
#include "memory/Alloc.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

struct TwoRefs4480D0 {
    void Release();  // 0x71004480D0
};

struct OwnedRefs {
    TwoRefs4480D0* mPtr;
};

struct OwnedRefsVector {
    s32 mCount;
    s32 mCapacity;
    OwnedRefs* mData;  // 0x08
};

void ReserveOwnedRefs(OwnedRefsVector* vec, u64 cap)
    __asm__("_Z22ReserveOwnedRefs447FECP21OwnedRefsVector447FECm");  // 0x7100447FEC

// 0x7100447FEC
[[gnu::cold]] void ReserveOwnedRefs(OwnedRefsVector* vec, u64 cap) {  // hot 10000
    typedef OwnedRefs T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    u64 bytes = cap * sizeof(T);
    T* data = bytes ? (T*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8") : nullptr;  // hot
    T* old = vec->mData;
    if (vec->mCount != 0) {
        s64 left = vec->mCount * (s32)sizeof(T);
        T* src = old;
        T* dst = data;
#pragma nounroll
        do {
            TwoRefs4480D0* p = src->mPtr;
            src->mPtr = nullptr;
            src++;
            (dst++)->mPtr = p;
        } while ((left -= sizeof(T)) != 0);
        old = vec->mData;
        if (vec->mCount != 0) {
            s64 n = vec->mCount * (s32)sizeof(T);
            T* it = old;
#pragma nounroll
            do {
                it = Opaque(it);
                if (TwoRefs4480D0* p = it->mPtr) {  // warm 2000
                    it->mPtr = nullptr;  // warm 900
                    p->Release();  // warm 900
                }
                ++it;  // warm 2000
            } while ((n -= sizeof(T)) != 0);  // warm 2000
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
