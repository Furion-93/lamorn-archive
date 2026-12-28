// The cached target of an object, else the target (+0xB8) of the entity its parameters name.
// Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity42418CRK8ParamSetP11EntityWorld");  // 0x710042418C

struct TargetEntity {
    u8 unk00[0xB8];
    void* mTarget;  // 0xB8
};

struct TargetUser {
    u8 unk00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 unk28[0x58];
    void* mCached;            // 0x80
};

void* GetTarget(TargetUser* u, EntityWorld* world)
    __asm__("_Z15GetTarget54BCE0P16TargetUser54BCE0P11EntityWorld");  // 0x710054BCE0

// 0x710054BCE0
void* GetTarget(TargetUser* u, EntityWorld* world) {  // hot 1
    if (void* t = u->mCached)
        return t;
    TargetEntity* e = (TargetEntity*)FindEntity(*u->mParams, world);
    return e ? e->mTarget : nullptr;
}
