// Two questions about the entity behind the handle of a component. Names are guesses, except those of the script
// functions.
#include "ai/IceBeltBoss.h"

bool IsPlayer(u64 handle, EntityWorld* world) __asm__("_Z16EntityFlag7BD9F0mP11EntityWorld");

// ..._TargetIsPlayer: whether it is the player: bit 7 of the entity's flags at +0x8C
// 0x71007BD9F0
bool IsPlayer(u64 handle, EntityWorld* world) {
    if ((u32)handle == kNoHandle)
        return false;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != (u32)handle || !IsAlive(e))
        return false;
    AiEntity* entity = EntityOf(e);
    if (!entity)
        return false;
    return (*(u16*)((u8*)entity + 0x8C) >> 7) & 1;
}

// IceBeltBoss_UpdateIceCreate: the entity of an ice wall, in the form of the wall that counts now
// M: clang sinks the two handle loads into one load of a selected address
// 0x7100810680
AiEntity* GetWallEntity(IceBeltBoss* self, EntityWorld* world, const IceWall* wall) {
    u32 handle;
    if (self->mUsesSecondWalls)
        handle = wall->mSecond;  // cold
    else
        handle = wall->mFirst;
    if (handle == kNoHandle)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, handle);
    if (!e)
        return nullptr;
    return EntityOf(e);
}
