// Sort predicate: entities (by handle) nearer to a point first; handles without a live entity sort
// last. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

static inline ParamSet* FindPlaced(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (!IsAliveAs(e, handle))
        return nullptr;
    return e->mParams;
}

struct NearerToPoint {
    f32 mPoint[3];       // 0x00
    EntityWorld* mWorld;  // 0x10

    f32 DistSq(const Vec3& p) const {
        f32 dx = p.x - mPoint[0], dy = p.y - mPoint[1], dz = p.z - mPoint[2];
        return dx * dx + dy * dy + dz * dz;
    }

    bool operator()(const u32& a, const u32& b) const;  // 0x71001C5244
};

// M: the last null test becomes cset instead of a branch to the shared false return
// 0x71001C5244
bool NearerToPoint::operator()(const u32& a, const u32& b) const {
    ParamSet* ca = FindPlaced(mWorld, a);
    if (!ca) {
        if (!FindPlaced(mWorld, b))
            return false;
        return true;
    }
    ParamSet* cb = FindPlaced(mWorld, b);
    if (!cb)
        return false;
    return DistSq(ca->mPlace->mPosition) < DistSq(cb->mPlace->mPosition);
}
