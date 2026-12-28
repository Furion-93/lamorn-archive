#pragma once
// A list of entries that is copied into another form. Names are guesses.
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
