#pragma once
// shape: 0x710040AC60
// member: void (EntityBase* self, void* world)
// refs: Resolve Then
// param Resolve: void (EntityBase*, void*)
// param Then: void (EntityBase*, void*)
//
// Resolve (e.g. GuidRefOwner::ResolveHandles) on self, then, for entities of kind 0xD8 (flag byte
// +0x1C, high five bits), Then with the same arguments (tail call). Names are guesses.
#include "game/EntityWorld.h"

template <void (*Resolve)(EntityBase*, void*), void (*Then)(EntityBase*, void*)>
[[gnu::always_inline]] inline void ResolveThenOnKind(EntityBase* self, void* world) {
    Resolve(self, world);
    if ((((u8*)self)[0x1C] & 0xF8) == 0xD8)
        Then(self, world);
}
