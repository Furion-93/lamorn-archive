// CBitWriter::Flush: the bits that still wait go to the stream, filled up to whole bytes, and a new word starts. Names
// are guesses.
#include "game/BitWriter.h"

// m: the original tests the low bits as a 32-bit register (tst w8, #7)
// 0x71002CAEB4
void CBitWriter::Flush() {  // hot
    if (mFree < 32) {
        mWord = __builtin_bswap32(mWord);  // cold
        u32 used = 32 - (u64)mFree;  // cold
        u64 bytes = used / 8 + ((used & 7) != 0);  // cold
        mStream->Write(&mWord, bytes);  // warm 100
        mWord = 0;  // warm 100
        mFree = 32;  // warm 100
    }
}
