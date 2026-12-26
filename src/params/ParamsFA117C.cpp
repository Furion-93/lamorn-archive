// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsFA117C : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C

    bool Load() __asm__("Fn_7100FA117C");  // 0x7100FA117C
};

// 0x7100FA117C
bool ParamsFA117C::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk38 = p.Lookup(0x664F43DF);
    mUnk3C = p.Lookup(0xCDF88CA0);
    return mUnk3C != (u32)-1 && mUnk38 != (u32)-1;
}
