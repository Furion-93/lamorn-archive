// Reads two parameters (0x228A335D, 0x46085B39) of the owner object's parameter set; true when both
// are present. Names are guesses.
#include "world/ObjectTable.h"

struct ParamOwner : WorldObject {
    u8 unk1D[3];
    const ParamSet* mParams;  // 0x20
};

struct TwoParams {
    u8 unk00[0x18];
    u32 mOwner;   // 0x18, handle
    u32 mFirst;   // 0x1C
    u32 mSecond;  // 0x20
};

bool LoadTwoParams(TwoParams* p, ObjectTable* world)
    __asm__("_Z19LoadTwoParams7ED5C8P15TwoParams7ED5C8P11ObjectTable");  // 0x71007ED5C8

// M: the key search loops (see ResolveTargetDF31EC16)
// 0x71007ED5C8
bool LoadTwoParams(TwoParams* p, ObjectTable* world) {
    ParamOwner* owner = (ParamOwner*)world->mSlots[p->mOwner & 0x1FFFF].mObject;
    (void)owner->GetTypeHash();
    const ParamSet* params = owner->mParams;
    p->mFirst = params->GetSel(0x228A335D);
    bool ok = p->mFirst != 0xFFFFFFFF;
    p->mSecond = params->GetSel(0x46085B39);
    if (p->mSecond == 0xFFFFFFFF)
        ok = false;
    return ok;
}
