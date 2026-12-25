// The cached target of an object, else the target (+0xB8) of the entity its parameters name.
// Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindEntity42418C(const ParamSet& params, EntityWorld* world);  // 0x710042418C

struct TargetEntity54BCE0 {
    u8 unk00[0xB8];
    void* mTarget;  // 0xB8
};

struct TargetUser54BCE0 {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[0x58];
    void* mCached;            // 0x80
};

void* GetTarget54BCE0(TargetUser54BCE0* u, EntityWorld* world);  // 0x710054BCE0

// 0x710054BCE0
void* GetTarget54BCE0(TargetUser54BCE0* u, EntityWorld* world) {  // hot 1
    if (void* t = u->mCached)
        return t;
    TargetEntity54BCE0* e = (TargetEntity54BCE0*)FindEntity42418C(*u->mParams, world);
    return e ? e->mTarget : nullptr;
}
