// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params129E6C8 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84

    bool Load() __asm__("Fn_710129E6C8");  // 0x710129E6C8
};

// 0x710129E6C8
bool Params129E6C8::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk80 = p.Lookup(0x3175DF36);
    mUnk84 = p.Lookup(0x2095A979);
    return mUnk84 != (u32)-1 && mUnk80 != (u32)-1;
}
