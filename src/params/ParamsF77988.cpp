// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF77988 : ParamUser {
    u8 unk28[0xA8];
    u32 mUnkD0;  // 0xD0
    u32 mUnkD4;  // 0xD4

    void Load() __asm__("Fn_7100F77988");  // 0x7100F77988
};

// 0x7100F77988
void ParamsF77988::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkD0 = p.Lookup(0xD0368513);
    mUnkD4 = p.Lookup(0x8F6C4769);
}
