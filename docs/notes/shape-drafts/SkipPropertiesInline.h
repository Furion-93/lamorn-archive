#pragma once
// shape: 0x71003C1B74
// member: LoadResult (CInputStream& in)
// refs: _ _ _
// profile: hot
//
// SkipPropertiesResult (SkipPropertiesResult.h) with the stream reads inlined: a loader for an object
// type without properties that returns {true, null}. The stream is in memory in the usual case (the
// Read calls are cold). Every copy is identical (one function, the others become D).
// Draft: the byte swaps (cold branches) now match; the original still keeps the stream, counter and
// length in caller-saved registers and spills them only in the cold blocks, clang uses x19-x23 even
// with `// hot 100000` and the skip loop `warm 1` (docs/compiler.md).
#include "shapes/SkipPropertiesResult.h"

// CInputStream::ReadShortInline with the Read cold
[[gnu::always_inline]] inline u16 SkipPropsReadShort(CInputStream& in) {  // hot 100000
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

// CInputStream::ReadLongInline (value unused) with the Read cold
[[gnu::always_inline]] inline void SkipPropsReadLong(CInputStream& in) {  // hot 100000
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap32(value);  // cold
    (void)value;
}

// CInputStream::SkipInline with the refill cold
[[gnu::always_inline]] inline bool SkipPropsSkip(CInputStream& in, u64 count) {  // hot 100000
    u64 pos = in.mPos;
    for (u64 left = count; left != 0;) {  // warm 1
        u64 avail = in.mSize - pos;  // warm 1
        u64 step = left < avail ? left : avail;  // warm 1
        if (step == 0) {  // warm 1
            if (!in.SkipUnbuffered(left))  // cold
                return false;  // cold
            break;  // cold
        }
        pos += step;  // warm 1
        left -= step;  // warm 1
    }
    in.mPos = pos;
    in.mTotalRead += count;
    return true;
}

[[gnu::always_inline]] inline LoadResult SkipPropertiesInline(CInputStream& in) {  // hot 100000
    u16 count = SkipPropsReadShort(in);
    for (u32 i = 0; i < count; i++) {
        SkipPropsReadLong(in);
        SkipPropsSkip(in, SkipPropsReadShort(in));
    }
    return {true, nullptr};
}
