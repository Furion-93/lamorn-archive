// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsB1591C : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C

    bool Load();  // 0x7100B1591C
};

// 0x7100B1591C
bool ParamsB1591C::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk88 = p.Lookup(0x5453C979);
    mUnk8C = p.Lookup(0x91E6BDC4);
    mUnk90 = p.Lookup(0x2095A979);
    mUnk94 = p.Lookup(0x949E5BBE);
    mUnk98 = p.Lookup(0xBCA078F7);
    mUnk9C = p.Lookup(0x986AD9EA);
    return mUnk9C != (u32)-1 && mUnk98 != (u32)-1 && mUnk94 != (u32)-1 && mUnk90 != (u32)-1 && mUnk8C != (u32)-1 && mUnk88 != (u32)-1;
}
