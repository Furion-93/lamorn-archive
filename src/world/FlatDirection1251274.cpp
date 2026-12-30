// The direction from an entity to the player in the horizontal plane, normalized;
// zero when the offset is not finite or too short, nothing without a player. Names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "graph/GraphMath.h"
#include "math/LoadVec.h"
#include "math/VectorMath.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"
#include "world/EntityPlace.h"

// not trivially copyable (returned through memory)
struct OptVec3 {
    Vec3 mValue;
    bool mHas;  // 0x0C

    OptVec3() {}
    OptVec3(const OptVec3& o) : mValue(o.mValue), mHas(o.mHas) {}
};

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
    OptVec3 FlatDirectionToPlayer(const EntityWorld* world)
        __asm__("_ZN11Self125127422FlatDirectionToTrackedEPK12World1251274");  // 0x7101251274

};

// M: LLVM folds the zero lane of the squared low half and lays out the zero results inline (equiv: EQUAL)
// 0x7101251274
OptVec3 TrackedDirection::FlatDirectionToPlayer(const EntityWorld* world) {
    OptVec3 r;
    ParamSet* player = world->mPlayer->mParams;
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
