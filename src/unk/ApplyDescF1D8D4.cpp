// Applies a description (five optional floats, indexed u32 overrides, 24-byte entries) to a state
// object; mode 1 resets the state first. Names are guesses.
#include "types.h"

template <typename T>
struct CountedSpan {
    s32 mCount;
    T* mData;
};

struct IndexedValue {
    u32 mIndex;
    u32 mValue;
};

struct EntryHead {
    u64 mA;
    u64 mB;
};

struct Entry {
    EntryHead mHead;  // 0x00
    u32 mC;           // 0x10
    u32 mD;           // 0x14
};

struct Desc {
    f32 mFloats[5];                     // 0x00
    u8 mHasFloat[5];                    // 0x14
    u8 mUnk19[0x30 - 0x19];
    CountedSpan<Entry> mEntries;        // 0x30
    u8 mUnk40[0x50 - 0x40];
    CountedSpan<IndexedValue> mValues;  // 0x50
    u32 mUnk60;                         // 0x60
    u8 mUnk64;                          // 0x64
};

struct State {
    u32 mUnk00;
    u32 mValues[7];        // 0x04
    u16 mMask;             // 0x20
    s32 mEntryCount;       // 0x24
    Entry mEntries[0x40];  // 0x28 (count unknown)
    f32 mFloats[5];        // 0x628
    u32 mUnk63C;           // 0x63C
    u8 mUnk640;            // 0x640
};

void ApplyDesc(State* s, const Desc* d, s32 mode)
    __asm__("_Z15ApplyDescF1D8D4P11StateF1D8D4PK10DescF1D8D4i");  // 0x7100F1D8D4

// M: same operations; the entry loop compares against an end pointer instead of counting down
// bytes like the original, and the value loop swaps two registers.
// 0x7100F1D8D4
void ApplyDesc(State* s, const Desc* d, s32 mode) {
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
    for (const IndexedValue *v = d->mValues.mData, *end = v + d->mValues.mCount; v != end; ++v) {
        if (v->mIndex < 7)
            values[v->mIndex] = v->mValue;
    }
#pragma nounroll
    for (const Entry *e = d->mEntries.mData, *end = e + d->mEntries.mCount; e != end; ++e) {
        Entry tmp;
        tmp.mHead.mA = e->mHead.mA;
        tmp.mHead.mB = e->mHead.mB;
        tmp.mC = e->mC;
        tmp.mD = e->mD;
        Entry& dst = s->mEntries[s->mEntryCount];
        dst.mHead = tmp.mHead;
        dst.mC = tmp.mC;
        dst.mD = tmp.mD;
        s->mEntryCount++;
    }
}
