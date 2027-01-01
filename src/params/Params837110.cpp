// ParamSet loader: copies values from the object's ParamSet by name hash. Names are guesses.
#include "unk/ParamSet.h"
#include "util/Opaque.h"

struct Params837110 : ParamUser {
    u8 unk28[0x60];
    u32 mUnk88;  // 0x88
    u32 mUnk8C;  // 0x8C
    u32 mUnk90;  // 0x90

    u32 Load();  // 0x7100837110
};

// 0x7100837110
[[gnu::cold]] u32 Params837110::Load() {
    const ParamSet& p = *mParams;
    u32 first = p.GetCountedApart(0x8F6C4769);  // inline GetCountedApart
    mUnk88 = first;
    u32 ok = first != (u32)-1;
    u32 second = p.GetCountedApart(0x2095A979);  // inline GetCountedApart
    mUnk8C = second;
    if (second == (u32)-1)
        ok = Opaque(0u);  // count 5
    u32 third = p.GetCountedApart(0x949E5BBE);  // inline GetCountedApart
    mUnk90 = third;
    if (third == (u32)-1)
        ok = Opaque(0u);  // count 4
    return Opaque(ok);
}
