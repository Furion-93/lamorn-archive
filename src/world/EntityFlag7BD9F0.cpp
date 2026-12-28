// Two questions about the entity behind the handle of a component. Names are guesses, except those of the script
// functions.
#include "ai/IceBeltBoss.h"

bool IsPlayer(u64 handle, EntityWorld* world) __asm__("_Z16EntityFlag7BD9F0mP11EntityWorld");

// ..._TargetIsPlayer: whether it is the player
// 0x71007BD9F0
bool IsPlayer(u64 handle, EntityWorld* world) {
    if ((u32)handle == kNullHandle)
        return false;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!e || e->mHandle != (u32)handle || !IsAlive(e))
        return false;
    AiEntity* entity = EntityOf(e);
    if (!entity)
        return false;
    return (entity->mEntityFlags & AiEntity::kIsPlayer) != 0;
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
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = FindAliveEntity(world, handle);
    if (!e)
        return nullptr;
    return EntityOf(e);
}
