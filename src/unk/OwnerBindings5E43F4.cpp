// Resolves three optional outputs of an object from its ParamSet (+0x20) (ResolveBindings in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "unk/KeyBinding.h"
#include "unk/ParamSet.h"

struct Owner {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x178 - 0x28];
    u32 mA;                   // 0x178
    u32 mC;                   // 0x17C
    u8 _180[4];
    u32 mB;                   // 0x184
};

void ResolveOwnerBindings(Owner* owner) __asm__("_Z26ResolveOwnerBindings5E43F4P11Owner5E43F4");  // 0x71005E43F4

// m: scheduling only (the third key is stored after the ParamSet load in the original)
// 0x71005E43F4
void ResolveOwnerBindings(Owner* owner) {
    KeyBindingList list;
    KeyBinding b[3] = {
        {kTypePathFollower, &owner->mA, 0},
        {kTypeSurfaceAttacher, &owner->mB, 0},
        {kTypeSurfaceAttachment, &owner->mC, 0},
    };
    list.mData = b;
    list.mCount = 3;
    ResolveBindings(owner->mParams, &list);
}
