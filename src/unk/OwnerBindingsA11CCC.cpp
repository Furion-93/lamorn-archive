// Resolves three outputs of an object from the ParamSet of its entity (ResolveBindings in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct KeyBinding {
    u32 mKey;       // 0x00
    u32* mOut;      // 0x08
    u8 mRequired;   // 0x10
};

struct KeyBindingList {
    KeyBinding* mData;
    u64 mCount;
};

bool ResolveBindings(const ParamSet* set, const KeyBindingList* bindings)
    __asm__("_Z21ResolveBindings5C5690PK8ParamSetPK20KeyBindingList5C5690");  // 0x71005C5690

struct BoundOwner {
    u8 _00[0x74];
    u32 mHandle;  // 0x74
    u32 mA;       // 0x78
    u32 mB;       // 0x7C
    u32 mC;       // 0x80
};

struct ParamEntity {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
};

bool ResolveOwnerBindings(BoundOwner* owner, EntityWorld* world)
    __asm__("_Z26ResolveOwnerBindingsA11CCCP16BoundOwnerA11CCCP11EntityWorld");  // 0x7100A11CCC

// Status m: the binding stores are scheduled in another order.
// 0x7100A11CCC
bool ResolveOwnerBindings(BoundOwner* owner, EntityWorld* world) {
    EntityBase* e = world->mEntries[SlotOf(owner->mHandle)].mEntity;
    (void)e->GetTypeId();
    const ParamSet* set = ((ParamEntity*)e)->mParams;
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
