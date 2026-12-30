#pragma once
// CInputStream read bodies for callers whose profile only saw in-memory, native-order streams: the
// buffered read and the byte swap are both cold blocks (ReadLongHot for u32).
#include "math/MinMax.h"
#include "stream/ReadLongHot.h"

inline u16 ReadShortHot(CInputStream& in) {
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

inline u8 ReadByteHot(CInputStream& in) {
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // cold
    }
    return value;
}

inline bool ReadBoolHot(CInputStream& in) {
    return ReadByteHot(in) != 0;
}

// Skip's body with the unbuffered fallback cold
inline bool SkipHot(CInputStream& in, u64 count) {
    u64 pos = in.mPos;
    for (u64 left = count; left != 0;) {
        u64 avail = in.mSize - pos;
        u64 step = SmallerOf(left, avail);
        if (step == 0) {
            if (!in.SkipUnbuffered(left))  // cold
                return false;  // cold
            break;  // cold
        }
        pos += step;
        left -= step;
    }
    in.mPos = pos;
    in.mTotalRead += count;
    return true;
}
