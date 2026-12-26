// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF90498 : ParamUser {
    u8 unk28[0xA0];
    u32 mUnkC8;  // 0xC8
    u32 mUnkCC;  // 0xCC
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4

    void Load() __asm__("Fn_7100F90498");  // 0x7100F90498
};

// 0x7100F90498
void ParamsF90498::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkCC = p.Lookup(0x228A335D);
    mUnkD0 = p.Lookup(0xD0368513);
    mUnkD4 = p.Lookup(0x986AD9EA);
    mUnkC8 = p.Lookup(0x2095A979);
}
