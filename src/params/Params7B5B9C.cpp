// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params7B5B9C : ParamUser {
    u8 unk28[0x78];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8
    u32 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4

    bool Load();  // 0x71007B5B9C
};

// 0x71007B5B9C
// AC and B0 are only read when A4 is not set, and only then do they count; A4 and A8 never decide the
// result (found with equiv.py --real: the original returns after A8 when A4 != -1)
bool Params7B5B9C::Load() {
    const ParamSet& p = *mParams;
    mUnkB4 = p.GetSel(0x6027B2CE);
    bool ok = mUnkB4 != (u32)-1;
    mUnkA0 = p.GetSel(0xBCA078F7);
    if (mUnkA0 == (u32)-1)
        ok = false;
    mUnkA4 = p.GetSel(0xE860F513);
    mUnkA8 = p.GetSel(0xC0AF4F1D);
    if (mUnkA4 == (u32)-1) {
        mUnkAC = p.GetSel(0xBDE4AB05);
        mUnkB0 = p.GetSel(0x81519976);
        if (mUnkB0 == (u32)-1 || mUnkAC == (u32)-1)
            ok = false;
    }
    return ok;
}
