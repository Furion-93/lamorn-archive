// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params776CCC : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48

    bool Load();  // 0x7100776CCC
};

// 0x7100776CCC
bool Params776CCC::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk38 = p.Lookup(0xBCA078F7);
    bool ok = mUnk38 != (u32)-1;
    mUnk3C = p.Lookup(0xA60A6693);
    ok = ok && mUnk3C != (u32)-1;
    mUnk40 = p.Lookup(0x21C57D2B);
    ok = ok && mUnk40 != (u32)-1;
    mUnk44 = p.Lookup(0xD5DCB013);
    ok = ok && mUnk44 != (u32)-1;
    mUnk48 = p.Lookup(0x2095A979);
    ok = ok && mUnk48 != (u32)-1;
    return ok;
}
