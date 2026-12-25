// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params776AC8 : ParamUser {
    u8 unk28[0x24];
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50

    void Load();  // 0x7100776AC8
};

// 0x7100776AC8
void Params776AC8::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk4C = p.Lookup(0xD0368513);
    mUnk50 = p.Lookup(0x0AE5B877);
}
