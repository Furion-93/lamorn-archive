// Objects that copy values from their ParamSet (at +0x20) by name hash. Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"

struct ParamBlock : ParamUser {
    u8 unk28[0x118 - 0x28];
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u32 mUnk120;  // 0x120
    u32 mUnk124;  // 0x124
    u32 mUnk128;  // 0x128

    void Load() __asm__("_ZN16ParamBlock5DBE804LoadEv");  // 0x71005DBE80
};

// 0x71005DBE80
void ParamBlock::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnk118 = p.Lookup(kTypeMovement);
    mUnk11C = p.Lookup(kTypePositioning);
    mUnk120 = p.Lookup(kTypeTurn);
    mUnk124 = p.Lookup(kTypeNavigation);
    mUnk128 = p.Lookup(kTypeTargeting);
}
