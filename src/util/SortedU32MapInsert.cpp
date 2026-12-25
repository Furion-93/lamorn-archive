// Map from sorted u32 keys to 64-bit values kept in two parallel arrays: find the value of a key,
// inserting the pair when the key is missing. Names are guesses.
#include "types.h"

struct U32GrowVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    void Grow(u64 n);  // 0x7100004820
};

struct U64GrowArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};

void GrowU64Array(U64GrowArray* self) __asm__("Fn_71001CEDB0");  // grows by one (src/shapes ArrayGrow)

struct SortedU32Map {
    U32GrowVector mKeys;    // 0x00
    U64GrowArray mValues;   // 0x10

    u64* FindOrInsert(const u32* key, const u64* value);  // 0x71001CD844
};

static inline u32* LowerBoundU32(u32* first, u32* last, u32 k) {
    s64 len = last - first;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        u32* mid = first + half;
        if (*mid < k) {
            first = mid + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    return first;
}

// M: lower_bound eor form (unreachable with LLVM 19)
// 0x71001CD844
u64* SortedU32Map::FindOrInsert(const u32* key, const u64* value) {
    u32* begin = mKeys.mData;
    u32* end = begin + mKeys.mCount;
    u32* it = LowerBoundU32(begin, end, *key);
    s64 idx = it - begin;
    u64* slot = mValues.mData + idx;
    if (it != end && !(*key < *it))
        return slot;
    {
        s64 n = mKeys.mCount;
        if ((u32)(n + 1) > (u32)mKeys.mCapacity)
            mKeys.Grow(1);  // cold
        for (s64 i = n - 1; i >= idx; i--)
            mKeys.mData[i + 1] = mKeys.mData[i];
        mKeys.mData[idx] = *key;
        mKeys.mCount++;
    }
    s64 vidx = slot - mValues.mData;
    {
        s64 n = mValues.mCount;
        if ((u32)(n + 1) > (u32)mValues.mCapacity)
            GrowU64Array(&mValues);  // cold
        for (s64 i = n - 1; i >= vidx; i--)
            mValues.mData[i + 1] = mValues.mData[i];
        mValues.mData[vidx] = *value;
        mValues.mCount++;
    }
    return mValues.mData + vidx;
}
