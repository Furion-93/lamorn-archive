#pragma once
// An entity can stand in for another one, e.g. for the camera of the main view: whoever looks it up gets the other
// one, as long as there is one. Names are guesses.
#include "world/ComponentTable.h"

struct ViewUser {
    EntityInfo* FindCamera(EntityWorld* world) const
        __asm__("_ZNK18ActiveObject062A7814ResolveCurrentEP11ObjectTable");  // 0x7100062A78
};

// a component that names the entity that its own one stands in for
class StandInComponent {
public:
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
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual EntityInfo* GetEntity(EntityWorld* world);  // +0x68
};

static constexpr u16 kIsStandIn = 2;                    // in EntityInfo::flags8C
static constexpr u32 kTypeViewUser = 0x5E3F39EE;        // stands in for the camera
static constexpr u32 kClassStandIn = 0x5650B971;

// the entity itself when it stands in for nothing
[[gnu::always_inline]] inline EntityInfo* ResolveStandIn(EntityWorld* world, EntityInfo* entity) {
    if (!(entity->flags8C & kIsStandIn))
        return entity;
    if (CEntityComponent* user = FindComponent(world, FindSibling(entity, kTypeViewUser))) {
        if (EntityInfo* camera = ((ViewUser*)user)->FindCamera(world))
            return camera;
    }
    if (CEntityComponent* component = FindComponent(world, FindSiblingOfClass(entity, kClassStandIn))) {
        if (EntityInfo* other = ((StandInComponent*)component)->GetEntity(world))
            return other;
    }
    return entity;
}

// the entity of a component, or the one that it stands in for
EntityInfo* FindEntityBehind(u32 handle, EntityWorld* world)
    __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");  // 0x7100062890
