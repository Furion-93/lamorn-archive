// Writes the pending bits of a bit writer (a big-endian 32-bit word, mFree bits still unused) to its
// stream, rounded up to whole bytes, then starts a new empty word. Names are guesses.
#include "game/OutputStream.h"

struct CBitWriter2CAEB4 {
    COutputStream* mStream;  // 0x00
    u32 mWord;               // 0x08
    u32 mFree;               // 0x0C
};

void FlushBits2CAEB4(CBitWriter2CAEB4* w);  // 0x71002CAEB4

// m: the original tests the low bits as a 32-bit register (tst w8, #7)
// 0x71002CAEB4
void FlushBits2CAEB4(CBitWriter2CAEB4* w) {  // hot
    if (w->mFree < 32) {
        w->mWord = __builtin_bswap32(w->mWord);  // cold
        u32 used = 32 - (u64)w->mFree;  // cold
        u64 bytes = used / 8 + ((used & 7) != 0);  // cold
        w->mStream->Write(&w->mWord, bytes);  // warm 100
        w->mWord = 0;  // warm 100
        w->mFree = 32;  // warm 100
    }
}
