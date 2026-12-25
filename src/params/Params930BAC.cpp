// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params930BAC : ParamUser {
    u8 unk28[0xC8];
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    u32 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    u32 mUnk100;  // 0x100
    u32 mUnk104;  // 0x104
    u32 mUnk108;  // 0x108

    bool Load();  // 0x7100930BAC
};

// 0x7100930BAC
bool Params930BAC::Load() {
    const ParamSet& p = *mParams;
    mUnkF0 = p.GetSel(0xBCA078F7);
    mUnkF4 = p.GetSel(0xD0368513);
    mUnkF8 = p.GetSel(0x21C57D2B);
    mUnkFC = p.GetSel(0xA60A6693);
    mUnk100 = p.GetSel(0x2095A979);
    mUnk104 = p.GetSel(0xD5DCB013);
    mUnk108 = p.GetSel(0x986AD9EA);
    return mUnkF0 != (u32)-1 && mUnkF4 != (u32)-1 && mUnkF8 != (u32)-1 && mUnkFC != (u32)-1 && mUnk100 != (u32)-1 && mUnk104 != (u32)-1 && mUnk108 != (u32)-1;
}
