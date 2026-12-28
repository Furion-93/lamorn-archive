#pragma once
// A line that is tested against the bodies of the world, and what it hits first. Names are guesses.
#include "audio/AudioVec.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "util/Product.h"

struct Segment {
    AudioVec3 mStart;  // 0x00
    AudioVec3 mEnd;    // 0x0C
    AudioVec3 mDelta;  // 0x18, from the start to the end
    AudioVec3 mDir;    // 0x24, its direction; zero when the two points are too close
    f32 mLength;       // 0x30

    void Set(const AudioVec3& start, const AudioVec3& dir, f32 length)
        __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");  // 0x71001230FC
    void SetEnds(const AudioVec3* start,
                 const AudioVec3* end) __asm__("_Z16InitSoundSegmentP12SoundSegmentPK9AudioVec3S3_");  // 0x71001E1950

    // Set without a call
    [[gnu::always_inline]] void SetInline(const AudioVec3& start, const AudioVec3& dir, f32 length) {
        mStart = start;
        mEnd = {start.x + Product(dir.x, length), start.y + Product(dir.y, length),
                start.z + Product(dir.z, length)};
        mDelta = {mEnd.x - mStart.x, mEnd.y - mStart.y, mEnd.z - mStart.z};
        mDir = dir;
        mLength = length;
    }

    // The product is rounded for itself, as in the original.
    [[gnu::always_inline]] AudioVec3 At(f32 distance) const {
        return {Product(distance, mDir.x) + mStart.x, Product(distance, mDir.y) + mStart.y,
                Product(distance, mDir.z) + mStart.z};
    }
};
static_assert(sizeof(Segment) == 0x34);

phys::Surface NoSurface() __asm__("Fn_71003B45D0");     // 0x71003B45D0
extern const AudioVec3 kUnitY __asm__("g_71013BFA88");  // 0x71013BFA88, {0, 1, 0}
extern const AudioVec3 kDown __asm__("g_71013BFA94");   // 0x71013BFA94, {0, -1, 0}

struct SegmentHit {
    enum State : u32 {
        kNone = 0,
        kStartsInside = 1,  // the start is in the shape already, at least for spheres
        kHit = 2,
    };

    struct Inline {};

    // the same without the call of NoSurface
    [[gnu::always_inline]] explicit SegmentHit(Inline)
        : mState(kNone), mEntity(kNullHandle), mBody(kNullHandle), mDistance(0.0f), mNormal(kUnitY),
          mSurface{phys::kNoSurface.mType, phys::kNoSurface.mType, phys::kNoSurface.mType, 0, 0} {}
    SegmentHit() : mSurface(NoSurface()) {
        mNormal = kUnitY;
        mState = kNone;
        mEntity = kNullHandle;
        mBody = kNullHandle;
        mDistance = 0.0f;
    }

    u32 mState;              // 0x00
    u32 mEntity;             // 0x04, handle
    u32 mBody;               // 0x08, handle
    f32 mDistance;           // 0x0C, from the start of the segment
    AudioVec3 mNormal;       // 0x10
    phys::Surface mSurface;  // 0x1C
};
static_assert(sizeof(SegmentHit) == 0x30);

// decides by the surface and the normal whether a triangle or a shape counts; phys::MotionState::mCollidesWith is the
// address of one
struct SurfaceFilter {
    const void* mVtable;
};
extern const u8 kAnySurfaceVtable[] __asm__("g_710179FB90");  // 0x710179FB90, a filter without a state

// the bodies that a line can hit
struct BodyCandidates {
    s32 mCount;         // 0x000
    u32 mBodies[0x80];  // 0x004, handles
};
static_assert(sizeof(BodyCandidates) == 0x204);

// what sorts the bodies of a phys::World by their place
struct BodyGrid;
[[gnu::always_inline]] inline BodyGrid* GetBodyGrid(phys::World* world) {
    return (BodyGrid*)((u8*)world + 0x1E190);
}

// the bodies whose box the segment touches, except for one
void FindBodiesAlong(BodyGrid* grid, const Segment* segment, const u32* ignored,
                     BodyCandidates* out) __asm__("Fn_71002E26FC");  // 0x71002E26FC
// the same for a box; `groups` are those of phys::MotionState::mBodyGroups
void FindBodiesInBox(BodyGrid* grid, const void* box, const u32* ignored, u64 groups,
                     BodyCandidates* out) __asm__("Fn_71001E1E60");  // 0x71001E1E60

// The nearest hit among the candidates; `hit` stays as it is without one. What `bothSides` does to triangles that
// face away is a guess.
u32 CastSegment(phys::World* world, const BodyCandidates* candidates, const Segment* segment,
                const SurfaceFilter* filter, u32 bothSides, SegmentHit* hit) __asm__("Fn_7100122EA0");  // 0x7100122EA0
// with bothSides
u32 CastSegment(phys::World* world, const BodyCandidates* candidates, const Segment* segment,
                const SurfaceFilter* filter, SegmentHit* hit) __asm__("Fn_7100122E90");  // 0x7100122E90
// finds the candidates itself
u32 CastSegment(phys::World* world, const Segment* segment, const SurfaceFilter* filter,
                SegmentHit* hit) __asm__("Fn_71002E2680");  // 0x71002E2680

// what the bodies and their shapes are in; it is made when it is asked for the first time
void CreatePhysics(void* world) __asm__("Fn_710017316C");  // 0x710017316C
[[gnu::always_inline]] inline phys::World* GetPhysics(void* world) {
    EntityWorld* entities = (EntityWorld*)world;
    if (!entities->GetPhysics())
        CreatePhysics(world);  // cold
    return entities->GetPhysics();
}
