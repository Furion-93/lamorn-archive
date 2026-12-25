// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params971CB8 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88

    bool Load();  // 0x7100971CB8
};

// 0x7100971CB8
bool Params971CB8::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk80 = p.Lookup(0x949E5BBE);
    mUnk84 = p.Lookup(0x2095A979);
    mUnk88 = p.Lookup(0xBCA078F7);
    return mUnk88 != (u32)-1 && mUnk84 != (u32)-1 && mUnk80 != (u32)-1;
}
