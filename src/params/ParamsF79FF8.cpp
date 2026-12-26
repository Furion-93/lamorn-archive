// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF79FF8 : ParamUser {
    u8 unk28[0x214];
    u32 mUnk23C;  // 0x23C
    u32 mUnk240;  // 0x240

    void Load() __asm__("Fn_7100F79FF8");  // 0x7100F79FF8
};

// 0x7100F79FF8
void ParamsF79FF8::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk23C = p.Lookup(0xA60A6693);
    mUnk240 = p.Lookup(0x8F6C4769);
}
