// Sort predicate: entities (by handle) nearer to a point first; handles without a live entity sort
// last. Names are guesses.
#include "game/EntityWorld.h"

struct PlacedTransform {
    u8 mUnk00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct PlacedComponent {
    u8 mUnk00[0x38];
    PlacedTransform* mTransform;  // 0x38
};

static inline PlacedComponent* FindPlaced(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (!e || e->mHandle != handle || (e->mFlags & 6) != 2)
        return nullptr;
    return *(PlacedComponent**)((u8*)e + 0x20);
}

struct NearerToPoint {
    f32 mPoint[3];       // 0x00
    EntityWorld* mWorld;  // 0x10

    f32 DistSq(const f32* p) const {
        f32 dx = p[0] - mPoint[0], dy = p[1] - mPoint[1], dz = p[2] - mPoint[2];
        return dx * dx + dy * dy + dz * dz;
    }

    bool operator()(const u32& a, const u32& b) const;  // 0x71001C5244
};

// M: the last null test becomes cset instead of a branch to the shared false return
// 0x71001C5244
bool NearerToPoint::operator()(const u32& a, const u32& b) const {
    PlacedComponent* ca = FindPlaced(mWorld, a);
    if (!ca) {
        if (!FindPlaced(mWorld, b))
            return false;
        return true;
    }
    PlacedComponent* cb = FindPlaced(mWorld, b);
    if (!cb)
        return false;
    return DistSq(ca->mTransform->mPos) < DistSq(cb->mTransform->mPos);
}
