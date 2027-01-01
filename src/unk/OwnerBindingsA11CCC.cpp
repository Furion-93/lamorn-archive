// Resolves three outputs of an object from its entity (ResolveBindings in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "unk/KeyBinding.h"
#include "world/Entity.h"

struct BoundOwner {
    u8 _00[0x74];
    u32 mHandle;  // 0x74
    u32 mA;       // 0x78
    u32 mB;       // 0x7C
    u32 mC;       // 0x80
};

bool ResolveOwnerBindings(BoundOwner* owner, EntityWorld* world)
    __asm__("_Z26ResolveOwnerBindingsA11CCCP16BoundOwnerA11CCCP11EntityWorld");  // 0x7100A11CCC

// 0x7100A11CCC
bool ResolveOwnerBindings(BoundOwner* owner, EntityWorld* world) {
    EntityBase* e = GetEntityAt(world, owner->mHandle);
    const Entity* set = ((EntityComponent*)e)->mEntity;
    KeyBindingList list;
    KeyBinding b[3];
    b[0].mKey = kTypeMovement;
    b[0].mOut = &owner->mA;
    b[0].mRequired = 1;
    auto* second = &owner->mB;
    b[1].mKey = kTypePhysics;
    b[1].mOut = second;
    b[1].mRequired = 1;
    auto* third = &owner->mC;
    b[2].mKey = 0xBB5E2061;
    b[2].mOut = third;
    b[2].mRequired = 0;
    list.mData = b;
    list.mCount = 3;
    return ResolveBindings(set, &list);
}
