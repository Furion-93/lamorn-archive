// Objects that copy values from their ParamSet (at +0x20) by name hash. Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/ParamSet.h"

struct ParamBlock : ParamUser {
    u8 unk28[0xC8 - 0x28];
    u32 mUnkC8;  // 0xC8
    u8 unkCC[0xD4 - 0xCC];
    u32 mUnkD4;  // 0xD4
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4

    void Load() __asm__("_ZN16ParamBlock72DFE84LoadEv");  // 0x710072DFE8
};

// 0x710072DFE8
void ParamBlock::Load() {  // hot
    const ParamSet& p = *mParams;
    mUnkE4 = p.Lookup(0xDB0310B9);
    mUnkE8 = p.Lookup(kTypeSurfaceAttacher);
    mUnkEC = p.Lookup(kTypePhysics);
    mUnkF0 = p.Lookup(kTypeTurn);
    mUnkF4 = p.Lookup(kTypeJump);
    mUnkC8 = p.Lookup(kTypeAnimatedModel);
    mUnkD4 = p.Lookup(kTypeDamageParts);
    mUnkE0 = p.Lookup(kTypeCharacterPhysics);
    mUnkDC = p.Lookup(kTypeMoveState);
    mUnkD8 = p.Lookup(kTypeOwnHealth);
}
