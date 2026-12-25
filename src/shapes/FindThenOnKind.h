#pragma once
// shape: 0x71005F2B7C
// member: void (EntityBase* self, EntityWorld* world)
// refs: Find Then
// param Find: EntityBase* (const ParamSet&, EntityWorld*)
// param Then: void (EntityBase*, EntityWorld*)
// profile: hot
// attrs: cold
//
// For entities of kind 0xD8 (flag byte +0x1C, high five bits): find the entity named by the current
// parameter set (world + 0x6F0268, its +0x20) with Find and pass it to Then. Names are guesses.
// `attrs: cold` makes clang copy world to x19 at once like the original.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

template <EntityBase* (*Find)(const ParamSet&, EntityWorld*), void (*Then)(EntityBase*, EntityWorld*)>
[[gnu::always_inline]] inline void FindThenOnKind(EntityBase* self, EntityWorld* world) {
    if ((((u8*)self)[0x1C] & 0xF8) != 0xD8)
        return;
    const ParamSet* params = *(const ParamSet**)(*(u8**)((u8*)world + 0x6F0268) + 0x20);
    if (!params)
        return;
    if (EntityBase* e = Find(*params, world))
        Then(e, world);
}
