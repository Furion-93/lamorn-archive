// The first component of the class kPlayerPartClass that a component is linked to under a kind, when its type is
// kTypeGunArm. Names are guesses.
#include "game/ComponentTypes.h"
#include "ui/LinkIterator.h"
#include "world/ComponentTable.h"


// `table`: 0x38 bytes into the world
CEntityComponent* FindLinkedOfType(CEntityComponent* self, ComponentTable* table, u32 kind)
    __asm__("_Z16FindLinked74EB60P10Self74EB60P13Objects74EB60j");  // 0x710074EB60

// 0x710074EB60
CEntityComponent* FindLinkedOfType(CEntityComponent* self, ComponentTable* table, u32 kind) {
    EntityWorld* world = (EntityWorld*)((u8*)table - 0x38);
    LinkQuery query(self, (StateContext*)world, kind, kPlayerPartClass);
    LinkValue* links = (LinkValue*)query.mLinks->mData;
    s32 count = query.mLinks->mCount;
    LinkCursor it(&query, links, links + count);
    CEntityComponent* component;
    u32 handle;
    if (count == 0 || (it.Next(), it.IsAtEnd()) || (handle = it.mTargets.mHandle) == kNoTarget ||
        !(component = table->mSlots[SlotOf(handle)].mComponent) || component->mId != handle ||
        !IsAlive(component) || ((EntityBase*)component)->GetTypeId() != kTypeGunArm)
        component = nullptr;
    return component;
}
