// Whether a fixed array of u32 values (count +0x40, values +0x44) contains a value. Names are guesses.
#include "unk/ParamSet.h"

struct Values856F20 {
    u8 unk00[0x40];
    s32 mCount;       // 0x40
    u32 mValues[1];   // 0x44

    bool Contains(u32 value) const;  // 0x7100856F20
};

// 0x7100856F20
bool Values856F20::Contains(u32 value) const {
    const u32* end = mValues + mCount;
    return FindKey(mValues, end, value) != end;
}
