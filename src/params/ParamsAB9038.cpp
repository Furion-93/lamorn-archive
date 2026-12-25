// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsAB9038 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90

    bool Load();  // 0x7100AB9038
};

// 0x7100AB9038
bool ParamsAB9038::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk80 = p.Lookup(0xBCA078F7);
    bool ok = mUnk80 != (u32)-1;
    mUnk84 = p.Lookup(0xA60A6693);
    ok = ok && mUnk84 != (u32)-1;
    mUnk88 = p.Lookup(0x228A335D);
    ok = ok && mUnk88 != (u32)-1;
    mUnk8C = p.Lookup(0x5FF35B9C);
    ok = ok && mUnk8C != (u32)-1;
    mUnk90 = p.Lookup(0x02C9D30B);
    ok = ok && mUnk90 != (u32)-1;
    return ok;
}
