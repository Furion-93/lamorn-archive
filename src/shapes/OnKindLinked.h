#pragma once
// shape: 0x7100B3ABBC args: 0xA1C91362
// member: void (EntityBase* self, EntityWorld* world)
// refs: Then
// param Then: void (EntityBase*, EntityWorld*)
// keep: mismatch
//
// For entities of kind 0xD8 (flag byte +0x1C, high five bits): the entity whose handle is at +0x80,
// when it is alive and of type Type, is passed to Then. Names are guesses. Status M: the
// original keeps world in x19 and the entity in x20 (swapped).
#include "game/EntityWorld.h"

template <void (*Then)(EntityBase*, EntityWorld*), u32 Type>
[[gnu::always_inline]] inline void OnKindLinked(EntityBase* self, EntityWorld* world) {
    if ((((u8*)self)[0x1C] & 0xF8) != 0xD8)
        return;
    if (EntityBase* e = FindTypedEntityOnce(world, *(u32*)((u8*)self + 0x80), Type))
        Then(e, world);
}
