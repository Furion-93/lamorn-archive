// ParamSet loader: copies values from the object's ParamSet by name hash and stops at the
// first missing value that it checks. Names are guesses.
#include "unk/ParamSet.h"

struct Params827B48 : ParamUser {
    u8 unk28[0x28];
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64

    bool Load();  // 0x7100827B48
};

// 0x7100827B48
bool Params827B48::Load() {  // hot
    const ParamSet& p = *mParams;
    u32 first = p.Lookup(0x21C57D2B);
    mUnk5C = first;
    if (first != (u32)-1) {
        mUnk64 = p.Lookup(0x2D0F036C);
        mUnk50 = p.Lookup(0x4368E960);
        mUnk54 = p.Lookup(0xA60A6693);
        mUnk58 = p.Lookup(0x228A335D);
        mUnk60 = p.Lookup(0x02C9D30B);
    }
    return first != (u32)-1;
}
