// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params86DACC : ParamUser {
    u8 unk28[0x10];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 unk40[0x4];
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58

    bool Load();  // 0x710086DACC
};

// 0x710086DACC
bool Params86DACC::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk38 = p.Lookup(0xD5DCB013);
    bool ok = mUnk38 != (u32)-1;
    mUnk3C = p.Lookup(0x228A335D);
    ok = ok && mUnk3C != (u32)-1;
    mUnk44 = p.Lookup(0x02C9D30B);
    ok = ok && mUnk44 != (u32)-1;
    mUnk48 = p.Lookup(0xC1C02476);
    ok = ok && mUnk48 != (u32)-1;
    mUnk4C = p.Lookup(0x52BFD9AD);
    ok = ok && mUnk4C != (u32)-1;
    mUnk50 = p.Lookup(0x97422C3F);
    ok = ok && mUnk50 != (u32)-1;
    mUnk54 = p.Lookup(0xF3133CDF);
    ok = ok && mUnk54 != (u32)-1;
    mUnk58 = p.Lookup(0xBCA078F7);
    ok = ok && mUnk58 != (u32)-1;
    return ok;
}
