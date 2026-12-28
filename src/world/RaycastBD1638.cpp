// Where a line hits the first body of the world. Returns whether there is a physics world to ask; `isHit` tells whether
// something was hit. Names are guesses.
#include "physics/Raycast.h"

struct GameWorld {
    u8 _00[0x6F02B8];
    phys::World* mPhysics;  // 0x6F02B8
};
struct WorldHolder {
    GameWorld* mWorld;
};

bool CastRay(WorldHolder* holder, const AudioVec3* start, const AudioVec3* dir, AudioVec3* hitPos, bool* isHit,
             f32 length) __asm__("_Z13RaycastBD1638P11WorldBD1638PK10Vec3BD1638S3_PS1_Pbf");

// 0x7100BD1638
bool CastRay(WorldHolder* holder, const AudioVec3* start, const AudioVec3* dir, AudioVec3* hitPos, bool* isHit,
             f32 length) {
    if (!holder)
        return false;
    phys::World* world = holder->mWorld->mPhysics;
    if (!world)
        return false;  // cold
    u32 ignored;
    BodyCandidates candidates;
    Segment segment;
    SegmentHit hit{SegmentHit::Inline()};
    SurfaceFilter filter;
    filter.mVtable = kAnySurfaceVtable;
    segment.SetInline(*start, *dir, length);
    ignored = phys::kNoHandle;
    candidates.mCount = 0;
    FindBodiesAlong(GetBodyGrid(world), &segment, &ignored, &candidates);
    u32 state = CastSegment(world, &candidates, &segment, &filter, 1, &hit);
    *isHit = state == SegmentHit::kHit;
    if (state == SegmentHit::kHit)
        *hitPos = segment.At(hit.mDistance);
    return true;
}
