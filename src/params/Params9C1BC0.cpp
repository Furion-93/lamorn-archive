// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params9C1BC0 : ParamUser {
    u8 unk28[0x68];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u8 unk98[0x4];
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC

    bool Load();  // 0x71009C1BC0
};

// 0x71009C1BC0
bool Params9C1BC0::Load() {
    const ParamSet& p = *mParams;
    mUnk90 = p.GetSel(0xBCA078F7);
    mUnk94 = p.GetSel(0x2095A979);
    mUnkA0 = p.GetSel(0x02C9D30B);
    mUnkA8 = p.GetSel(0xD0368513);
    mUnk9C = p.GetSel(0x228A335D);
    mUnkAC = p.GetSel(0x8BB84EB1);
    mUnkA4 = p.GetSel(0x949E5BBE);
    return mUnk90 != (u32)-1 && mUnk94 != (u32)-1 && mUnkA0 != (u32)-1 && mUnkA8 != (u32)-1 && mUnk9C != (u32)-1 && mUnkAC != (u32)-1 && mUnkA4 != (u32)-1;
}
