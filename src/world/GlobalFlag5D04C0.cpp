// Whether the entity the global parameter set (world + 0x6F0268, its +0x20) names (FindCastEntity,
// cast with CastEntity) has its flag at 0x495 set; false without one. Names are guesses.
#include "game/EntityWorld.h"

struct ParamSet;
EntityBase* FindCastEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z20FindCastEntity5D0550RK8ParamSetP11EntityWorld");  // 0x71005D0550
EntityBase* CastEntity(EntityBase* e) __asm__("_Z16CastEntity5D0508P10EntityBase");  // 0x71005D0508

bool GlobalFlag(EntityWorld* world) __asm__("_Z16GlobalFlag5D04C0P11EntityWorld");  // 0x71005D04C0

// m: clang turns the flag test into a cset; the original branches to an out-of-line "return true"
// 0x71005D04C0
bool GlobalFlag(EntityWorld* world) {
    const ParamSet* params = world->mPlayer->mParams;
    if (!params)
        return false;
    EntityBase* e = CastEntity(FindCastEntity(*params, world));
    if (!e)
        return false;
    if (((u8*)e)[0x495])
        return true;  // cold
    return false;
}
