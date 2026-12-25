// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params940334 : ParamUser {
    u8 unk28[0x40];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u32 mUnk70;  // 0x70
    u32 mUnk74;  // 0x74
    u32 mUnk78;  // 0x78
    u32 mUnk7C;  // 0x7C
    u32 mUnk80;  // 0x80

    bool Load();  // 0x7100940334
};

// 0x7100940334
bool Params940334::Load() {
    const ParamSet& p = *mParams;
    mUnk68 = p.GetSel(0xBCA078F7);
    mUnk6C = p.GetSel(0x228A335D);
    mUnk70 = p.GetSel(0x02C9D30B);
    mUnk74 = p.GetSel(0xA60A6693);
    mUnk78 = p.GetSel(0xD0368513);
    mUnk7C = p.GetSel(0x71A1C997);
    mUnk80 = p.GetSel(0x986AD9EA);
    return mUnk68 != (u32)-1 && mUnk6C != (u32)-1 && mUnk70 != (u32)-1 && mUnk74 != (u32)-1 && mUnk78 != (u32)-1 && mUnk7C != (u32)-1 && mUnk80 != (u32)-1;
}
