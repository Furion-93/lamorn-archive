// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF923D8 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84

    bool Load() __asm__("Fn_7100F923D8");  // 0x7100F923D8
};

// 0x7100F923D8
bool ParamsF923D8::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk80 = p.Lookup(0x02C9D30B);
    mUnk84 = p.Lookup(0x2095A979);
    return mUnk84 != (u32)-1 && mUnk80 != (u32)-1;
}
