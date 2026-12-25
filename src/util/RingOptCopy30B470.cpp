// Copies a range of a ring buffer of {key, optional 0x30-byte value} items (given as two
// {ring, index} iterators) into a plain array. Names are guesses.
#include "types.h"

void CopyBytes(void* dst, const void* src, size_t size) __asm__("memcpy");

struct OptItem30B470 {
    u32 mKey;          // 0x00
    u8 mValue[0x30];   // 0x04
    u8 mValid;         // 0x34
};

struct Ring30B470 {
    OptItem30B470* mData;  // 0x00
    u64 mStart;            // 0x08
    u64 mUnk10;
    s32 mCapacity;         // 0x18

    OptItem30B470* At(u64 i) {
        u64 phys = mStart + i;
        if (phys >= (u64)(s64)mCapacity)
            phys = i + (mStart - (s64)mCapacity);
        return &mData[phys];
    }
};

void CopyRingRange30B470(Ring30B470* ring, u64 i, Ring30B470* endRing, u64 end, OptItem30B470* dst);  // 0x710030B470

// M: the original tests the end iterator in another form and reloads the valid flag.
// 0x710030B470
void CopyRingRange30B470(Ring30B470* ring, u64 i, Ring30B470* endRing, u64 end, OptItem30B470* dst) {
    for (; ring != endRing || i != end; ++i, ++dst) {
        OptItem30B470* src = ring->At(i);
        dst->mKey = src->mKey;
        dst->mValid = src->mValid;
        if (src->mValid)
            CopyBytes(dst->mValue, src->mValue, sizeof(dst->mValue));
    }
}
