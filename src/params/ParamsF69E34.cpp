// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF69E34 : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90

    bool Load() __asm__("Fn_7100F69E34");  // 0x7100F69E34
};

// 0x7100F69E34
bool ParamsF69E34::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk88 = p.Lookup(0xBCA078F7);
    mUnk8C = p.Lookup(0x21C57D2B);
    mUnk90 = p.Lookup(0xA60A6693);
    return mUnk88 != (u32)-1 && mUnk8C != (u32)-1 && mUnk90 != (u32)-1;
}
