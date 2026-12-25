// Builds a pair of compact lists (CopyListAF66B8.cpp) from a required and an optional source list;
// without the second source the second list is left empty with extra value -1. Names are guesses.
#include "types.h"

struct SrcEntryAF66B8 {
    u64 mUnk00;
    u64 mA;      // 0x08
    u64 mUnk10;
    u32 mB;      // 0x18
    u32 mUnk1C;
    u32 mC;      // 0x20
    u32 mUnk24;
};

struct SrcListAF66B8 {
    u32 mCount;                    // 0x00
    u32 mUnk04;
    SrcEntryAF66B8 mEntries[2];    // 0x08
    u32 mExtra;                    // 0x58
};

struct DstEntryAF66B8 {
    u64 mA;
    u32 mB;
    u32 mC;
};

struct DstListAF66B8 {
    s32 mCount;                  // 0x00
    u32 mUnk04;
    DstEntryAF66B8 mEntries[2];  // 0x08
    u32 mExtra;                  // 0x28
};

void CopyListAF66B8(DstListAF66B8* dst, const SrcListAF66B8* src);  // 0x7100AF66B8

struct ListPairB7E0B8 {
    DstListAF66B8 mFirst;   // 0x00
    DstListAF66B8 mSecond;  // 0x30
};

void InitListPairB7E0B8(ListPairB7E0B8* self, const SrcListAF66B8* first, const SrcListAF66B8* second);  // 0x7100B7E0B8

// the body of CopyListAF66B8, inlined here
static inline void CopyListInlineB7E0B8(DstListAF66B8* dst, const SrcListAF66B8* src) {
    dst->mCount = 0;
    dst->mExtra = src->mExtra;
    DstEntryAF66B8* entries = dst->mEntries;
    for (u64 i = 0; i < src->mCount; i++) {
        DstEntryAF66B8 e;
        e.mA = src->mEntries[i].mA;
        e.mB = src->mEntries[i].mB;
        e.mC = src->mEntries[i].mC;
        DstEntryAF66B8& slot = entries[dst->mCount];
        slot.mA = e.mA;
        slot.mB = e.mB;
        slot.mC = e.mC;
        dst->mCount++;
    }
}

// 0x7100B7E0B8
void InitListPairB7E0B8(ListPairB7E0B8* self, const SrcListAF66B8* first, const SrcListAF66B8* second) {
    CopyListInlineB7E0B8(&self->mFirst, first);
    if (second) {
        CopyListAF66B8(&self->mSecond, second);  // cold
    } else {
        self->mSecond.mCount = 0;
        self->mSecond.mExtra = 0xFFFFFFFF;
    }
}
