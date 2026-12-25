// A little-endian bit field of up to four bytes (byte count first, longer ones are skipped), followed
// by a word that is read and dropped. Names are guesses.
#include "game/InputStream.h"

void ReadByteFlags(u32* flags, CInputStream& in);  // 0x710034A860

// 0x710034A860
void ReadByteFlags(u32* flags, CInputStream& in) {
    *flags = 0;
    u32 count = in.ReadLongInline();  // inline ReadLongInline
    if (count < 5) {
#pragma clang loop unroll(disable)
        for (u32 shift = 0; count != 0; count--, shift += 8)
            *flags |= (u32)in.ReadByteInline() << (shift & 31);  // inline ReadByteInline
    } else {
        in.Skip(count);  // cold
    }
    in.ReadLongInline();  // inline ReadLongInline
}
