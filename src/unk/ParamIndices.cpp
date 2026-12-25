// Objects that read indices and values from their ParamSet by name hash. A missing name gives -1
// (kParamDefault); the bool loaders report whether every name was found. Names are guesses.
#include "unk/ParamSet.h"

struct ParamIndices : ParamUser {
    u8 unk28[0x90 - 0x28];
    s32 mValues[0xB];  // 0x90
    bool LoadB18898();  // 0x7100B18898
    void Load78CFC8();  // 0x710078CFC8
    bool LoadB2D9E4();  // 0x7100B2D9E4
};

// stores a looked-up value and tells whether the name was there
[[gnu::always_inline]] inline bool Found(s32& field, const ParamSet& params, u32 key) {
    s32 value = (s32)params.Get(key);
    field = value;
    return value != -1;
}

// 0x7100B18898
bool ParamIndices::LoadB18898() {
    const ParamSet& p = *mParams;
    bool ok0 = Found(mValues[2], p, 0xBCA078F7);
    bool ok1 = Found(mValues[3], p, 0x6548CFCC);
    bool ok2 = Found(mValues[3], p, 0x87CF06DF);
    bool ok3 = Found(mValues[4], p, 0x2095A979);
    bool ok4 = Found(mValues[5], p, 0x8BB84EB1);
    bool ok5 = Found(mValues[6], p, 0xA60A6693);
    bool ok6 = Found(mValues[7], p, 0xDE991E1E);
    bool ok7 = Found(mValues[8], p, 0x91E6BDC4);
    bool ok8 = Found(mValues[10], p, 0xCEAFD99C);
    return ok0 && ok1 && ok2 && ok3 && ok4 && ok5 && ok6 && ok7 && ok8;
}

// 0x710078CFC8
void ParamIndices::Load78CFC8() {  // hot
    const ParamSet& p = *mParams;
    mValues[1] = (s32)p.Lookup(0x21C57D2B);
    mValues[0] = (s32)p.Lookup(0xA60A6693);
    mValues[2] = (s32)p.Lookup(0xD36B0797);
    mValues[3] = (s32)p.Lookup(0x3449A5DF);
    mValues[4] = (s32)p.Lookup(0xD0368513);
    mValues[5] = (s32)p.Lookup(0xC8308724);
    mValues[6] = (s32)p.Lookup(0x2D0F036C);
    mValues[8] = (s32)p.Lookup(0xC0AF4F1D);
    mValues[7] = (s32)p.Lookup(0xE860F513);
    mValues[9] = (s32)p.Lookup(0x01B1EBDD);
    mValues[10] = (s32)p.Lookup(0xBDE4AB05);
}

// 0x7100B2D9E4
bool ParamIndices::LoadB2D9E4() {
    const ParamSet& p = *mParams;
    bool ok0 = Found(mValues[0], p, 0xBCA078F7);
    bool ok1 = Found(mValues[1], p, 0x2095A979);
    bool ok2 = Found(mValues[2], p, 0x949E5BBE);
    bool ok3 = Found(mValues[3], p, 0x8BB84EB1);
    bool ok4 = Found(mValues[5], p, 0x02C9D30B);
    bool ok5 = Found(mValues[4], p, 0x228A335D);
    bool ok6 = Found(mValues[6], p, 0xA60A6693);
    bool ok7 = Found(mValues[7], p, 0xD0368513);
    bool ok8 = Found(mValues[8], p, 0x21C57D2B);
    bool ok9 = Found(mValues[9], p, 0x71A1C997);
    bool ok10 = Found(mValues[10], p, 0xB1A9ECED);
    return ok0 && ok1 && ok2 && ok3 && ok4 && ok5 && ok6 && ok7 && ok8 && ok9 && ok10;
}
