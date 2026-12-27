// Writes one byte to a COutputStream, flushing a full buffer first. Names are guesses.
#include "game/OutputStream.h"

void WriteByte(COutputStream* out, const u8* value) __asm__("_Z13PutByte92C690P13COutputStreamPKh");

// 0x710092C690
[[gnu::cold]] void WriteByte(COutputStream* out, const u8* value) {  // hot
    u64 pos = out->mPos;
    u8 byte = *value;
    if (pos >= out->mCapacity) {
        out->FlushBuffer();  // warm 100
        pos = out->mPos;  // warm 100
    }
    out->mTotalWritten += 1;
    out->mPos = pos + 1;
    out->mData[pos] = byte;
}
