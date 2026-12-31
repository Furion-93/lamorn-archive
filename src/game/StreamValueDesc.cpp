// Reads a key of a curve (CurveKey) from a stream: x, y and the modes of its two tangents; the tangents themselves are
// only there for the mode 5, the others are computed later (CurveTangents.cpp). Names are guesses.
#include "game/InputStream.h"
#include "math/KeyedCurve.h"

static constexpr u32 kTangentFromFile = 5;

// CurveKey as the reader sees it: numbers as they are in the stream, the modes in bit fields of one word
struct RawCurveKey {
    u32 mX;                 // 0x00
    u32 mY;                 // 0x04
    u32 mInMode : 8;        // 0x08
    u32 mOutMode : 8;
    u32 mNeedsTangents : 1;
    u32 mRest : 15;
    u32 mIn[2];             // 0x0C
    u32 mOut[2];            // 0x14
};
static_assert(sizeof(RawCurveKey) == sizeof(CurveKey));

namespace {

// ReadLongInline with the swap for big-endian data out of line
// profile: _ZN12_GLOBAL__N_18ReadLongEP12CInputStream
inline u32 ReadLong(CInputStream* in) {
    u32 value = 0;
    if (in->mInMemory) {
        value = *(const u32*)(in->mData + in->mPos);
        in->mPos += 4;
        in->mTotalRead += 4;
    } else {
        in->Read(&value, 4, 0);  // cold
    }
    if (in->mNativeOrder == 0)
        value = __builtin_bswap32(value);  // cold
    return value;
}

// profile: _ZN12_GLOBAL__N_18ReadByteEP12CInputStream
inline u8 ReadByte(CInputStream* in) {
    u8 value = 0;
    if (in->mInMemory) {
        value = *(const u8*)(in->mData + in->mPos);
        in->mPos += 1;
        in->mTotalRead += 1;
    } else {
        in->Read(&value, 1, 0);  // cold
    }
    return value;
}

}  // namespace

void ReadCurveKey(RawCurveKey* key, CInputStream* in)
    __asm__("_Z19ReadStreamValueDescP15StreamValueDescP12CInputStream");  // 0x71001E3220

// 0x71001E3220
void ReadCurveKey(RawCurveKey* key, CInputStream* in) {
    key->mX = ReadLong(in);  // hot
    key->mY = ReadLong(in);
    key->mInMode = ReadByte(in);
    u8 outMode = ReadByte(in);
    key->mIn[0] = 0;
    key->mIn[1] = 0;
    key->mOut[0] = 0;
    key->mOut[1] = 0;
    key->mOutMode = outMode;
    key->mNeedsTangents = 1;
    if (key->mInMode == kTangentFromFile) {
        u32 x = ReadLong(in);
        u32 y = ReadLong(in);
        key->mIn[0] = x;
        key->mIn[1] = y;
    }
    if (key->mOutMode == kTangentFromFile) {
        u32 x = ReadLong(in);
        u32 y = ReadLong(in);
        key->mOut[0] = x;
        key->mOut[1] = y;
    }
}

struct StreamLongs5 {
    u32 mValues[5];
};

void ReadStreamLongs5(StreamLongs5* out, CInputStream* in);  // 0x71000FFAA8

// 0x71000FFAA8
void ReadStreamLongs5(StreamLongs5* out, CInputStream* in) {
    out->mValues[0] = ReadLong(in);  // hot
    out->mValues[1] = ReadLong(in);
    out->mValues[2] = ReadLong(in);
    out->mValues[3] = ReadLong(in);
    out->mValues[4] = ReadLong(in);
}
