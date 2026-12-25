// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsAEAEAC : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C

    bool Load();  // 0x7100AEAEAC
};

// 0x7100AEAEAC
bool ParamsAEAEAC::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk38 = p.Lookup(0xD1139E0F);
    mUnk3C = p.Lookup(0x87CF06DF);
    return mUnk3C != (u32)-1 && mUnk38 != (u32)-1;
}
