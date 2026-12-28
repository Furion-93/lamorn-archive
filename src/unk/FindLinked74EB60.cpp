// The first component of the class 0x327E6E8A that a component is linked to under a kind, when its type is 0x0C7DA72D.
// Names are guesses.
#include "ui/LinkIterator.h"
#include "world/ComponentTable.h"

static constexpr u32 kLinkedClass = 0x327E6E8A;
static constexpr u32 kLinkedType = 0x0C7DA72D;

// `table`: 0x38 bytes into the world
CEntityComponent* FindLinkedOfType(CEntityComponent* self, ComponentTable* table, u32 kind)
    __asm__("_Z16FindLinked74EB60P10Self74EB60P13Objects74EB60j");  // 0x710074EB60

// 0x710074EB60
CEntityComponent* FindLinkedOfType(CEntityComponent* self, ComponentTable* table, u32 kind) {
    EntityWorld* world = (EntityWorld*)((u8*)table - 0x38);
    LinkQuery query(self, (StateContext*)world, kind, kLinkedClass);
    LinkValue* links = (LinkValue*)query.mLinks->mData;
    s32 count = query.mLinks->mCount;
    LinkCursor it(&query, links, links + count);
    CEntityComponent* component;
    u32 handle;
    if (count == 0 || (it.Next(), it.IsAtEnd()) || (handle = it.mTargets.mHandle) == kNoTarget ||
        !(component = table->mSlots[handle & 0x1FFFF].mComponent) || component->mId != handle ||
        (component->mFlags & 6) != 2 || ((EntityBase*)component)->GetTypeId() != kLinkedType)
        component = nullptr;
    return component;
}
