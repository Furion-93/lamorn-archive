#pragma once
// shape: 0x710070036C
// member: void (EntityHolder2* self, void* ctx, EntityBase* entity)
// refs: Cast Add Remove
// param Cast: EntityBase* (EntityBase*)
// param Add: void (u8*, EntityBase*)
// param Remove: void (u8*, EntityBase*)
//
// Entity update of a holder (relative of AcceptCastEntity.h): entities of the right type (Cast) are
// passed on to +0x38 when their kind is 4 or the holder rejects them (+0x48); otherwise, unless +0x50
// says they are handled, added to (+0x60 true) or removed from the list at +0x10.
#include "types.h"

struct EntityBase;

struct EntityHolder2 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void PassOn(EntityBase* entity);           // +0x38
    virtual void Unk40();
    virtual bool Wants(void* ctx, EntityBase* entity);  // +0x48
    virtual bool Handled(EntityBase* typed);            // +0x50
    virtual void Unk58();
    virtual bool Keep(EntityBase* typed);               // +0x60
};

template <EntityBase* (*Cast)(EntityBase*), void (*Add)(u8*, EntityBase*), void (*Remove)(u8*, EntityBase*)>
[[gnu::always_inline]] inline void UpdateCastEntity(EntityHolder2* self, void* ctx, EntityBase* entity) {
    EntityBase* typed = Cast(entity);
    if (!typed)
        return;  // cold
    if ((((u8*)entity)[0x1C] & 7) == 4 || !self->Wants(ctx, entity)) {
        self->PassOn(entity);  // warm
        return;  // warm
    }
    if (self->Handled(typed))
        return;  // cold
    if (self->Keep(typed))
        Add((u8*)self + 0x10, typed);
    else
        Remove((u8*)self + 0x10, typed);  // cold
}
