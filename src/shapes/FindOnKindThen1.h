#pragma once
// shape: 0x71005F18C8
// member: void (EntityBase* self, EntityWorld* world)
// refs: Find Then
// param Find: EntityBase* (const ParamSet&, EntityWorld*)
// param Then: void (EntityBase*)
//
// FindThenOnKind.h where Then takes only the found entity (no frame outside the lookup).
#include "shapes/FindThenOnKind.h"

template <EntityBase* (*Find)(const ParamSet&, EntityWorld*), void (*Then)(EntityBase*)>
[[gnu::always_inline]] inline void FindOnKindThen1(EntityBase* self, EntityWorld* world) {
    if ((((u8*)self)[0x1C] & 0xF8) != 0xD8)
        return;
    const ParamSet* params = *(const ParamSet**)(*(u8**)((u8*)world + 0x6F0268) + 0x20);
    if (!params)
        return;
    if (EntityBase* e = Find(*params, world))
        Then(e);
}
