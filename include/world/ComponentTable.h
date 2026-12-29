#pragma once
// The world's table of components (EntityWorld::mObjectTable): by handle, and by key, under which several components
// can be registered. A component only sees others within its reach: where an entity was placed several times with its
// children, the links stay inside one of the copies. Same rules as in src/ui/FireConnection.cpp. Names are guesses.
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "ui/ComponentLinks.h"
#include "world/GuidHandleMap.h"

static constexpr u32 kNoTarget = 0xFFFFFFFF;

struct ComponentTable : GuidHandleMap {
    struct Slot {
        CEntityComponent* mComponent;
        u64 _08;
    };
    // the components under one key, one after the other
    struct Range {
        GuidHandleNode* mFirst;
        GuidHandleNode* mEnd;
    };

    static ComponentTable* Of(void* world) { return (ComponentTable*)((EntityWorld*)world)->mObjectTable; }

    // the component when it still exists
    CEntityComponent* Find(u32 handle) const {
        if (handle == kNoTarget)
            return nullptr;
        CEntityComponent* component = mSlots[SlotOf(handle)].mComponent;
        if (!component || component->mId != handle || !IsAlive(component))
            return nullptr;
        return component;
    }

    EntityInfo* FindEntity(u32 handle) const {
        CEntityComponent* component = Find(handle);
        return component ? component->mEntity : nullptr;
    }

    // walks up from both to the first two in the same scope: they must be parts of the same copy
    bool IsInReach(EntityInfo* from, u32 handle) const {
        if (from->parent == kNoTarget)
            return true;
        EntityInfo* to = FindEntity(handle);
        if (!to)
            return false;
        for (EntityInfo* a = from; a && a->parent != kNoTarget; a = FindEntity(a->parent)) {
            for (EntityInfo* b = to; b && b->parent != kNoTarget; b = FindEntity(b->parent)) {
                if (a->scope[0] == b->scope[0] && a->scope[1] == b->scope[1])
                    return a->parent == b->parent && a->layer == b->layer;
            }
        }
        return true;
    }

    // nothing for a link that names its target
    [[gnu::always_inline]] Range FindRange(const ComponentLink& link) const {
        Range range = {mEnd, mEnd};
        if (link.mTarget == kNoTarget && !link.mKey.IsEmpty()) {
            u64 lo = link.mKey.lo, hi = link.mKey.hi;
            u64 bucket = (u64)(s64)(s32)lo % (u64)((s64)mBucketCount - 1);
            GuidHandleNode* node = mBuckets[bucket];
            GuidHandleNode* bucketEnd = mBuckets[bucket + 1];
            for (; node != bucketEnd; node = node->mNext) {
                if (node->mKey.lo == lo && node->mKey.hi == hi)
                    break;
            }
            if (node != bucketEnd) {
                range.mFirst = range.mEnd = node;
                while (range.mEnd != mEnd && range.mEnd->mKey.lo == lo && range.mEnd->mKey.hi == hi)
                    range.mEnd = range.mEnd->mNext;
            }
        }
        return range;
    }

    u8 _4B0058[0x570128 - 0x4B0058];
    Slot mSlots[1];  // 0x570128, by handle & 0x1FFFF
};
OFFSET_ASSERT(ComponentTable, mSlots, 0x570128);

// ComponentTable::Find and FindEntity from the world
inline CEntityComponent* FindComponent(EntityWorld* world, u32 handle) {
    return (CEntityComponent*)FindLiveEntity(world, handle);
}
inline EntityInfo* FindEntityOf(EntityWorld* world, u32 handle) {
    CEntityComponent* component = FindComponent(world, handle);
    return component ? component->mEntity : nullptr;
}
