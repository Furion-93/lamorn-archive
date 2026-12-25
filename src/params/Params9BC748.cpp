// ParamSet loader: copies values from the object's ParamSet by name hash, written by
// tools/gen_params.py. Names are guesses.
#include "unk/ParamSet.h"

struct Params9BC748 : ParamUser {
    u8 unk28[0x18];
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C

    bool Load();  // 0x71009BC748
};

// 0x71009BC748
bool Params9BC748::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk40 = p.Lookup(0xBCA078F7);
    bool ok = mUnk40 != (u32)-1;
    mUnk48 = p.Lookup(0x2095A979);
    ok = ok && mUnk48 != (u32)-1;
    mUnk44 = p.Lookup(0x8BB84EB1);
    ok = ok && mUnk44 != (u32)-1;
    mUnk4C = p.Lookup(0xD5DCB013);
    ok = ok && mUnk4C != (u32)-1;
    mUnk50 = p.Lookup(0x5FF35B9C);
    ok = ok && mUnk50 != (u32)-1;
    mUnk54 = p.Lookup(0x81718106);
    ok = ok && mUnk54 != (u32)-1;
    mUnk58 = p.Lookup(0x97422C3F);
    ok = ok && mUnk58 != (u32)-1;
    mUnk5C = p.Lookup(0x834CF41D);
    ok = ok && mUnk5C != (u32)-1;
    return ok;
}
