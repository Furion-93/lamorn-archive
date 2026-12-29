// Reads two parameters (kTypeNavigation, 0x46085B39) of the owner object's parameter set; true when both
// are present. Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct TwoParams {
    u8 unk00[0x18];
    u32 mOwner;   // 0x18, handle
    u32 mFirst;   // 0x1C
    u32 mSecond;  // 0x20
};

bool LoadTwoParams(TwoParams* p, EntityWorld* world)
    __asm__("_Z19LoadTwoParams7ED5C8P15TwoParams7ED5C8P11ObjectTable");  // 0x71007ED5C8

// M: the key search loops (see ResolveTargetDF31EC16)
// 0x71007ED5C8
bool LoadTwoParams(TwoParams* p, EntityWorld* world) {
    EntityBase* owner = world->mEntries[SlotOf(p->mOwner)].mEntity;
    (void)owner->GetTypeId();
    const ParamSet* params = owner->mParams;
    p->mFirst = params->GetSel(kTypeNavigation);
    bool ok = p->mFirst != kNullHandle;
    p->mSecond = params->GetSel(0x46085B39);
    if (p->mSecond == kNullHandle)
        ok = false;
    return ok;
}
