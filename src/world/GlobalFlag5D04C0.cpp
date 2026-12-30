// Whether the component of the entity of the world's player (world + 0x6F0268) (FindCastEntity,
// cast with CastEntity) has its flag at 0x495 set; false without one. Names are guesses.
#include "game/EntityWorld.h"

struct Entity;
EntityBase* FindCastEntity(const Entity& entity, EntityWorld* world)
    __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");  // 0x71005D0550
EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity5D0508P10EntityBase");  // 0x71005D0508

bool GlobalFlag(EntityWorld* world) __asm__("_Z16GlobalFlag5D04C0P11EntityWorld");  // 0x71005D04C0

// m: clang turns the flag test into a cset; the original branches to an out-of-line "return true"
// 0x71005D04C0
bool GlobalFlag(EntityWorld* world) {
    const Entity* entity = world->mPlayer->mEntity;
    if (!entity)
        return false;
    EntityBase* e = CastEntity(FindCastEntity(*entity, world));
    if (!e)
        return false;
    if (((u8*)e)[0x495])
        return true;  // cold
    return false;
}
