// The end of a straight walk over a navigation mesh (WalkRegions22B978.cpp): the place it came to, but not further away
// than the range, put onto the plane of the region there and turned into the world. When the range ends it nothing was
// in the way. Names are guesses.
#include "math/Near.h"
#include "world/NavMesh.h"

// the height of the region's plane below or above a place
[[gnu::always_inline]] static inline f32 PutOnPlane(const NavRegion* region, f32 x, f32 y, f32 z) {
    f32 ny = region->mNormal.y;
    if (IsSmall(ny, kEpsilon))
        return region->mPoint.y;
    f32 d = (x - region->mPoint.x) * region->mNormal.x + ny * (y - region->mPoint.y) +
            (z - region->mPoint.z) * region->mNormal.z;
    return y - d / ny;
}

// M: equiv EQUAL at 100 % / 100 % (165 inputs, no notes)
// 0x710022CC30
NavWalkEnd MakeWalkEnd(const AudioVec3* from, const AudioVec3* to, f32 range, const NavRegion* region, s32 side,
                       const NavRegion* start, const NavMesh* mesh) {
    f32 dx = to->x - from->x;
    f32 dz = to->z - from->z;
    AudioVec3 pos;
    bool isBlocked;
    if (dx * dx + dz * dz > range * range) {
        AudioVec3 way = {dx, to->y - from->y, dz};
        AudioVec3 dir = {0.0f, 0.0f, 0.0f};
        if (CanNormalize(way))
            dir = NormalizedInline(way);
        // the step is scaled first (no fused multiply-add)
        f32 stepX = dir.x * range;
        f32 stepY = dir.y * range;
        f32 stepZ = dir.z * range;
        pos.x = from->x + stepX;
        pos.z = from->z + stepZ;
        pos.y = PutOnPlane(region, pos.x, from->y + stepY, pos.z);
        isBlocked = false;
        side = -1;
    } else {
        pos = *to;
        pos.y = PutOnPlane(region, pos.x, pos.y, pos.z);
        isBlocked = true;
    }
    NavWalkEnd end;
    end.mPos = mesh->mFrame.ToWorldInline(pos);
    end.mRegionId = region->mId;
    end.mStartRegionId = start->mId;
    end.mSide = side;
    end.mIsBlocked = isBlocked;
    end.mIsValid = true;
    return end;
}
