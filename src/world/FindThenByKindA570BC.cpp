// Finds the entity of the owner's parameter set (+0x20) and applies one of two actions to it,
// depending on a kind id. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindEntity67D918(const ParamSet& params, EntityWorld* world);  // 0x710067D918
void ApplyDefault4CB070(EntityBase* e) __asm__("Fn_71004CB070");             // 0x71004CB070
void ApplyKind7389C4(EntityBase* e, const u32* kind) __asm__("_ZN16CDamageComponent14UseResponseSetEPKj");  // 0x71007389C4

struct OwnerA570BC {
    u8 mUnk00[0x20];
    const ParamSet* mParams;  // 0x20

    void Apply(EntityWorld* world, const u32* kind);  // 0x7100A570BC
};

// 0x7100A570BC
void OwnerA570BC::Apply(EntityWorld* world, const u32* kind) {
    EntityBase* e = FindEntity67D918(*mParams, world);  // hot
    if (!e)
        return;  // cold
    if (*kind != 0x1344B4AA)
        ApplyKind7389C4(e, kind);
    else
        ApplyDefault4CB070(e);  // warm 10
}
