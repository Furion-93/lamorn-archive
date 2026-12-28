// Looks up the entity of one type that a parameter set names and lets it project a point. Names are guesses.
// build-flags: -falign-loops=16
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Vec3f193EB0 {
    f32 x, y, z;
};
Vec3f193EB0 ProjectPoint193FDC(EntityBase* e,
                               const Vec3f193EB0* pos) __asm__("_ZN15Projector193FDC7ProjectEPK11Vec3_193FDC");

Vec3f193EB0 Fn_7100193EB0(EntityWorld* world, const Vec3f193EB0* pos) __asm__("Fn_7100193EB0");

// 0x7100193EB0
Vec3f193EB0 Fn_7100193EB0(EntityWorld* world, const Vec3f193EB0* pos) {  // hot
    const ParamSet* params = At<const ParamSet*>(At<u64>(world, 0x6F0268), 0x20);
    if (params) {
        EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x97E16E10), 0x97E16E10);  // inline GetCounted
        if (e)
            return ProjectPoint193FDC(e, pos);
    }
    return *pos;
}
