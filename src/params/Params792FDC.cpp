// ParamSet loader: copies values from the object's ParamSet by name hash and stops at the
// first missing value that it checks. Names are guesses.
#include "unk/ParamSet.h"

struct Params792FDC : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C

    bool Load();  // 0x7100792FDC
};

// 0x7100792FDC
bool Params792FDC::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk88 = p.Lookup(0x21C57D2B);
    if (mUnk88 == (u32)-1)
        return false;
    mUnk8C = p.Lookup(0xBCA078F7);
    if (mUnk8C == (u32)-1)
        return false;
    mUnk90 = p.Lookup(0xA60A6693);
    if (mUnk90 == (u32)-1)
        return false;
    mUnk94 = p.Lookup(0xD0368513);
    mUnk98 = p.Lookup(0x2D0F036C);
    mUnk9C = p.Lookup(0x87CF06DF);
    return true;
}
