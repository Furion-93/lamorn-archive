// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params88AD18 : ParamUser {
    u8 unk28[0x18];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50

    bool Load();  // 0x710088AD18
};

// 0x710088AD18
bool Params88AD18::Load() {
    const ParamSet& p = *mParams;
    mUnk40 = p.GetSel(0xBCA078F7);
    mUnk44 = p.GetSel(0x6548CFCC);
    mUnk48 = p.GetSel(0xD5DCB013);
    mUnk4C = p.GetSel(0x228A335D);
    mUnk50 = p.GetSel(0xD0368513);
    return mUnk40 != (u32)-1 && mUnk44 != (u32)-1 && mUnk48 != (u32)-1 && mUnk4C != (u32)-1 && mUnk50 != (u32)-1;
}
