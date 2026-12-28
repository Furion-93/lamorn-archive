// Reads two u32s from a stream. Names are guesses.
#include "game/InputStream.h"

struct U32Pair {
    u32 a;
    u32 b;
};

void ReadU32Pair(U32Pair* out, CInputStream& in)
    __asm__("_Z11ReadU32PairP13U32Pair4CE78CR12CInputStream");  // 0x71004CE78C

// m: the original keeps the stream in x8 (not x1); register choice only
// 0x71004CE78C
void ReadU32Pair(U32Pair* out, CInputStream& in) {  // hot 100000
    out->a = in.ReadLongInline();  // inline ReadLongInline
    out->b = in.ReadLongInline();  // inline ReadLongInline
}
