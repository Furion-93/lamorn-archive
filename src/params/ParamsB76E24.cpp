// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsB76E24 : ParamUser {
    u8 unk28[0xA8];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8

    bool Load();  // 0x7100B76E24
};

// 0x7100B76E24
bool ParamsB76E24::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkD0 = p.Lookup(0xBCA078F7);
    mUnkD4 = p.Lookup(0x228A335D);
    mUnkD8 = p.Lookup(0x2095A979);
    return mUnkD0 != (u32)-1 && mUnkD4 != (u32)-1 && mUnkD8 != (u32)-1;
}
