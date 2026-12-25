// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsB5B144 : ParamUser {
    u8 unk28[0x68];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0

    bool Load();  // 0x7100B5B144
};

// 0x7100B5B144
bool ParamsB5B144::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk90 = p.Lookup(0xBCA078F7);
    mUnk94 = p.Lookup(0x986AD9EA);
    mUnk98 = p.Lookup(0xA60A6693);
    mUnk9C = p.Lookup(0x228A335D);
    mUnkA0 = p.Lookup(0x02C9D30B);
    return mUnkA0 != (u32)-1 && mUnk9C != (u32)-1 && mUnk98 != (u32)-1 && mUnk94 != (u32)-1 && mUnk90 != (u32)-1;
}
