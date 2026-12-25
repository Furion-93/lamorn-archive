// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params837294 : ParamUser {
    u8 unk28[0x6C];
    u32 mUnk94;  // 0x94
    u32 mUnk98;  // 0x98
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u32 mUnkA8;  // 0xA8

    void Load();  // 0x7100837294
};

// 0x7100837294
void Params837294::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk94 = p.Lookup(0xD0368513);
    mUnk98 = p.Lookup(0x8BB84EB1);
    mUnk9C = p.Lookup(0x228A335D);
    mUnkA0 = p.Lookup(0x02C9D30B);
    mUnkA4 = p.Lookup(0xB1A9ECED);
    mUnkA8 = p.Lookup(0xD5DCB013);
}
