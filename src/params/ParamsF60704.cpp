// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct ParamsF60704 : ParamUser {
    u8 unk28[0xCF4];
    u32 mUnkD1C;  // 0xD1C
    u32 mUnkD20;  // 0xD20

    void Load() __asm__("Fn_7100F60704");  // 0x7100F60704
};

// 0x7100F60704
void ParamsF60704::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkD1C = p.Lookup(0xBCA078F7);
    mUnkD20 = p.Lookup(0xD0368513);
}
