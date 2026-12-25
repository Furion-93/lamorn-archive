// Reading a bool property from a stream (game/InputStream.h). Names are guesses.
#include "game/InputStream.h"

// 0x7100206710
void ReadBool(bool* out, CInputStream* in) {  // hot 10000
    u8 value = 0;
    if (in->mInMemory) {
        value = in->mData[in->mPos];
        in->mPos++;
        in->mTotalRead++;
    } else {
        in->Read(&value, 1, 0);  // cold
    }
    *out = value != 0;
}
