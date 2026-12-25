// Reads four u32 in a row (a colour or a vector of four as raw words), the stream reads inline. The
// big-endian swap and reads past the memory buffer never ran in the original's profile. 4 identical
// copies. Names are guesses.
#include "stream/ReadLongHot.h"

void ReadU32x4(u32* out, CInputStream& in);  // 0x710032F15C

// 0x710032F15C
void ReadU32x4(u32* out, CInputStream& in) {
    out[0] = ReadLongHot(in);
    out[1] = ReadLongHot(in);
    out[2] = ReadLongHot(in);
    out[3] = ReadLongHot(in);
}

void ReadU32x6(u32* out, CInputStream& in);  // 0x71003D4670

// 0x71003D4670
void ReadU32x6(u32* out, CInputStream& in) {
    out[0] = ReadLongHot(in);
    out[1] = ReadLongHot(in);
    out[2] = ReadLongHot(in);
    out[3] = ReadLongHot(in);
    out[4] = ReadLongHot(in);
    out[5] = ReadLongHot(in);
}
