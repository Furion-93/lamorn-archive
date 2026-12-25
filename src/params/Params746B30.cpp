// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params746B30 : ParamUser {
    u8 unk28[0x58];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98

    bool Load();  // 0x7100746B30
};

// 0x7100746B30
bool Params746B30::Load() {
    const ParamSet& p = *mParams;
    mUnk80 = p.GetSel(0xBCA078F7);
    mUnk84 = p.GetSel(0x02C9D30B);
    mUnk88 = p.GetSel(0xD0368513);
    mUnk8C = p.GetSel(0x228A335D);
    mUnk90 = p.GetSel(0x21C57D2B);
    mUnk94 = p.GetSel(0xA60A6693);
    mUnk98 = p.GetSel(0x2095A979);
    return mUnk80 != (u32)-1 && mUnk84 != (u32)-1 && mUnk88 != (u32)-1 && mUnk8C != (u32)-1 && mUnk90 != (u32)-1 && mUnk94 != (u32)-1 && mUnk98 != (u32)-1;
}
