#pragma once
// shape: 0x710058FAFC
// member: void (EntityHolder* self, EntityBase* entity)
// refs: Cast Add _
// param Cast: EntityBase* (EntityBase*)
// param Add: void (u8*, EntityBase*)
//
// Takes an entity when it is of the right type (Cast, out of line) and the holder accepts it
// (virtual +0x50): added to the list at +0x10, then reported to +0x28.
#include "types.h"

struct EntityBase;

// 0x7100502E40
void ReportEntity(u8* target, EntityBase* entity) __asm__("Fn_7100502E40");

struct EntityHolder {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual bool Accepts(EntityBase* typed);  // +0x50
};

template <EntityBase* (*Cast)(EntityBase*), void (*Add)(u8*, EntityBase*)>
[[gnu::always_inline]] inline void AcceptCastEntity(EntityHolder* self, EntityBase* entity) {
    if (EntityBase* typed = Cast(entity)) {
        if (self->Accepts(typed)) {
            Add((u8*)self + 0x10, typed);
            ReportEntity((u8*)self + 0x28, entity);
        }
    }
}
