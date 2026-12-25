// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params8E1C68 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C

    bool Load();  // 0x71008E1C68
};

// 0x71008E1C68
bool Params8E1C68::Load() {
    const ParamSet& p = *mParams;
    mUnk80 = p.GetSel(0xBCA078F7);
    mUnk84 = p.GetSel(0x986AD9EA);
    mUnk88 = p.GetSel(0xA60A6693);
    mUnk8C = p.GetSel(0xD5DCB013);
    return mUnk80 != (u32)-1 && mUnk84 != (u32)-1 && mUnk88 != (u32)-1 && mUnk8C != (u32)-1;
}
