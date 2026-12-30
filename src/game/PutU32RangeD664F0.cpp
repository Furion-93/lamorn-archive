// Writes the u32 values of [*begin, *end) to the stream in its byte order. Names are guesses.
#include "game/OutputStream.h"

void PutU32Range(COutputStream* out, u32* const* begin, u32* const* end)
    __asm__("_Z17PutU32RangeD664F0P13COutputStreamPKPjS3_");  // 0x7100D664F0

// 0x7100D664F0
void PutU32Range(COutputStream* out, u32* const* begin, u32* const* end) {  // hot
    u32* it = *begin;
    if (*end == it)
        return;
#pragma nounroll
    do {
        u32 v = *it;
        u32 buf;
        if (out->mNativeOrder != 0)
            buf = v;
        else
            buf = __builtin_bswap32(v);  // cold
        out->Write(&buf, 4);
        ++it;
    } while (it != *end);
}

void PutU16RangeD9A160(COutputStream* out, u16* const* begin, u16* const* end);  // 0x7100D9A160

// 0x7100D9A160
void PutU16RangeD9A160(COutputStream* out, u16* const* begin, u16* const* end) {  // hot
    u16* it = *begin;
    if (it == *end)
        return;
#pragma nounroll
    do {
        u16 v = *it;
        u16 buf;
        if (out->mNativeOrder != 0)
            buf = v;
        else
            buf = __builtin_bswap16(v);  // cold
        out->Write(&buf, 2);
        ++it;
    } while (it != *end);
}

void PutU16RangeE2D0A0(COutputStream* out, u16* const* begin, u16* const* end);  // 0x7100E2D0A0

// 0x7100E2D0A0
void PutU16RangeE2D0A0(COutputStream* out, u16* const* begin, u16* const* end) {  // hot
    u16* it = *begin;
    if (*end == it)
        return;
#pragma nounroll
    do {
        u16 v = *it;
        u16 buf;
        if (out->mNativeOrder != 0)
            buf = v;
        else
            buf = __builtin_bswap16(v);  // cold
        out->Write(&buf, 2);
        ++it;
    } while (it != *end);
}
