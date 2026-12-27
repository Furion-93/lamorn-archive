// ParamSet loader: copies values from the object's ParamSet by name hash and stops at the
// first missing value that it checks. Names are guesses.
#include "unk/ParamSet.h"

struct Params91B7EC : ParamUser {
    u8 unk28[0x78];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4

    bool Load();  // 0x710091B7EC
};

// 0x710091B7EC
bool Params91B7EC::Load() {  // hot 2
    const ParamSet& p = *mParams;
    mUnkA0 = p.Lookup(0x91E6BDC4);
    if (mUnkA0 == (u32)-1)
        return false;  // count 100
    mUnkA4 = p.Lookup(0xE860F513);
    return mUnkA4 != (u32)-1;
}
