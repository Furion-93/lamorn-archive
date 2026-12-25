// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsB286E4 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84

    bool Load();  // 0x7100B286E4
};

// 0x7100B286E4
bool ParamsB286E4::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk80 = p.Lookup(0xBCA078F7);
    mUnk84 = p.Lookup(0x02C9D30B);
    return mUnk84 != (u32)-1 && mUnk80 != (u32)-1;
}
