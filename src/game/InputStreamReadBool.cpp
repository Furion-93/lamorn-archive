// CInputStream::ReadBool: a one-byte flag, the unbuffered case through Read.
#include "game/InputStream.h"

// 0x71005955E4
bool CInputStream::ReadBool() {
    u8 value = 0;
    if (mInMemory) {
        value = *(const u8*)(mData + mPos);
        mPos += 1;
        mTotalRead += 1;
    } else {
        Read(&value, 1, 0);  // cold
    }
    return value != 0;
}
