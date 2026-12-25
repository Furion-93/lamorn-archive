// Reads two parameters (0x228A335D, 0x46085B39) of the owner object's parameter set; true when both
// are present. Names are guesses.
#include "world/ObjectTable.h"

struct ParamOwner7ED5C8 : WorldObject {
    u8 unk1D[3];
    const ParamSet* mParams;  // 0x20
};

struct TwoParams7ED5C8 {
    u8 unk00[0x18];
    u32 mOwner;   // 0x18, handle
    u32 mFirst;   // 0x1C
    u32 mSecond;  // 0x20
};

bool LoadTwoParams7ED5C8(TwoParams7ED5C8* p, ObjectTable* world);  // 0x71007ED5C8

// M: the key search loops (see ResolveTargetDF31EC16)
// 0x71007ED5C8
bool LoadTwoParams7ED5C8(TwoParams7ED5C8* p, ObjectTable* world) {
    ParamOwner7ED5C8* owner = (ParamOwner7ED5C8*)world->mSlots[p->mOwner & 0x1FFFF].mObject;
    (void)owner->GetTypeHash();
    const ParamSet* params = owner->mParams;
    p->mFirst = params->GetSel(0x228A335D);
    bool ok = p->mFirst != 0xFFFFFFFF;
    p->mSecond = params->GetSel(0x46085B39);
    if (p->mSecond == 0xFFFFFFFF)
        ok = false;
    return ok;
}
