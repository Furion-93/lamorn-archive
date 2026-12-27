// Writes a GUID to an output stream: the numbers in the stream's byte order, the last eight bytes as they are. Names
// are guesses.
// m: the u32 select uses the opposite condition (as PutU32Pair92C494) and the u16 temporaries are
// stored before the swap test (the original stores them after it, in the other stack slot order).
#include "game/OutputStream.h"
#include "util/Guid.h"

void WriteGuid(const Guid* guid, COutputStream* out) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");

// 0x71002CDAFC
void WriteGuid(const Guid* guid, COutputStream* out) {  // hot
    u32 data1;
    if (out->mNativeOrder != 0)
        data1 = guid->data1;
    else
        data1 = __builtin_bswap32(guid->data1);  // cold
    out->mTotalWritten += 4;
    out->WriteRawWarm(&data1, 4);
    out->WriteShortBranchWarm(guid->data2);
    out->WriteShortBranchWarm(guid->data3);
    out->mTotalWritten += 8;
    out->WriteRawWarm(guid->data4, 8);
}
