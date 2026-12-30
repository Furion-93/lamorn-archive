// Resolves three outputs of an object from the ParamSet of its entity (ResolveBindings in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "unk/KeyBinding.h"
#include "unk/ParamSet.h"

struct BoundOwner {
    u8 _00[0x74];
    u32 mHandle;  // 0x74
    u32 mA;       // 0x78
    u32 mB;       // 0x7C
    u32 mC;       // 0x80
};

bool ResolveOwnerBindings(BoundOwner* owner, EntityWorld* world)
    __asm__("_Z26ResolveOwnerBindingsA11CCCP16BoundOwnerA11CCCP11EntityWorld");  // 0x7100A11CCC

// Status m: the binding stores are scheduled in another order.
// 0x7100A11CCC
bool ResolveOwnerBindings(BoundOwner* owner, EntityWorld* world) {
    EntityBase* e = GetEntityAt(world, owner->mHandle);
    const ParamSet* set = ((EntityComponent*)e)->mEntity;
    KeyBindingList list;
    KeyBinding b[3] = {
        {kTypeMovement, &owner->mA, 1},
        {kTypePhysics, &owner->mB, 1},
        {0xBB5E2061, &owner->mC, 0},
    };
    list.mData = b;
    list.mCount = 3;
    return ResolveBindings(set, &list);
}
