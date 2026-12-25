// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params9489DC : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u8 unk48[0x4];
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50

    bool Load();  // 0x71009489DC
};

// 0x71009489DC
bool Params9489DC::Load() {
    const ParamSet& p = *mParams;
    mUnk38 = p.GetSel(0xBCA078F7);
    mUnk3C = p.GetSel(0x0229CEAE);
    mUnk44 = p.GetSel(0x8BB84EB1);
    mUnk40 = p.GetSel(0x02C9D30B);
    mUnk4C = p.GetSel(0x986AD9EA);
    mUnk50 = p.GetSel(0xCEA32A41);
    return mUnk38 != (u32)-1 && mUnk3C != (u32)-1 && mUnk44 != (u32)-1 && mUnk40 != (u32)-1 && mUnk4C != (u32)-1 && mUnk50 != (u32)-1;
}
