#pragma once
// Functions that all components of a class have. EntityHead::GetClassType tells the class, see ComponentClassId in
// game/ComponentTypes.h. Names are guesses.
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "util/OptionalOf.h"

namespace phys {
struct Body;
}
struct Box;

// class kMoverClass: what moves an entity
struct MoverComponent : EntityHead {
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual phys::Body* GetBody(EntityWorld* world);  // +0x80, null: it has none
};

// class kPlayerBaseClass
struct PlayerBaseComponent : EntityHead {
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual Vec3 GetPosition(EntityWorld* world, void* context);  // +0x88
    virtual Vec3 GetPoint(EntityWorld* world, s32 which);         // +0x90
    virtual void Unk98();
    virtual ReturnedOptional<Vec3> GetTarget(EntityWorld* world);  // +0xA0
    virtual const Matrix34* GetTransform(EntityWorld* world);  // +0xA8
    virtual ReturnedOptional<Box> GetBounds(EntityWorld* world);   // +0xB0
    virtual void UnkB8();
    virtual u32 GetState(EntityWorld* world);  // +0xC0
};
