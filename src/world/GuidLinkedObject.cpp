// From an object's 16-byte id (+0x80) through the world's id map to its entity, and from there by the
// 0xA10BAA67 value to the linked object. Names are guesses.
#include "world/GuidHandleMap.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct EntityParams {
    u8 unk00[0xB0];
    u32* mValues;  // 0xB0, parallel to mKeys
    u8 unkB8[0x10];
    s32 mCount;    // 0xC8
    u8 unkCC[4];
    u32* mKeys;    // 0xD0

    const u32& Get(u32 key) const {
        const u32* begin = mKeys;
        const u32* end = begin + mCount;
        const u32* it = FindKey(begin, end, key);
        if (it == end)
            return kParamDefault;
        return mValues[it - begin];
    }
};

struct IdWorld {
    u8 unk00[0x38];
    GuidHandleMap mIds;  // 0x38
};

struct IdLinkOwner {
    u8 unk00[0x80];
    GuidKey mId;  // 0x80
};

struct EntitySlotObject {
    u8 unk00[0x20];
    const EntityParams* mEntity;  // 0x20
};

static inline EntityBase* LiveWorldObject(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* obj = world->mEntries[SlotOf(handle)].mEntity;
    if (!obj || obj->mHandle != handle || !IsAlive(obj))
        return nullptr;
    return obj;
}

[[gnu::always_inline]] static inline EntityBase* FindIdLinkedObject(const IdLinkOwner* owner, EntityWorld* world) {
    u32 handle = ((IdWorld*)world)->mIds.Find(owner->mId);
    EntityBase* obj = LiveWorldObject(world, handle);
    if (!obj)
        return nullptr;
    const EntityParams* entity = ((EntitySlotObject*)obj)->mEntity;
    if (!entity)
        return nullptr;
    return LiveWorldObject(world, entity->Get(0xA10BAA67));
}

EntityBase* FindIdLinkedObject232D0C(const IdLinkOwner* owner, EntityWorld* world)
    __asm__("_Z24FindIdLinkedObject232D0CPK11IdLinkOwnerP11ObjectTable");  // 0x7100232D0C
EntityBase* FindIdLinkedObject1BB4A0(const IdLinkOwner* owner, EntityWorld* world)
    __asm__("_Z24FindIdLinkedObject1BB4A0PK11IdLinkOwnerP11ObjectTable");  // 0x71001BB4A0

// 0x7100232D0C
EntityBase* FindIdLinkedObject232D0C(const IdLinkOwner* owner, EntityWorld* world) {
    return FindIdLinkedObject(owner, world);
}

// 0x71001BB4A0
EntityBase* FindIdLinkedObject1BB4A0(const IdLinkOwner* owner, EntityWorld* world) {
    return FindIdLinkedObject(owner, world);
}
