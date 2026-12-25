// Writes a {u32, u16, u16, u64} record to an output stream: the u32 and the u16s in the stream's byte
// order, the u64 as it is in memory. Names are guesses.
// m: the u32 select uses the opposite condition (as PutU32Pair92C494) and the u16 temporaries are
// stored before the swap test (the original stores them after it, in the other stack slot order).
#include "game/OutputStream.h"

struct Record2CDAFC {
    u32 mId;     // 0x00
    u16 mUnk04;  // 0x04
    u16 mUnk06;  // 0x06
    u64 mUnk08;  // 0x08
};

void PutRecord2CDAFC(const Record2CDAFC* r, COutputStream* out);  // 0x71002CDAFC

// 0x71002CDAFC
void PutRecord2CDAFC(const Record2CDAFC* r, COutputStream* out) {  // hot
    u32 id;
    if (out->mNativeOrder != 0)
        id = r->mId;
    else
        id = __builtin_bswap32(r->mId);  // cold
    out->mTotalWritten += 4;
    out->WriteRawWarm(&id, 4);
    out->WriteShortBranchWarm(r->mUnk04);
    out->WriteShortBranchWarm(r->mUnk06);
    out->mTotalWritten += 8;
    out->WriteRawWarm(&r->mUnk08, 8);
}
