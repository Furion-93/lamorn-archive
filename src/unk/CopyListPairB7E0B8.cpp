// Builds a pair of compact lists (CopyListAF66B8.cpp) from a required and an optional source list;
// without the second source the second list is left empty with extra value -1. Names are guesses.
#include "types.h"

struct SrcEntry {
    u64 mUnk00;
    u64 mA;      // 0x08
    u64 mUnk10;
    u32 mB;      // 0x18
    u32 mUnk1C;
    u32 mC;      // 0x20
    u32 mUnk24;
};

struct SrcList {
    u32 mCount;            // 0x00
    u32 mUnk04;
    SrcEntry mEntries[2];  // 0x08
    u32 mExtra;            // 0x58
};

struct DstEntry {
    u64 mA;
    u32 mB;
    u32 mC;
};

struct DstList {
    s32 mCount;            // 0x00
    u32 mUnk04;
    DstEntry mEntries[2];  // 0x08
    u32 mExtra;            // 0x28
};

void CopyList(DstList* dst, const SrcList* src)
    __asm__("_Z14CopyListAF66B8P13DstListAF66B8PK13SrcListAF66B8");  // 0x7100AF66B8

struct ListPair {
    DstList mFirst;   // 0x00
    DstList mSecond;  // 0x30
};

void InitListPair(ListPair* self, const SrcList* first, const SrcList* second)
    __asm__("_Z18InitListPairB7E0B8P14ListPairB7E0B8PK13SrcListAF66B8S3_");  // 0x7100B7E0B8

// the body of CopyList, inlined here
static inline void CopyListInline(DstList* dst, const SrcList* src) {
    dst->mCount = 0;
    dst->mExtra = src->mExtra;
    DstEntry* entries = dst->mEntries;
    for (u64 i = 0; i < src->mCount; i++) {
        DstEntry e;
        e.mA = src->mEntries[i].mA;
        e.mB = src->mEntries[i].mB;
        e.mC = src->mEntries[i].mC;
        DstEntry& slot = entries[dst->mCount];
        slot.mA = e.mA;
        slot.mB = e.mB;
        slot.mC = e.mC;
        dst->mCount++;
    }
}

// 0x7100B7E0B8
void InitListPair(ListPair* self, const SrcList* first, const SrcList* second) {
    CopyListInline(&self->mFirst, first);
    if (second) {
        CopyList(&self->mSecond, second);  // cold
    } else {
        self->mSecond.mCount = 0;
        self->mSecond.mExtra = 0xFFFFFFFF;
    }
}
