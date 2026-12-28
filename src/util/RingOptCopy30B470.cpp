// Copies a range of a ring buffer of {key, optional 0x30-byte value} items (given as two
// {ring, index} iterators) into a plain array. Names are guesses.
#include "types.h"

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct OptItem {
    u32 mKey;          // 0x00
    u8 mValue[0x30];   // 0x04
    u8 mValid;         // 0x34
};

struct Ring {
    OptItem* mData;  // 0x00
    u64 mStart;      // 0x08
    u64 mUnk10;
    s32 mCapacity;   // 0x18

    OptItem* At(u64 i) {
        u64 phys = mStart + i;
        if (phys >= (u64)(s64)mCapacity)
            phys = i + (mStart - (s64)mCapacity);
        return &mData[phys];
    }
};

void CopyRingRange(Ring* ring, u64 i, Ring* endRing, u64 end, OptItem* dst)
    __asm__("_Z19CopyRingRange30B470P10Ring30B470mS0_mP13OptItem30B470");  // 0x710030B470

// M: the original tests the end iterator in another form and reloads the valid flag.
// 0x710030B470
void CopyRingRange(Ring* ring, u64 i, Ring* endRing, u64 end, OptItem* dst) {
    for (; ring != endRing || i != end; ++i, ++dst) {
        OptItem* src = ring->At(i);
        dst->mKey = src->mKey;
        dst->mValid = src->mValid;
        if (src->mValid)
            CopyBytes(dst->mValue, src->mValue, sizeof(dst->mValue));
    }
}
