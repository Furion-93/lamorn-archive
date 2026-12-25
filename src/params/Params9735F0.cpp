// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params9735F0 : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u8 unk9C[0xC];
    u32 mUnkA8;  // 0xA8
    u8 unkAC[0x4];
    u32 mUnkB0;  // 0xB0

    bool Load();  // 0x71009735F0
};

// 0x71009735F0
bool Params9735F0::Load() {
    const ParamSet& p = *mParams;
    mUnk88 = p.GetSel(0x228A335D);
    mUnk8C = p.GetSel(0xBCA078F7);
    mUnk90 = p.GetSel(0x21C57D2B);
    mUnk94 = p.GetSel(0xA60A6693);
    mUnk98 = p.GetSel(0xD0368513);
    mUnkA8 = p.GetSel(0x949E5BBE);
    mUnkB0 = p.GetSel(0xE860F513);
    return mUnk88 != (u32)-1 && mUnk8C != (u32)-1 && mUnk90 != (u32)-1 && mUnk94 != (u32)-1 && mUnk98 != (u32)-1 && mUnkA8 != (u32)-1 && mUnkB0 != (u32)-1;
}
