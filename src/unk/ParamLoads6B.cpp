// Objects that copy values from their ParamSet (at +0x20) by name hash. Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"

struct ParamBlock : ParamUser {
    u8 unk28[0x90 - 0x28];
    s32 mValues[12];  // 0x90

    bool Load() __asm__("_ZN16ParamBlock6BA0F44LoadEv");  // 0x71006BA0F4
};

// 0x71006BA0F4
bool ParamBlock::Load() {
    const ParamSet& p = *mParams;
    bool ok = (mValues[0] = p.Get(kTypeAnimatedModel)) != -1;
    ok &= (mValues[1] = p.Get(kTypeTargeting)) != -1;
    ok &= (mValues[2] = p.Get(kTypeActionSelector)) != -1;
    ok &= (mValues[3] = p.Get(kTypeTurn)) != -1;
    ok &= (mValues[5] = p.Get(kTypePhysics)) != -1;
    ok &= (mValues[4] = p.Get(kTypeNavigation)) != -1;
    ok &= (mValues[6] = p.Get(kTypeMoveState)) != -1;
    ok &= (mValues[7] = p.Get(kTypeMovement)) != -1;
    ok &= (mValues[8] = p.Get(kTypeCharacterPhysics)) != -1;
    ok &= (mValues[9] = p.Get(0x71A1C997)) != -1;
    ok &= (mValues[10] = p.Get(kTypePosture)) != -1;
    mValues[11] = p.Get(kTypeSight);
    return ok;
}
