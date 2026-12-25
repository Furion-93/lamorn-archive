// Writes one byte to an output stream, flushing a full buffer first (work3). Names are guesses.
#include "game/OutputStream.h"

void PutByteB7DEF0(COutputStream* out, const u8* value);  // 0x7100B7DEF0

// 0x7100B7DEF0
[[gnu::cold]] void PutByteB7DEF0(COutputStream* out, const u8* value) {  // hot
    u8 v = *value;
    if (out->mPos >= out->mCapacity)
        out->FlushBuffer();  // cold
    u64 pos = out->mPos;
    out->mTotalWritten++;
    out->mPos = pos + 1;
    out->mData[pos] = v;
}
