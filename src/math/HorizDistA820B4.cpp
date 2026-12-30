// Horizontal (x/z) distance from the own entity to a point, minus 8. Names are guesses.
#include "game/EntityComponent.h"
#include "math/Types.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"
#include "world/EntityPlace.h"

f32 HorizDist(const EntityComponent* self, const Vec3* p)
    __asm__("_Z15HorizDistA820B4PK10SelfA820B4PK10Vec3A820B4");  // 0x7100A820B4

// 0x7100A820B4
f32 HorizDist(const EntityComponent* self, const Vec3* p) {
    const Vec3& own = self->mEntity->mPlace->mPosition;
    f32 dx = p->x - own.x;
    f32 dz = p->z - own.z;
    return FastSqrt(dz * dz + dx * dx) - 8.0f;
}
