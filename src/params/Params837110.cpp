// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params837110 : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90

    bool Load();  // 0x7100837110
};

// 0x7100837110
bool Params837110::Load() {
    const ParamSet& p = *mParams;
    mUnk88 = p.GetSel(0x8F6C4769);
    mUnk8C = p.GetSel(0x2095A979);
    mUnk90 = p.GetSel(0x949E5BBE);
    return mUnk88 != (u32)-1 && mUnk8C != (u32)-1 && mUnk90 != (u32)-1;
}
