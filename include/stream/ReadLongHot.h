#pragma once
// ReadLong's body for callers whose profile only saw in-memory, native-order streams: the buffered
// read and the byte swap are both cold blocks.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

inline u32 ReadLongHot(CInputStream& in) {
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
    return value;
}
