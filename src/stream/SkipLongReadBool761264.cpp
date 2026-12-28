// Skips a 32-bit value of a stream and reads a one-byte flag. Names are guesses.
#include "game/InputStream.h"

bool SkipLongReadBool(CInputStream& in) __asm__("_Z22SkipLongReadBool761264R12CInputStream");  // 0x7100761264

// m: block order and stack slots (the original puts the bool slow path right after the long slow path)
// 0x7100761264
bool SkipLongReadBool(CInputStream& in) {  // hot 100000
    u32 skipped = 0;
    if (in.mInMemory) {
        in.mPos += 4;
        in.mTotalRead += 4;
    } else {
        in.Read(&skipped, 4, 0);  // cold
    }
    u8 value;
    if (in.mInMemory) {
        value = in.mData[in.mPos];
        in.mPos += 1;
        in.mTotalRead += 1;
    } else {
        u8 buf = 0;  // cold
        in.Read(&buf, 1, 0);  // cold
        value = buf;  // cold
    }
    return value != 0;
}
