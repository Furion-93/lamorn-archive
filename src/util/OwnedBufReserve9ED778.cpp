// Reserve of a {count, capacity, data} vector of {u32, u32, owned buffer} items: moved into the new
// buffer (the source item is cleared), the old buffers freed, then the old array. Three identical
// copies (D). Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedBuf9ED778 {
    u32 mUnk00;
    u32 mUnk04;
    void* mBuf;  // 0x08
};

struct OwnedBufVec9ED778 {
    s32 mCount;
    s32 mCapacity;
    OwnedBuf9ED778* mData;
};

void ReserveOwnedBufs9ED778(OwnedBufVec9ED778* v, u64 count) __asm__("Fn_71009ED778");
// 0x71009ED778
void ReserveOwnedBufs9ED778(OwnedBufVec9ED778* v, u64 count) {  // hot
    if ((u64)v->mCapacity >= count)
        return;
    OwnedBuf9ED778* data = (OwnedBuf9ED778*)operator new[](count * sizeof(OwnedBuf9ED778), "NA(0)", nullptr);
    OwnedBuf9ED778* old = v->mData;
    if (v->mCount != 0) {
        OwnedBuf9ED778* d = data;
#pragma nounroll
        for (OwnedBuf9ED778 *s = old, *end = old + v->mCount; s != end; ++s, ++d) {
            d->mUnk00 = s->mUnk00;
            d->mUnk04 = s->mUnk04;
            d->mBuf = s->mBuf;
            s->mUnk00 = 0;
            s->mUnk04 = 0;
            s->mBuf = nullptr;
        }
        old = v->mData;
        if (v->mCount != 0) {
            s64 left = v->mCount * (s32)sizeof(OwnedBuf9ED778);
            OwnedBuf9ED778* it = old;
#pragma nounroll
            do {
                Free(it->mBuf);
                ++it;
            } while ((left -= sizeof(OwnedBuf9ED778)) != 0);
            old = v->mData;
        }
    }
    Free(old);
    v->mData = data;
    v->mCapacity = count;
}
