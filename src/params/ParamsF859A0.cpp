// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF859A0 : ParamUser {
    u8 unk28[0x8C];
    u32 mUnkB4;  // 0xB4
    u8 unkB8[0x10];
    u32 mUnkC8;  // 0xC8

    void Load() __asm__("Fn_7100F859A0");  // 0x7100F859A0
};

// 0x7100F859A0
void ParamsF859A0::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkC8 = p.Lookup(0x02C9D30B);
    mUnkB4 = p.Lookup(0x228A335D);
}
