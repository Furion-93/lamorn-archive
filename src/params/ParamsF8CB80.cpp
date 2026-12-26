// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF8CB80 : ParamUser {
    u8 unk28[0xF8];
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128

    bool Load() __asm__("Fn_7100F8CB80");  // 0x7100F8CB80
};

// 0x7100F8CB80
bool ParamsF8CB80::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk120 = p.Lookup(0xBCA078F7);
    mUnk124 = p.Lookup(0x21C57D2B);
    mUnk128 = p.Lookup(0x8F6C4769);
    return mUnk120 != (u32)-1 && mUnk124 != (u32)-1 && mUnk128 != (u32)-1;
}
