// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF69034 : ParamUser {
    u8 unk28[0x18];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44

    bool Load() __asm__("Fn_7100F69034");  // 0x7100F69034
};

// 0x7100F69034
bool ParamsF69034::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk40 = p.Lookup(0x6548CFCC);
    mUnk44 = p.Lookup(0xBCA078F7);
    return mUnk44 != (u32)-1 && mUnk40 != (u32)-1;
}
