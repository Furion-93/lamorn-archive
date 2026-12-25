// Objects that copy values from their ParamSet (at +0x20) by name hash. Names are guesses.
#include "unk/ParamSet.h"

struct ParamBlock5DBE80 : ParamUser {
    u8 unk28[0x118 - 0x28];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128

    void Load();  // 0x71005DBE80
};

// 0x71005DBE80
void ParamBlock5DBE80::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk118 = p.Lookup(0xD0368513);
    mUnk11C = p.Lookup(0xD5DCB013);
    mUnk120 = p.Lookup(0x8BB84EB1);
    mUnk124 = p.Lookup(0x228A335D);
    mUnk128 = p.Lookup(0x2095A979);
}
