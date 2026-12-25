// Whether the entity the global parameter set (world + 0x6F0268, its +0x20) names (FindCastEntity5D0550,
// cast with CastEntity5D0508) has its flag at 0x495 set; false without one. Names are guesses.
#include "game/EntityWorld.h"

struct ParamSet;
EntityBase* FindCastEntity5D0550(const ParamSet& params, EntityWorld* world);  // 0x71005D0550
EntityBase* CastEntity5D0508(EntityBase* e);  // 0x71005D0508

bool GlobalFlag5D04C0(EntityWorld* world);  // 0x71005D04C0

// m: clang turns the flag test into a cset; the original branches to an out-of-line "return true"
// 0x71005D04C0
bool GlobalFlag5D04C0(EntityWorld* world) {
    const ParamSet* params = *(const ParamSet**)(*(u8**)((u8*)world + 0x6F0268) + 0x20);
    if (!params)
        return false;
    EntityBase* e = CastEntity5D0508(FindCastEntity5D0550(*params, world));
    if (!e)
        return false;
    if (((u8*)e)[0x495])
        return true;  // cold
    return false;
}
