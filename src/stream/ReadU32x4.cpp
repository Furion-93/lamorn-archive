// Reads four u32 in a row (a colour or a vector of four as raw words), the stream reads inline. The
// big-endian swap and reads past the memory buffer never ran in the original's profile. 4 identical
// copies. Names are guesses.
#include "stream/ReadLongHot.h"

void ReadU32x4(u32* out, CInputStream& in);  // 0x710032F15C

// 0x710032F15C
[[gnu::cold]] void ReadU32x4(u32* out, CInputStream& in) {
    out[0] = ReadLongRare(in);
    out[1] = ReadLongRare(in);
    out[2] = ReadLongRare(in);
    out[3] = ReadLongRare(in);
}

void ReadU32x6(u32* out, CInputStream& in);  // 0x71003D4670

// 0x71003D4670
[[gnu::cold]] void ReadU32x6(u32* out, CInputStream& in) {
    out[0] = ReadLongRare(in);
    out[1] = ReadLongRare(in);
    out[2] = ReadLongRare(in);
    out[3] = ReadLongRare(in);
    out[4] = ReadLongRare(in);
    out[5] = ReadLongRare(in);
}
