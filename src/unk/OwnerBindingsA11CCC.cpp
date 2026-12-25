// Resolves three outputs of an object from the ParamSet of its entity (ResolveBindings5C5690 in
// unk/ResolveBindings5C5690.cpp). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct KeyBinding5C5690 {
    u32 mKey;       // 0x00
    u32* mOut;      // 0x08
    u8 mRequired;   // 0x10
};

struct KeyBindingList5C5690 {
    KeyBinding5C5690* mData;
    u64 mCount;
};

bool ResolveBindings5C5690(const ParamSet* set, const KeyBindingList5C5690* bindings);  // 0x71005C5690

struct BoundOwnerA11CCC {
    u8 _00[0x74];
    u32 mHandle;  // 0x74
    u32 mA;       // 0x78
    u32 mB;       // 0x7C
    u32 mC;       // 0x80
};

struct ParamEntityA11CCC {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
};

bool ResolveOwnerBindingsA11CCC(BoundOwnerA11CCC* owner, EntityWorld* world);  // 0x7100A11CCC

// Status m: the binding stores are scheduled in another order.
// 0x7100A11CCC
bool ResolveOwnerBindingsA11CCC(BoundOwnerA11CCC* owner, EntityWorld* world) {
    EntityBase* e = world->mEntries[owner->mHandle & 0x1FFFF].mEntity;
    (void)e->GetTypeId();
    const ParamSet* set = ((ParamEntityA11CCC*)e)->mParams;
    KeyBindingList5C5690 list;
    KeyBinding5C5690 b[3] = {
        {0xD0368513, &owner->mA, 1},
        {0x02C9D30B, &owner->mB, 1},
        {0xBB5E2061, &owner->mC, 0},
    };
    list.mData = b;
    list.mCount = 3;
    return ResolveBindings5C5690(set, &list);
}
