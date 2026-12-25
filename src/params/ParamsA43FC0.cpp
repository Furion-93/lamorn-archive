// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsA43FC0 : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C

    void Load();  // 0x7100A43FC0
};

// 0x7100A43FC0
void ParamsA43FC0::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk88 = p.Lookup(0x4368E960);
    mUnk8C = p.Lookup(0xA60A6693);
}
