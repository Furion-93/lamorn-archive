// Writes a {count, data} byte array: the count as a u32 in the stream's byte order, then each byte.
// Three identical copies (D). Names are guesses.
#include "game/OutputStream.h"

void PutByteB7DEF0(COutputStream* out, const u8* value);  // 0x7100B7DEF0

struct ByteArrayD5EFC0 {
    s32 mCount;
    u8* mData;  // 0x08
};

void PutBytesD5EFC0(const ByteArrayD5EFC0* a, COutputStream* out) __asm__("Fn_7100D5EFC0");
// 0x7100D5EFC0
void PutBytesD5EFC0(const ByteArrayD5EFC0* a, COutputStream* out) {
    u32 count = a->mCount;
    u32 v;
    if (out->mNativeOrder != 0)
        v = count;
    else
        v = __builtin_bswap32(count);  // cold
    out->Write(&v, 4);
    if (s64 n = a->mCount) {
        const u8* p = a->mData;
#pragma nounroll
        do {
            PutByteB7DEF0(out, p);
            ++p;
        } while (--n != 0);
    }
}
