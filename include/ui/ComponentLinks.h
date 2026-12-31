#pragma once
// The links of a component's definition to other components, and the other components of the same entity.
// Names are guesses.
#include "ui/Component.h"
#include "ui/LinkKind.h"
#include "util/SpillArray.h"

// A link names the component it leads to, or everything counts that is registered in the world under its key.
struct ComponentLink {
    static constexpr u32 kKept = 2;  // of mFlags: stays when the component is activated

    struct [[gnu::packed, gnu::aligned(4)]] Key {
        bool IsEmpty() const { return lo == 0 && hi == 0; }

        u64 lo;
        u64 hi;
    };

    u32 mKind;                 // 0x00
    Key mKey;                  // 0x04
    u32 mTarget;               // 0x14, handle, -1: look the key up
    void* mPayload;            // 0x18, with its owner a TSharedPtr
    RefCounted* mPayloadOwner;  // 0x20
    u8 mFlags;                 // 0x28, bit 0: look the target up when the world is ready, bit 1: keep
};
SIZE_ASSERT(ComponentLink, 0x30);
struct ComponentLinks {
    u8 _00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    ComponentLink* mData;  // 0x18

    ComponentLink* begin() const { return mData; }
    ComponentLink* end() const { return mData + mCount; }

    ComponentLink* Erase(ComponentLink* first, ComponentLink* last)
        __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};
struct LinkedDef {
    u8 _00[0x40];
    ComponentLinks mLinks;  // 0x40
};

[[gnu::always_inline]] inline bool HasLinkOfKind(const ComponentDef* def, u32 kind) {
    const ComponentLinks& links = ((const LinkedDef*)def)->mLinks;
    for (const ComponentLink *link = links.mData, *end = link + links.mCount; link != end; link++) {
        if (link->mKind == kind)
            return true;
    }
    return false;
}

// drops the links without the keep flag, on activation
[[gnu::always_inline]] inline void DropUnkeptLinks(ComponentDef* def) {
    ComponentLinks* links = &((LinkedDef*)def)->mLinks;
    if (links->mCount != 0) {
        ComponentLink* link = links->mData;
        do {
            if (link->mFlags & ComponentLink::kKept)
                link++;
            else
                link = links->Erase(link, link + 1);
        } while (link != links->mData + links->mCount);
    }
}

// the component that a link of that kind leads to, the first one if there are several, -1: none; `entities` is
// EntityWorld::mObjectTable
u32 FindLinkedTarget(CEntityComponent* self, void* entities, u32 kind)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");  // 0x71000A6F8C
u32 FindLinkedTarget(CEntityComponent* self, void* entities, LinkKind kind)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

// has the world activate the component later, because another one that it needs is not there yet; `entities` is
// EntityWorld::mObjectTable
void ActivateLater(void* entities, void* component, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

// handles of entities, up to 32 of them in place
struct EntityHandles : OwnedSpillArray<u32, 32> {
    [[gnu::always_inline]] u32 GetCapacity() const {
        if (mIsOnHeap)
            return mHeap.mCapacity;  // cold
        return kNumInline;
    }
};
SIZE_ASSERT(EntityHandles, 0xA8);

// the entities of the component's links of that kind; `table` is at ctx + 0x38
void CollectLinkedEntities(CEntityComponent* self, void* table, u32 kind, EntityHandles* out)
    __asm__("Fn_71001FB630");  // 0x71001FB630

extern const u32 kNoComponent __asm__("g_71013CE3C0");  // 0x71013CE3C0, -1

// the handle for the first `type` among `types`, -1 when there is none
[[gnu::always_inline]] inline u32 FindComponentIn(const Entity* list, const u32* types, s32 count, u32 type) {
    const u32* end = types + count;
    const u32* it = types;
    while (it != end && *it != type)
        it++;
    const u32* handle = it == end ? &kNoComponent : &list->mComponents[it - types];
    return *handle;
}

// the handle of the entity's component of that type, -1 when it has none
[[gnu::always_inline]] inline u32 FindSibling(const Entity* entity, u32 type) {
    return FindComponentIn(entity, entity->mTypes, entity->mTypeCount, type);
}
[[gnu::always_inline]] inline u32 FindSiblingOfClass(const Entity* entity, u32 type) {
    return FindComponentIn(entity, entity->mClasses, entity->mClassCount, type);
}
// the same for a class that most entities asked have no component of: the search usually ends at the end of the list
// (The goto stays: without it the code is not the original's.)
[[gnu::always_inline]] inline u32 FindRareSiblingOfClass(const Entity* entity, u32 type) {
    const u32* types = entity->mClasses;
    s32 count = entity->mClassCount;
    const u32* end = types + count;
    const u32* it = types;
    const u32* handle = &kNoComponent;
    if (count != 0) {
        for (; it != end; ++it)  // count 10000
            if (*it == type)     // count 10000
                goto found;
        goto done;  // count 600
    }
found:
    if (it != end)                             // cold
        handle = &entity->mComponents[it - types];  // count 100
    else
        handle = &kNoComponent;  // count 10
done:
    return *handle;
}
// the same where the profile has no entity with such a component
// (The goto stays: without it the code is not the original's.)
[[gnu::always_inline]] inline u32 FindMissingSiblingOfClass(const Entity* entity, u32 type) {
    const u32* types = entity->mClasses;
    s32 count = entity->mClassCount;
    const u32* end = types + count;
    const u32* it = types;
    const u32* handle = &kNoComponent;
    if (count != 0) {
        for (; it != end; ++it)  // count 10000
            if (*it == type)     // count 10000
                goto found;  // count 10
        goto done;  // count 600
    }
found:
    if (it == end)                // count 1
        handle = &kNoComponent;  // count 1
    else
        handle = &entity->mComponents[it - types];  // cold
done:
    return *handle;
}
