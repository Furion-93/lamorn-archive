#pragma once
// Inline stream reads where the stream is expected in native byte order: the byte swap and the
// buffered Read are cold paths (the layout of the fixed-record readers around 0x71003BCAD4).
#include "game/InputStream.h"

inline u32 ReadLongNative(CInputStream& in) {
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

inline u16 ReadShortNative(CInputStream& in) {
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

inline bool ReadBoolNative(CInputStream& in) {
    u8 value = 0;
    if (in.mInMemory) {
        value = *(const u8*)(in.mData + in.mPos);
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        in.Read(&value, 1, 0);  // cold
    }
    return value != 0;
}
