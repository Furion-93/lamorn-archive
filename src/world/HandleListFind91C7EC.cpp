// Searches a list of entity handles for a live 0x0340E196 entity whose data (+0x30) carries the
// given id at +8. Names are guesses.
#include "game/EntityWorld.h"

struct IdData91C7EC {
    u8 mUnk00[8];
    u32 mId;  // 0x08
};

// the entity seen from the start (EntityBase declares fewer fields than it has)
struct IdEntity91C7EC {
    u8 mUnk00[0x30];
    IdData91C7EC* mData;  // 0x30
};

struct HandleList91C7EC {
    u8 mUnk00[0xF0];
    s32 mCount;     // 0xF0
    u32* mHandles;  // 0xF8
};

EntityBase* FindHandleById91C7EC(const HandleList91C7EC* list, EntityWorld* world, const u32* id);  // 0x710091C7EC

// 0x710091C7EC
EntityBase* FindHandleById91C7EC(const HandleList91C7EC* list, EntityWorld* world, const u32* id) {  // hot
    if (list->mCount == 0)
        return nullptr;
#pragma nounroll
    for (u32 *it = list->mHandles, *end = it + list->mCount; it != end; ++it) {
        u32 handle = *it;
        if (handle == 0xFFFFFFFF)
            continue;
        EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (!e || e->mHandle != handle || (e->mFlags & 6) != 2 || e->GetTypeId() != 0x0340E196)
            continue;
        if (((IdEntity91C7EC*)e)->mData->mId == *id)
            return e;
    }
    return nullptr;
}
