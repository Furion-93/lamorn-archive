// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params927894 : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40

    bool Load();  // 0x7100927894
};

// 0x7100927894
bool Params927894::Load() {
    const ParamSet& p = *mParams;
    mUnk38 = p.GetSel(0xBCA078F7);
    mUnk3C = p.GetSel(0xA60A6693);
    mUnk40 = p.GetSel(0x21C57D2B);
    return mUnk38 != (u32)-1 && mUnk3C != (u32)-1 && mUnk40 != (u32)-1;
}
