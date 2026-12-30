// The direction from an entity to the player in the horizontal plane, normalized;
// zero when the offset is not finite or too short, nothing without a player. Names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "graph/GraphMath.h"
#include "math/LoadVec.h"
#include "math/VectorMath.h"
#include "util/FastMath.h"
#include "util/OptionalOf.h"
#include "world/Entity.h"
#include "world/EntityPlace.h"

// NormalizedFast (graph/GraphMath.h) with the vector built as a whole
static inline Vec3 Normalized(const Vec3& v) {
    float32x4_t q = {v.x, v.y, v.z, 0.0f};
    return StoreXyz<Vec3>(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
}

static inline Vec3 FlatDirection(const EntityPlace* a, const EntityPlace* b) {
    f32 dx = a->mPosition.x - b->mPosition.x;
    if (!IsFinite(dx))
        return {0.0f, 0.0f, 0.0f};
    f32 dz = a->mPosition.z - b->mPosition.z;
    if (!IsFinite(dz))
        return {0.0f, 0.0f, 0.0f};
    Vec3 d = {dx, 0.0f, dz};
    if (Dot(d, d) < kMinLengthSq)
        return {0.0f, 0.0f, 0.0f};
    return Normalized(d);
}

struct TrackedDirection : EntityComponent {
    ReturnedOptional<Vec3> FlatDirectionToPlayer(const EntityWorld* world)
        __asm__("_ZN11Self125127422FlatDirectionToTrackedEPK12World1251274");  // 0x7101251274

};

// M: LLVM folds the zero lane of the squared low half and lays out the zero results inline (equiv: EQUAL)
// 0x7101251274
ReturnedOptional<Vec3> TrackedDirection::FlatDirectionToPlayer(const EntityWorld* world) {
    ReturnedOptional<Vec3> r;
    Entity* player = world->mPlayer->mEntity;
    if (player == nullptr) {
        r.mHas = false;
        return r;
    }
    const EntityPlace* a = player->mPlace;
    const EntityPlace* b = mEntity->mPlace;
    r.mValue = FlatDirection(a, b);
    r.mHas = true;
    return r;
}
