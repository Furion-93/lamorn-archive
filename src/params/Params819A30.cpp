// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params819A30 : ParamUser {
    u8 unk28[0x68];
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94

    void Load();  // 0x7100819A30
};

// 0x7100819A30
void Params819A30::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk90 = p.Lookup(0xF6B8017F);
    mUnk94 = p.Lookup(0x81718106);
}
