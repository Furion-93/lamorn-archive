// Finds the entity of the owner's parameter set (+0x20) and applies one of two actions to it,
// depending on a kind id. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity67D918RK8ParamSetP11EntityWorld");  // 0x710067D918
void ApplyDefault(EntityBase* e) __asm__("Fn_71004CB070");             // 0x71004CB070
void ApplyKind(EntityBase* e, const u32* kind) __asm__("_ZN16CDamageComponent14UseResponseSetEPKj");  // 0x71007389C4

struct OwnerA570BC {
    u8 mUnk00[0x20];
    const ParamSet* mParams;  // 0x20

    void Apply(EntityWorld* world, const u32* kind);  // 0x7100A570BC
};

// 0x7100A570BC
void OwnerA570BC::Apply(EntityWorld* world, const u32* kind) {
    EntityBase* e = FindEntity(*mParams, world);  // hot
    if (!e)
        return;  // cold
    if (*kind != 0x1344B4AA)
        ApplyKind(e, kind);
    else
        ApplyDefault(e);  // warm 10
}
