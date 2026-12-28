// Skips a long and reads the next one (ReadLongInline twice, spelled out). Names are guesses.
#include "game/InputStream.h"

u32 SkipLongReadLong(CInputStream& in) __asm__("_Z22SkipLongReadLong7E5114R12CInputStream");  // 0x71007E5114

// m: frame and spills (the original keeps the stream in x19 only around the second slow read) and
// the early load of mNativeOrder
// 0x71007E5114
u32 SkipLongReadLong(CInputStream& in) {  // hot 100000
    u32 skipped = 0;
    if (in.mInMemory) {
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&skipped, 4, 0);  // cold
    }
    u32 value = 0;
    if (in.mInMemory) {
        value = *(const u32*)(in.mData + in.mPos);
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&value, 4, 0);  // cold
    }
    if (in.mNativeOrder == 0)
        value = __builtin_bswap32(value);
    return value;
}
