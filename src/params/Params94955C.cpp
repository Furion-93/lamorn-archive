// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params94955C : ParamUser {
    u8 unk28[0x20];
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58

    bool Load();  // 0x710094955C
};

// 0x710094955C
bool Params94955C::Load() {
    const ParamSet& p = *mParams;
    mUnk48 = p.GetSel(0x2095A979);
    mUnk4C = p.GetSel(0xD0368513);
    mUnk50 = p.GetSel(0x228A335D);
    mUnk54 = p.GetSel(0x71A1C997);
    mUnk58 = p.GetSel(0xB1A9ECED);
    return mUnk48 != (u32)-1 && mUnk4C != (u32)-1 && mUnk50 != (u32)-1 && mUnk54 != (u32)-1 && mUnk58 != (u32)-1;
}
