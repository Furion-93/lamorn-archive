#pragma once
// shape: 0x71003A5260
// member: LoadResult (CInputStream& in)
// refs: _ _ _ _
// attrs: cold
//
// SkipPropertiesRareResult (SkipPropertiesRareResult.h) with the count read inline (the Read is the
// coldest block): the property loop ran rarely and sits after the return. Every copy is identical
// (one function, the others become D). The function never ran in the original's profile.
// The byte swap is a cold branch (the data is in native order): SimplifyCFG keeps a predictable
// branch, and early if-conversion turns it into `csel value, swapped, ne` like the original; a
// `?:` becomes `csel swapped, value, eq`.
#include "shapes/SkipPropertiesResult.h"

// CInputStream::ReadShortInline with the Read cold
[[gnu::always_inline]] inline u16 SkipRareReadShort(CInputStream& in) {
    u16 value = 0;
    if (in.mInMemory) {
        value = *(const u16*)(in.mData + in.mPos);
        in.mPos += 2;
        in.mTotalRead += 2;
    } else {
        in.Read(&value, 2, 0);  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap16(value);  // cold
    return value;
}

[[gnu::always_inline]] inline LoadResult SkipPropertiesRareInline(CInputStream& in) {
    u32 count = SkipRareReadShort(in);
    for (u32 i = 0; i != count; i++) {  // warm 1
        in.ReadLong();  // warm 1
        in.Skip(in.ReadShort());  // cold
    }
    return {true, nullptr};
}
