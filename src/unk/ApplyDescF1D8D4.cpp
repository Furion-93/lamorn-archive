// Applies a description (five optional floats, indexed u32 overrides, 24-byte entries) to a state
// object; mode 1 resets the state first. Names are guesses.
#include "types.h"

template <typename T>
struct CountedSpanF1D8D4 {
    s32 mCount;
    T* mData;
};

struct IndexedValueF1D8D4 {
    u32 mIndex;
    u32 mValue;
};

struct EntryHeadF1D8D4 {
    u64 mA;
    u64 mB;
};

struct EntryF1D8D4 {
    EntryHeadF1D8D4 mHead;  // 0x00
    u32 mC;                 // 0x10
    u32 mD;                 // 0x14
};

struct DescF1D8D4 {
    f32 mFloats[5];                                // 0x00
    u8 mHasFloat[5];                               // 0x14
    u8 mUnk19[0x30 - 0x19];
    CountedSpanF1D8D4<EntryF1D8D4> mEntries;       // 0x30
    u8 mUnk40[0x50 - 0x40];
    CountedSpanF1D8D4<IndexedValueF1D8D4> mValues; // 0x50
    u32 mUnk60;                                    // 0x60
    u8 mUnk64;                                     // 0x64
};

struct StateF1D8D4 {
    u32 mUnk00;
    u32 mValues[7];             // 0x04
    u16 mMask;                  // 0x20
    s32 mEntryCount;            // 0x24
    EntryF1D8D4 mEntries[0x40]; // 0x28 (count unknown)
    f32 mFloats[5];             // 0x628
    u32 mUnk63C;                // 0x63C
    u8 mUnk640;                 // 0x640
};

void ApplyDescF1D8D4(StateF1D8D4* s, const DescF1D8D4* d, s32 mode);  // 0x7100F1D8D4

// M: same operations; the entry loop compares against an end pointer instead of counting down
// bytes like the original, and the value loop swaps two registers.
// 0x7100F1D8D4
void ApplyDescF1D8D4(StateF1D8D4* s, const DescF1D8D4* d, s32 mode) {
    if (mode == 1) {  // cold
        for (s32 i = 0; i < 7; i++)  // cold
            s->mValues[i] = 1;  // cold
        s->mMask = (u8)(d->mHasFloat[0] | d->mHasFloat[1] << 1 | d->mHasFloat[2] << 2 |  // cold
                        d->mHasFloat[3] << 3 | d->mHasFloat[4] << 4);  // cold
        s->mEntryCount = 0;  // cold
        s->mUnk640 = d->mUnk64;  // cold
    }
    s->mUnk63C = d->mUnk60;
    for (s32 i = 0; i < 5; i++) {
        u8 has = d->mHasFloat[i];
        f32 value = d->mFloats[i];
        s->mFloats[i] = has != 0 ? value : 0.0f;
    }
    u32* values = s->mValues;
#pragma nounroll
    for (const IndexedValueF1D8D4 *v = d->mValues.mData, *end = v + d->mValues.mCount; v != end; ++v) {
        if (v->mIndex < 7)
            values[v->mIndex] = v->mValue;
    }
#pragma nounroll
    for (const EntryF1D8D4 *e = d->mEntries.mData, *end = e + d->mEntries.mCount; e != end; ++e) {
        EntryF1D8D4 tmp;
        tmp.mHead.mA = e->mHead.mA;
        tmp.mHead.mB = e->mHead.mB;
        tmp.mC = e->mC;
        tmp.mD = e->mD;
        EntryF1D8D4& dst = s->mEntries[s->mEntryCount];
        dst.mHead = tmp.mHead;
        dst.mC = tmp.mC;
        dst.mD = tmp.mD;
        s->mEntryCount++;
    }
}
