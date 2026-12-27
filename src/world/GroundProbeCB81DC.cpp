// Status M (tools/synth/GroundProbeCB81DC.py: REAL-EQUAL 100 %, 24/24 breaks caught, 8 of them only as
// INCONCLUSIVE: the probe depth and sphere radius reach only the stack buffers the stubbed query reads).
// Register choice differs (the original keeps 0.0 in d10 across the calls).
// Finds the ground below a position. A sphere as large as the shape of the entity that parameter 0x21C57D2B or
// 0x0FBBDACD names (a point without one) is swept down from 1 above the position, by 4.35, or, when the owner has a
// lowest height, to just below that. The result has where the sphere stops and the highest point it touches there.
// Without a hit it stops at the lowest height. Names are guesses.
#include "physics/Physics.h"

using namespace phys;

extern u32 gUnwalkableLayers __asm__("g_710182764C");  // 0x710182764C, bits of Surface::mLayers
extern const f32 kDepth __asm__("g_71013BEBCC");       // 0x71013BEBCC, 4.35
extern const f32 kMinDepth __asm__("g_71013BEC14");    // 0x71013BEC14, 0.35
extern const f32 kMargin __asm__("g_71013BECC4");      // 0x71013BECC4, 0.3
extern const f32 kSkin __asm__("g_71013BEA00");        // 0x71013BEA00, 0.05
extern const f32 kMaxSlopeSq __asm__("g_71013BE768");  // 0x71013BE768, the squared cosine of 60 degrees
extern const u32 kParamDefault;                        // 0x71013CE3C0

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

struct GameWorld;

struct Entity {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual u32 GetTypeId();  // +0x18
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void V40();
    virtual void V48();
    virtual void V50();
    virtual void V58();
    virtual void V60();
    virtual void V68();
    virtual void V70();
    virtual void V78();
    virtual Body* GetBody(GameWorld* world);  // +0x80
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C, bits 1..2 hold the state (2 = alive)
};

struct EntityEntry {
    Entity* mEntity;
    u64 mUnk08;
};
struct GameWorld {
    u8 _000000[0x570160];
    EntityEntry mEntries[1];  // 0x570160
    u8 _570170[0x6F02B8 - 0x570170];
    World* mPhysics;  // 0x6F02B8
};

// a ParamSet (unk/ParamSet.h) with its second key list (entity references); both lists index mValues
struct Params {
    // the lookup of ParamsB15DC0::Find (src/game/components/InitB15DC0.h) on one key list
    [[gnu::always_inline]] const u32& Find(const u32* begin, s32 n, u32 key) const {
        const u32* it = begin;
        const u32* end = begin + n;
        if (n != 0) {
            for (; it != end; ++it)  // count 10000
                if (*it == key)      // count 10000
                    goto found;
            return kParamDefault;
        }
    found:
        if (it == end)
            return kParamDefault;  // cold
        return mValues[it - begin];
    }
    const u32& Get(u32 key) const { return Find(mKeys, mCount, key); }
    const u32& GetRef(u32 key) const { return Find(mRefKeys, mRefCount, key); }

    u8 unk00[0xB0];
    u32* mValues;  // 0xB0
    u8 unkB8[0xC8 - 0xB8];
    s32 mRefCount;  // 0xC8
    u32* mRefKeys;  // 0xD0
    u8 unkD8[0xE8 - 0xD8];
    s32 mCount;  // 0xE8
    u32* mKeys;  // 0xF0
};

struct ProbeOwner {
    u8 _000[0x20];
    const Params* mParams;  // 0x20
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

void CreatePhysics(GameWorld* world) __asm__("Fn_710017316C");  // 0x710017316C

GroundProbe ProbeGround(ProbeOwner* self, GameWorld* world, const Vec3* pos) __asm__("fn_7100CB81DC");

// 0x7100CB81DC
GroundProbe ProbeGround(ProbeOwner* self, GameWorld* world, const Vec3* pos) {  // hot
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

    const Params* params = self->mParams;
    u32 handle = params->Get(0x21C57D2B);
    if (handle == kNoHandle)
        handle = params->GetRef(0x0FBBDACD);
    f32 radius = 0.0f;
    if (handle != kNoHandle) {
        Entity* e = world->mEntries[handle & 0x1FFFF].mEntity;
        if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == 0x0FBBDACD) {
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

    World* physics = world->mPhysics;
    if (!physics) {
        CreatePhysics(world);       // cold
        physics = world->mPhysics;  // cold
    }
    CastResult result;
    Vec3 dir = kDown;
    f32 distance = depth;
    TestSphere sphere;
    sphere.Init(kNoHandle, {x, y, z}, radius);
    CastState state = CastShape(physics, sphere.AsShape(), &kIdentity, self->mCollidesWith, self->mBodyGroups,
                                kNoHandle, &dir, &distance, &result);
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
        f32 highest = -__FLT_MAX__;
        for (ContactPair* it = result.mContacts.begin(); it != result.mContacts.end(); ++it) {
            Contact* contact = &it->mSides[0];                               // count 10000
            if (!(it->mSides[0].mBody != kNoHandle))                         // cold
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
                    if (sq > (n.x * n.x + n.y * n.y + n.z * n.z) * kMaxSlopeSq)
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
