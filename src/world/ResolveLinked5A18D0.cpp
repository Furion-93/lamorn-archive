// What a component's entity gives as its target for a query (what for is not known): from the first of four
// components that the entity has. Without them it is the entity's handle, without an entity the one that was asked
// for. Names are guesses.
// Status M: the key searches walk the values in parallel and the handle stays in x1 (the original keeps
// it in x19 from the start and indexes the values after the search; see ResolveDF31EC16.cpp).
#include "world/ComponentTable.h"

static constexpr u32 kClassAnswers = 0x49AD3E69;
static constexpr u32 kTypeA = 0xF5F41A63;
static constexpr u32 kTypeLine = 0x392DCDF1;    // see NearestLinked282AEC.cpp
static constexpr u32 kTypePoints = 0xCD85A847;  // the same

EntityBase* CastToA(EntityBase* e) __asm__("_Z16CastEntity5A1CFCP10EntityBase");     // 0x71005A1CFC
EntityBase* CastToLine(EntityBase* e) __asm__("_Z16CastEntity5A1CB4P10EntityBase");  // 0x71005A1CB4

// an object that answers for itself, by its class
class AnsweringComponent {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual u32 GetClassId();  // +0x18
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
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual u32 GetTarget();  // +0xB8
};

struct ComponentA : CEntityComponent {
    u8 _28[0x144 - 0x28];
    u32 mTarget;  // 0x144
};
struct LineComponent : CEntityComponent {
    u8 _28[0x18C - 0x28];
    u32 mTarget;  // 0x18C
};
struct PointsComponent : CEntityComponent {
    u8 _28[0x120 - 0x28];
    u32 mTarget;  // 0x120
};

// passed in a register of its own, as the original does
struct ComponentHandle {
    u32 mValue;
};

u32 GetTarget(EntityWorld* world, ComponentHandle component)
    __asm__("_Z19ResolveLinked5A18D0P11EntityWorld12Handle5A18D0");  // 0x71005A18D0

// 0x71005A18D0
u32 GetTarget(EntityWorld* world, ComponentHandle component) {
    u32 handle = component.mValue;
    const EntityInfo* entity = FindEntityOf(world, handle);
    if (!entity)
        return handle;
    u32 result = entity->id;
    if (EntityBase* e = FindLiveEntity(world, FindSiblingOfClass(entity, kClassAnswers))) {
        auto* answers = (AnsweringComponent*)e;
        if (answers->GetClassId() == kClassAnswers && answers->GetClassId() == kClassAnswers)
            return answers->GetTarget();
    }
    if (EntityBase* e = FindLiveEntity(world, FindSibling(entity, kTypeA))) {
        EntityBase* a = CastToA(e);
        if (a && a->GetTypeId() == kTypeA)
            return ((ComponentA*)a)->mTarget;
    }
    if (EntityBase* e = FindLiveEntity(world, FindSibling(entity, kTypeLine))) {
        EntityBase* line = CastToLine(e);
        if (line && line->GetTypeId() == kTypeLine)
            return ((LineComponent*)line)->mTarget;
    }
    if (EntityBase* e = FindLiveEntity(world, FindSibling(entity, kTypePoints))) {
        if (e->GetTypeId() == kTypePoints && e->GetTypeId() == kTypePoints)
            return ((PointsComponent*)e)->mTarget;
    }
    return result;
}
