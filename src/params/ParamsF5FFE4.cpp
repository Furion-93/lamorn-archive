// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF5FFE4 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84

    void Load() __asm__("Fn_7100F5FFE4");  // 0x7100F5FFE4
};

// 0x7100F5FFE4
void ParamsF5FFE4::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk80 = p.Lookup(0x2095A979);
    mUnk84 = p.Lookup(0x02C9D30B);
}
