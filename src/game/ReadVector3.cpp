// Reading three 32-bit words (a vector property) from a stream. Names are guesses.
#include "game/InputStream.h"

struct StreamVec3 {
    u32 x, y, z;
};

// 0x710011F49C
void ReadVector3(StreamVec3* out, CInputStream* in) {
    u32 xBuf = 0;
    u32 x;
    if (in->mInMemory) {
        x = *(const u32*)(in->mData + in->mPos);
        in->mPos += 4;
        in->mTotalRead += 4;
    } else {
        in->Read(&xBuf, 4, 0);  // cold
        x = xBuf;             // cold
    }
    if (in->mNativeOrder == 0)
        x = __builtin_bswap32(x);  // cold
    out->x = x;
    u32 yBuf = 0;
    u32 y;
    if (in->mInMemory) {
        y = *(const u32*)(in->mData + in->mPos);
        in->mPos += 4;
        in->mTotalRead += 4;
    } else {
        in->Read(&yBuf, 4, 0);  // cold
        y = yBuf;             // cold
    }
    if (in->mNativeOrder == 0)
        y = __builtin_bswap32(y);  // cold
    out->y = y;
    u32 zBuf = 0;
    u32 z;
    if (in->mInMemory) {
        z = *(const u32*)(in->mData + in->mPos);
        in->mPos += 4;
        in->mTotalRead += 4;
    } else {
        in->Read(&zBuf, 4, 0);  // cold
        z = zBuf;             // cold
    }
    if (in->mNativeOrder == 0)
        z = __builtin_bswap32(z);  // cold
    out->z = z;
}
