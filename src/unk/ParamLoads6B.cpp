// Objects that copy values from their ParamSet (at +0x20) by name hash. Names are guesses.
#include "unk/ParamSet.h"

struct ParamBlock6BA0F4 : ParamUser {
    u8 unk28[0x90 - 0x28];
    s32 mValues[12];  // 0x90

    bool Load();  // 0x71006BA0F4
};

// 0x71006BA0F4
bool ParamBlock6BA0F4::Load() {
    const ParamSet& p = *mParams;
    bool ok = (mValues[0] = p.Get(0xBCA078F7)) != -1;
    ok &= (mValues[1] = p.Get(0x2095A979)) != -1;
    ok &= (mValues[2] = p.Get(0x949E5BBE)) != -1;
    ok &= (mValues[3] = p.Get(0x8BB84EB1)) != -1;
    ok &= (mValues[5] = p.Get(0x02C9D30B)) != -1;
    ok &= (mValues[4] = p.Get(0x228A335D)) != -1;
    ok &= (mValues[6] = p.Get(0xA60A6693)) != -1;
    ok &= (mValues[7] = p.Get(0xD0368513)) != -1;
    ok &= (mValues[8] = p.Get(0x21C57D2B)) != -1;
    ok &= (mValues[9] = p.Get(0x71A1C997)) != -1;
    ok &= (mValues[10] = p.Get(0x97422C3F)) != -1;
    mValues[11] = p.Get(0xB1A9ECED);
    return ok;
}
