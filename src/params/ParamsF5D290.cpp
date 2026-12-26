// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF5D290 : ParamUser {
    u8 unk28[0x78];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u8 unkAC[0x4];
    u32 mUnkB0;  // 0xB0

    void Load() __asm__("Fn_7100F5D290");  // 0x7100F5D290
};

// 0x7100F5D290
void ParamsF5D290::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkA0 = p.Lookup(0xBCA078F7);
    mUnkA4 = p.Lookup(0x86692789);
    mUnkA8 = p.Lookup(0xDE991E1E);
    mUnkB0 = p.Lookup(0x949E5BBE);
}
