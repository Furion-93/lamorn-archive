// Status M (tools/synth/GroundProbeCB81DC.py: REAL-EQUAL 100 %, 24/24 breaks caught, 8 of them only as
// INCONCLUSIVE: the probe depth and sphere radius reach only the stack buffers the stubbed query reads).
// Register choice differs (the original keeps 0.0 in d10 across the calls).
// Finds the ground below a position. A sphere as large as the shape of the body of the component of type
// kTypeCharacterPhysics or class kMoverClass (a point without one) is swept down from 1 above the position, by
// 4.35, or, when the owner has a lowest height, to just below that. The result has where the sphere stops and the
// highest point it touches there. Without a hit it stops at the lowest height. Names are guesses.
#include "game/ComponentClasses.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "math/Numbers.h"
#include "math/VectorMath.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"

using namespace phys;

extern u32 gUnwalkableLayers __asm__("g_710182764C");  // 0x710182764C, bits of Surface::mLayers
extern const f32 kDepth __asm__("g_71013BEBCC");       // 0x71013BEBCC, 4.35
extern const f32 kMinDepth __asm__("g_71013BEC14");    // 0x71013BEC14, 0.35
extern const f32 kMargin __asm__("g_71013BECC4");      // 0x71013BECC4, 0.3
extern const f32 kSkin __asm__("g_71013BEA00");        // 0x71013BEA00, 0.05
extern const f32 kMaxSlopeSq __asm__("g_71013BE768");  // 0x71013BE768, the squared cosine of 60 degrees

struct GroundProbe {
    Vec3 mPos;           // 0x00, where the sphere stops
    Vec3 mPoint;         // 0x0C, the highest one it touches
    Vec3 mNormal;        // 0x18
    Surface mSurface;    // 0x24, mType is the mUnk04 of the ground
    bool mIsOnLayers;    // 0x38, the ground is on the layers of the owner
    bool mIsUnwalkable;  // 0x39
    u8 _3A[2];
    bool mHasGround;  // 0x3C
};

struct ProbeOwner : EntityComponent {
    u8 _028[0x60 - 0x28];
    u64 mCollidesWith;  // 0x60
    u8 _068[8];
    u64 mBodyGroups;  // 0x70
    u8 _078[8];
    u32 mLayers;  // 0x80
    u8 _084[0x108 - 0x84];
    f32 mLowestHeight;  // 0x108
    u8 _10C[4];
    bool mHasLowestHeight;  // 0x110
};

GroundProbe ProbeGround(ProbeOwner* self, EntityWorld* world, const Vec3* pos) __asm__("fn_7100CB81DC");

// 0x7100CB81DC
GroundProbe ProbeGround(ProbeOwner* self, EntityWorld* world, const Vec3* pos) {  // hot
    GroundProbe out;
    f32 y = pos->y + 1.0f;
    f32 depth;
    if (self->mHasLowestHeight) {
        f32 above = y - self->mLowestHeight;
        f32 minDepth = kMinDepth;
        f32 toLowest = above + kMargin + kSkin;
        depth = 0.0f - above >= 0.0f ? minDepth : toLowest;
    } else {
        depth = kDepth;
    }

    const ParamSet* params = self->mEntity;
    u32 handle = params->Find(kTypeCharacterPhysics);
    if (handle == kNullHandle)
        handle = params->FindOfClass(kMoverClass);
    f32 radius = 0.0f;
    if (handle != kNullHandle) {
        MoverComponent* e = EntityAt<MoverComponent>(world, handle);
        if (IsAliveAs(e, handle) && e->GetClassType() == kMoverClass) {
            if (Body* body = e->GetBody(world)) {
                if (Shape* shape = body->mNow.mShape) {
                    Shape::Kind kind = shape->GetKind();
                    if (kind == Shape::kSphere)
                        radius = ((SphereShape*)shape)->mRadius;
                    else if (kind == Shape::kBox)
                        radius = ((BoxShape*)shape)->mEdgeRadius;
                    else if (kind == Shape::kCapsule)
                        radius = PlaceCapsule(shape, &kIdentity).mRadius;
                }
            }
        }
    }
    f32 x = pos->x + 0.0f;
    f32 z = pos->z + 0.0f;

    World* physics = world->GetPhysics();
    if (!physics) {
        CreatePhysics(world);       // cold
        physics = world->GetPhysics();  // cold
    }
    CastResult result;
    Vec3 dir = kDown;
    f32 distance = depth;
    TestSphere sphere;
    sphere.Init(kNullHandle, {x, y, z}, radius);
    CastState state = CastShape(physics, sphere.AsShape(), &kIdentity, self->mCollidesWith, self->mBodyGroups,
                                kNullHandle, &dir, &distance, &result);
    out.mHasGround = false;
    if (state == kHits) {
        f32 dx = distance * dir.x;
        f32 dy = distance * dir.y;
        f32 dz = distance * dir.z;
        out.mPos = {x + dx, y + dy, z + dz};
        out.mPoint = {0.0f, 0.0f, 0.0f};
        out.mNormal = kUp;
        out.mSurface = kNoSurface;
        out.mIsOnLayers = false;
        out.mIsUnwalkable = false;
        f32 highest = -kMaxFloat;
        for (ContactPair* it = result.mContacts.begin(); it != result.mContacts.end(); ++it) {
            Contact* contact = &it->mSides[0];                               // count 10000
            if (!(it->mSides[0].mBody != kNullHandle))                       // cold
                contact = &it->mSides[1];                                    // cold
            const Vec3& point = result.mPoints.mData[contact->mFirstPoint];  // count 10000
            if (point.y > highest) {                                         // count 10000
                out.mPoint = point;
                out.mNormal = contact->mNormal;
                out.mSurface = {contact->mSurface.mUnk04, 0, 0, 0, 0};
                out.mIsOnLayers = (contact->mSurface.mLayers & self->mLayers) != 0;
                const Vec3* up = contact->mHasFaceNormal ? &contact->mFaceNormal : &contact->mNormal;
                bool isUnwalkable = true;
                u32 type = contact->mSurface.mType;
                if (type == gSurfaceWalkable.mType ||
                    (type != gSurfaceNotWalkableA.mType && type != gSurfaceNotWalkableB.mType && up->y > kMinFloorUp)) {
                    // floor, but where it is touched it can still be too steep
                    const Vec3& n = contact->mNormal;
                    f32 d = n.x * 0.0f + n.y + n.z * 0.0f;
                    [[gnu::nodebug]] f32 sq = d * d;
                    if (d < 0.0f)
                        sq = -sq;
                    if (sq > Dot(n, n) * kMaxSlopeSq)
                        isUnwalkable = (contact->mSurface.mLayers & gUnwalkableLayers) != 0;
                }
                out.mIsUnwalkable = isUnwalkable;
                highest = point.y;
            }
        }
        out.mHasGround = true;
    } else if (state == kFree && self->mHasLowestHeight) {
        out.mPos = {x, radius + self->mLowestHeight, z};
        out.mPoint = {0.0f, 0.0f, 0.0f};
        out.mNormal = kUp;
        out.mSurface = kNoSurface;
        out.mIsOnLayers = false;
        out.mIsUnwalkable = false;
        out.mHasGround = true;
    }
    return out;
}
