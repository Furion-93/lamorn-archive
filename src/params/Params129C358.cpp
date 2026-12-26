// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params129C358 : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44

    bool Load() __asm__("Fn_710129C358");  // 0x710129C358
};

// 0x710129C358
bool Params129C358::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk38 = p.Lookup(0xBCA078F7);
    mUnk3C = p.Lookup(0x2095A979);
    mUnk40 = p.Lookup(0x81519976);
    mUnk44 = p.Lookup(0xD0368513);
    return mUnk44 != (u32)-1 && mUnk40 != (u32)-1 && mUnk3C != (u32)-1 && mUnk38 != (u32)-1;
}
