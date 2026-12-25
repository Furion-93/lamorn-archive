// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsB02950 : ParamUser {
    u8 unk28[0x18];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C

    bool Load();  // 0x7100B02950
};

// 0x7100B02950
bool ParamsB02950::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk40 = p.Lookup(0xBCA078F7);
    mUnk44 = p.Lookup(0xA60A6693);
    mUnk48 = p.Lookup(0x228A335D);
    mUnk4C = p.Lookup(0xBE520F96);
    return mUnk40 != (u32)-1 && mUnk44 != (u32)-1 && mUnk48 != (u32)-1 && mUnk4C != (u32)-1;
}
