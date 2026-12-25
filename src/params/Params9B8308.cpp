// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params9B8308 : ParamUser {
    u8 unk28[0x18];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48

    bool Load();  // 0x71009B8308
};

// 0x71009B8308
// one of 40 / 44 is enough, and 44 is only read when 40 is not set; 48 never decides the result
// (found with equiv.py --real)
bool Params9B8308::Load() {
    const ParamSet& p = *mParams;
    bool ok = true;
    mUnk40 = p.GetSel(0xBDE4AB05);
    if (mUnk40 == (u32)-1) {
        mUnk44 = p.GetSel(0x91E6BDC4);
        if (mUnk44 == (u32)-1)
            ok = false;
    }
    mUnk48 = p.GetSel(0xF6B8017F);
    return ok;
}
