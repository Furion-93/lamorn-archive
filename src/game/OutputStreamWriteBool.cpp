// COutputStream::WriteBool and WriteU8 (separate from OutputStreamWrite.cpp so FlushBuffer stays a call).
#include "game/OutputStream.h"

// 0x71002CD6BC
[[gnu::cold]] void COutputStream::WriteBool(bool value) {  // hot 10000
    if (mPos >= mCapacity)  // hot
        FlushBuffer();  // warm 300
    u64 pos = mPos;
    mPos = pos + 1;
    mTotalWritten += 1;
    mData[pos] = value;
}

// 0x71002CEB38
[[gnu::cold]] void COutputStream::WriteU8(const u8* value) {  // hot 10000
    u8 v = *value;
    if (mPos >= mCapacity)  // hot
        FlushBuffer();  // warm 300
    u64 pos = mPos;
    mTotalWritten += 1;
    mPos = pos + 1;
    mData[pos] = v;
}
