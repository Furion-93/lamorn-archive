// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params91B35C : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88

    bool Load();  // 0x710091B35C
};

// 0x710091B35C
bool Params91B35C::Load() {
    const ParamSet& p = *mParams;
    mUnk80 = p.GetSel(0xBCA078F7);
    mUnk84 = p.GetSel(0xD0368513);
    mUnk88 = p.GetSel(0x21C57D2B);
    return mUnk80 != (u32)-1 && mUnk84 != (u32)-1 && mUnk88 != (u32)-1;
}
