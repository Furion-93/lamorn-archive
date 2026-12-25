// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params973428 : ParamUser {
    u8 unk28[0x74];
    u32 mUnk9C;  // 0x9C
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u8 unkA8[0x4];
    u32 mUnkAC;  // 0xAC

    void Load();  // 0x7100973428
};

// 0x7100973428
void Params973428::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk9C = p.Lookup(0xD5DCB013);
    mUnkA0 = p.Lookup(0xB1A9ECED);
    mUnkA4 = p.Lookup(0x8BB84EB1);
    mUnkAC = p.Lookup(0x2095A979);
}
