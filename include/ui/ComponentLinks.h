#pragma once
// The links of a component's definition to other components, and the other components of the same entity.
// Names are guesses.
#include "ui/Component.h"
#include "util/Heap.h"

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

// has the world activate the component later, because another one that it needs is not there yet; `entities` is
// EntityWorld::mObjectTable
void ActivateLater(void* entities, void* component, void* arg) __asm__("Fn_71006BAB18");  // 0x71006BAB18

// handles of entities, up to 32 of them in place
struct EntityHandles {
    EntityHandles()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCapacity(0), mHeap(nullptr),
          mData(mInline) {}
    ~EntityHandles() { HeapFree(mHeap); }

    s32 mCount;          // 0x00
    bool mOnHeap;        // 0x04
    s32 mInlineCount;    // 0x08
    u32 mInline[32];     // 0x0C
    u8 _8C[4];
    s32 mHeapCount;      // 0x90
    u32 mHeapCapacity;   // 0x94
    u32* mHeap;          // 0x98
    u32* mData;          // 0xA0

    [[gnu::always_inline]] u32 GetCapacity() const {
        if (mOnHeap)
            return mHeapCapacity;  // cold
        return 32;
    }
};
SIZE_ASSERT(EntityHandles, 0xA8);

// the entities of the component's links of that kind; `table` is at ctx + 0x38
void CollectLinkedEntities(CEntityComponent* self, void* table, u32 kind, EntityHandles* out)
    __asm__("Fn_71001FB630");  // 0x71001FB630

// the component types of an entity and the handles of its components, in the same order
struct EntityComponents {
    u8 _00[0xA8];
    s32 mNumHandles;      // 0xA8, same as mCount
    const u32* mHandles;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mNumClasses;      // 0xC8, same as mCount
    const u32* mClasses;  // 0xD0, e.g. one class for several types of texts
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;           // 0xE8
    const u32* mTypes;    // 0xF0
};
extern const u32 kNoComponent __asm__("g_71013CE3C0");  // 0x71013CE3C0, -1

// the handle for the first `type` among `types`, -1 when there is none
[[gnu::always_inline]] inline u32 FindComponentIn(const EntityComponents* list, const u32* types, s32 count, u32 type) {
    const u32* end = types + count;
    const u32* it = types;
    while (it != end && *it != type)
        it++;
    const u32* handle = it == end ? &kNoComponent : &list->mHandles[it - types];
    return *handle;
}

// the handle of the entity's component of that type, -1 when it has none
[[gnu::always_inline]] inline u32 FindSibling(const EntityInfo* entity, u32 type) {
    const EntityComponents* list = (const EntityComponents*)entity;
    return FindComponentIn(list, list->mTypes, list->mCount, type);
}
[[gnu::always_inline]] inline u32 FindSiblingOfClass(const EntityInfo* entity, u32 type) {
    const EntityComponents* list = (const EntityComponents*)entity;
    return FindComponentIn(list, list->mClasses, list->mNumClasses, type);
}
// the same for a class that most entities asked have no component of: the search usually ends at the end of the list
// (The goto stays: without it the code is not the original's.)
[[gnu::always_inline]] inline u32 FindRareSiblingOfClass(const EntityInfo* entity, u32 type) {
    const EntityComponents* list = (const EntityComponents*)entity;
    const u32* types = list->mClasses;
    s32 count = list->mNumClasses;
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
        handle = &list->mHandles[it - types];  // count 100
    else
        handle = &kNoComponent;  // count 10
done:
    return *handle;
}
// the same where the profile has no entity with such a component
// (The goto stays: without it the code is not the original's.)
[[gnu::always_inline]] inline u32 FindMissingSiblingOfClass(const EntityInfo* entity, u32 type) {
    const EntityComponents* list = (const EntityComponents*)entity;
    const u32* types = list->mClasses;
    s32 count = list->mNumClasses;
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
        handle = &list->mHandles[it - types];  // cold
done:
    return *handle;
}
