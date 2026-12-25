// Reads a list of 0x74-byte records from a stream and appends them to an array: a count, then per record a
// word, six words (ReadU32x6), a word, up to four sub lists of up to two values (Fn_7100538058 each), up to
// two values and up to four floats. Called from Fn_71005373BC. Names are guesses.
#include "game/PropertyStream.h"
#include "util/VectorInsert.h"  // placement new

template <class T, int N>
struct FixedVec537B24 {
    s32 mCount;
    T mItems[N];

    FixedVec537B24() = default;
    FixedVec537B24(const FixedVec537B24& other) : mCount(other.mCount) {
#pragma nounroll
        for (s64 i = 0; i != mCount; i++)
            mItems[i] = other.mItems[i];
    }
    FixedVec537B24& operator=(const FixedVec537B24& other) {
        mCount = other.mCount;
#pragma nounroll
        for (s32 i = 0; i < mCount; i++)
            mItems[i] = other.mItems[i];
        return *this;
    }
};

typedef FixedVec537B24<u32, 2> Values537B24;

struct Record537B24 {
    u32 mHead[8];                              // 0x00
    FixedVec537B24<Values537B24, 4> mLists;    // 0x20
    Values537B24 mValues;                      // 0x54
    FixedVec537B24<f32, 4> mFloats;            // 0x60
};
static_assert(sizeof(Record537B24) == 0x74);

struct Records537B24 {
    s32 mCount;
    s32 mCapacity;
    Record537B24* mData;  // 0x08
};

s32 GetLong537B24(CInputStream& in, const void* type) __asm__("fn_710058AEC0");  // 0x710058AEC0
void Reserve537B24(Records537B24* a, s64 count) __asm__("Fn_710053813C");         // 0x710053813C
void ReadU32x6_537B24(u32* out, CInputStream& in) __asm__("_Z9ReadU32x6PjR12CInputStream");  // 0x71003D4670
void ReadValue537B24(u32* out, CInputStream& in) __asm__("Fn_7100538058");          // 0x7100538058

void LoadRecords537B24(Records537B24* self, CInputStream& in) __asm__("Fn_7100537B24");  // 0x7100537B24

// M: equiv REAL-EQUAL on tools/synth/LoadRecords537B24.py (84 %, stream readers native), breaks caught
// 0x7100537B24
void LoadRecords537B24(Records537B24* self, CInputStream& in) {
    Record537B24 rec;
    s32 n = GetLong537B24(in, &rec);
    Reserve537B24(self, self->mCount + (s64)n);
    if (n < 1)
        return;
    for (s32 i = 0; i != n; i++) {
        rec.mHead[0] = ReadLongColdSwap(in);
        ReadU32x6_537B24(&rec.mHead[1], in);
        rec.mHead[7] = ReadLongColdSwap(in);
        rec.mLists.mCount = ReadLongColdSwap(in);
        for (s64 j = 0; j < rec.mLists.mCount; j++) {
            Values537B24 list;
            list.mCount = ReadLongColdSwap(in);
            for (s32 k = 0; k < list.mCount; k++) {
                u32 v;
                ReadValue537B24(&v, in);
                list.mItems[k] = v;
            }
            rec.mLists.mItems[j] = list;
        }
        rec.mValues.mCount = ReadLongColdSwap(in);
        for (s64 j = 0; j < rec.mValues.mCount; j++) {
            u32 v;
            ReadValue537B24(&v, in);
            rec.mValues.mItems[j] = v;
        }
        rec.mFloats.mCount = ReadLongColdSwap(in);
        for (s64 j = 0; j < rec.mFloats.mCount; j++)
            rec.mFloats.mItems[j] = __builtin_bit_cast(f32, ReadLongColdSwap(in));
        if (self->mCount >= self->mCapacity)
            Reserve537B24(self, self->mCapacity ? self->mCapacity * 2 : 4);
        new (&self->mData[self->mCount++]) Record537B24(rec);
    }
}
