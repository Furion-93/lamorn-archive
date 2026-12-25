// Reads a small value descriptor from a stream: two longs, a type and a subtype byte, and for type /
// subtype 5 an extra pair of longs each. Names are guesses.
#include "game/InputStream.h"

struct StreamValueDesc {
    u32 mId;         // 0x00
    u32 mName;       // 0x04
    u32 mType : 8;   // 0x08
    u32 mSubType : 8;
    u32 mLoaded : 1;
    u32 mUnkBits : 15;
    u32 mTypeArgs[2];     // 0x0C, type 5 only
    u32 mSubTypeArgs[2];  // 0x14, subtype 5 only
};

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

void ReadStreamValueDesc(StreamValueDesc* out, CInputStream* in);  // 0x71001E3220

// 0x71001E3220
void ReadStreamValueDesc(StreamValueDesc* out, CInputStream* in) {
    out->mId = ReadLong(in);  // hot
    out->mName = ReadLong(in);
    out->mType = ReadByte(in);
    u8 sub = ReadByte(in);
    out->mTypeArgs[0] = 0;
    out->mTypeArgs[1] = 0;
    out->mSubTypeArgs[0] = 0;
    out->mSubTypeArgs[1] = 0;
    out->mSubType = sub;
    out->mLoaded = 1;
    if (out->mType == 5) {
        u32 a = ReadLong(in);
        u32 b = ReadLong(in);
        out->mTypeArgs[0] = a;
        out->mTypeArgs[1] = b;
    }
    if (out->mSubType == 5) {
        u32 a = ReadLong(in);
        u32 b = ReadLong(in);
        out->mSubTypeArgs[0] = a;
        out->mSubTypeArgs[1] = b;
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
