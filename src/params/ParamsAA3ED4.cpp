// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsAA3ED4 : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44

    bool Load();  // 0x7100AA3ED4
};

// 0x7100AA3ED4
bool ParamsAA3ED4::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk38 = p.Lookup(0xBCA078F7);
    mUnk3C = p.Lookup(0x5453C979);
    mUnk40 = p.Lookup(0x2095A979);
    mUnk44 = p.Lookup(0x02C9D30B);
    return mUnk44 != (u32)-1 && mUnk40 != (u32)-1 && mUnk3C != (u32)-1 && mUnk38 != (u32)-1;
}
