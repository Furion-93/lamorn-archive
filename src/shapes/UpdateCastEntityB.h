#pragma once
// shape: 0x71011E2D54
// member: void (EntityHolder2* self, void* ctx, EntityBase* entity)
// refs: Cast Add Remove
// param Cast: EntityBase* (EntityBase*)
// param Add: void (u8*, EntityBase*)
// param Remove: void (u8*, EntityBase*)
//
// UpdateCastEntity.h where the entities were mostly already handled in the profile run (adding and
// removing are cold).
#include "shapes/UpdateCastEntity.h"

template <EntityBase* (*Cast)(EntityBase*), void (*Add)(u8*, EntityBase*), void (*Remove)(u8*, EntityBase*)>
[[gnu::always_inline]] inline void UpdateCastEntityB(EntityHolder2* self, void* ctx, EntityBase* entity) {
    EntityBase* typed = Cast(entity);
    if (!typed)
        return;
    if ((((u8*)entity)[0x1C] & 7) == 4 || !self->Wants(ctx, entity)) {
        self->PassOn(entity);  // warm
        return;  // warm
    }
    if (self->Handled(typed))
        return;
    if (self->Keep(typed))  // cold
        Add((u8*)self + 0x10, typed);  // cold
    else
        Remove((u8*)self + 0x10, typed);  // cold
}
