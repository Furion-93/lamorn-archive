// build-flags: -fno-builtin-memcpy
// What a component does with the contacts of its mover (the character physics, class 0x21C57D2B). The floor gives two
// ids of its surface to the object of another component. Then every contact is looked at from the direction of the
// component:
//   one far enough against it sets mBelow, unless the entity it belongs to says otherwise;
//   one that has a target of its own: the first of these gets hit, and nothing else;
//   floor while the mover is in the air sets mTouchedFloorInAir;
//   a wall ahead sets mHitWall and ends the search.
// Without a target something is hit at the first point of the contact, when the component wants that (mHitsAtPoint).
// Nothing happens while the entity of class 0x81519976 is busy or a flag of the one of class 0xC0AF4F1D is set. Names
// are guesses.
// Status M: hand-made states (tools/synth/ContactReact1FC64.py, equiv --real --no-step-in with the type functions
// native): REAL-EQUAL at 91 % / 98 % in 96 states.
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "game/HitSource.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"

using phys::Vec3;
struct BoxWithoutMaxZ {
    Vec3 mMin;
    f32 mMax[2];
};
using phys::CastHits;
using phys::Contact;
using phys::ContactPair;

// classes of components; ai/AiEntity.h has more
enum ComponentClass : u32 {
    kMoverClass = 0x21C57D2B,
    kHealthClass = 0x81519976,  // UnkHealth81519976 in game/ProcessedDamage.h
    kFlagsClass = 0xC0AF4F1D,
    kModelClass = 0xBCA078F7,
    kTargetClass = 0xA60A6693,
    kViaClass = 0x749749F1,
};

struct SurfaceIds {
    u32 mId;
    u8 mRest[0x10];
};
static_assert(sizeof(SurfaceIds) == 0x14);
extern const SurfaceIds kNoIds __asm__("g_71013CB294");
extern const BoxWithoutMaxZ kEmptyBox __asm__("g_71013C2E70");
extern const f32 kMinWallUp __asm__("g_71013BE8B0");
extern const f32 kFarBelow __asm__("g_71013BE848");  // -1e12

class FlaggedKeyTable {
public:
    bool IsFlagged(const u32& key) const;  // 0x7100082D3C
};
CEntityComponent* GetTarget(EntityWorld* world, Contact* contact) __asm__("_Z9Get47BB30P9Obj47BB30Ph");
void SetFloorIdA(void* obj, SurfaceIds* ids) __asm__("Fn_71001B6CB0");
void SetFloorIdB(void* obj, SurfaceIds* ids) __asm__("Fn_71001B6DF0");
Vec3 GetDirection(EntityWorld* world, const ParamSet* params) __asm__("Fn_71001B7970");
phys::Box GetBodyBox(phys::Body* body) __asm__("Fn_71005222D0");  // around the body's own place (a guess)
HitSource MakeSourceAt(DamageHandler* handler, EntityWorld* world, const Vec3* point, const EntityInfo* via,
                       const ParamSet* from, phys::Body* body, EntityBase* target) __asm__("Fn_710047BF04");

struct Mover : EntityBase {
    // EntityBase ends at 0x144
    u8 _144[0x1C0 - 0x144];
    u32 mUnk1C0;  // 0x1C0, not 0: in the air every contact counts
};
// the health component is busy, nothing happens (a guess)
struct HealthState {
    u8 _0000[0x194C];
    bool mIsBusy;  // 0x194C
};
struct FlagsProps {
    u8 _00[0xA4];
    u32 mFlag;  // 0xA4
};
struct MoverProps {
    u8 _00[8];
    f32 mUnk08;  // 0x08, a height
};
// where the ids of the floor go: +0x08 of what +0x2E8 of the model component points at
struct ModelComponent {
    struct Unk2E8 {
        u8 _00[8];
        void* mFloorIds;  // 0x08
    };
    u8 _000[0x2E8];
    Unk2E8** mUnk2E8;  // 0x2E8
};
struct WorldFlags {
    u8 _000000[0x6F0924];
    u32 mUnk6F0924;  // 0x6F0924
};
// EntityInfo::flags8C
enum : u16 {
    kUnk100 = 0x100,
    kNotAWall = 0x800,  // running into it does nothing (a guess)
};
struct ContactReaction {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x60];
    u32 mOwner;          // 0x88
    u32 mDamageHandler;  // 0x8C
    u8 _90[4];
    u32 mTarget;  // 0x94
    u8 _98[0x48];
    f32 mMaxAgainst;  // 0xE0, a contact further against the direction than this is below
    u8 _E4[5];
    bool mHitWall;            // 0xE9
    bool mTouchedFloorInAir;  // 0xEA
    bool mBelow;              // 0xEB
    bool mAlways;             // 0xEC
    u8 _ED;
    bool mHitsAtPoint;  // 0xEE
};

static inline EntityBase* FindAlive(EntityWorld* world, u32 h) {
    return h == 0xFFFFFFFF ? nullptr : FindAliveEntity(world, h);
}
static inline const EntityInfo* InfoOf(EntityBase* component) { return (const EntityInfo*)component->mParams; }
static inline f32 Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline phys::World* PhysicsOf(EntityWorld* world) { return (phys::World*)world->mRecords; }
static inline bool IsGrounded(EntityWorld* world, Mover* mover) {
    phys::World* physics = PhysicsOf(world);
    phys::Body* body = physics ? physics->Find(mover->mLinkHandle) : nullptr;
    return body && body->mNow.mIsGrounded == 1;
}
// what one can stand on: by the type of the surface or by its slope
static inline bool IsWalkable(const Contact* contact, f32 minUp) {
    u32 type = contact->mSurface.mType;
    return type == phys::gSurfaceWalkable.mType ||
           (type != phys::gSurfaceNotWalkableA.mType && type != phys::gSurfaceNotWalkableB.mType &&
            contact->mNormal.y > minUp);
}
// whether the highest point of the contact is higher than the bottom of the body
static inline bool IsAboveBottom(CastHits* hits, Contact* contact, Mover* mover, phys::Body* body) {
    BoxWithoutMaxZ b = kEmptyBox;
    f32 maxY = kFarBelow;
    if (contact->mFirstPoint <= contact->mLastPoint) {
        float32x2_t maxXY = vdup_n_f32(-1e12f);
        float32x4_t max4 = vcombine_f32(maxXY, vset_lane_f32(-1e12f, vdup_n_f32(0.0f), 0));
        for (const Vec3 *v = &hits->mPoints.mData[contact->mFirstPoint],
                        *e = v + (contact->mLastPoint - contact->mFirstPoint + 1);
             v != e; v++) {
            float32x2_t xy = vld1_f32(&v->x);
            float32x4_t p = vcombine_f32(xy, vcreate_f32((u64)__builtin_bit_cast(u32, v->z)));
            float32x4_t min4 = vld1q_f32(&b.mMin.x);
            max4 = vmaxq_f32(vcombine_f32(maxXY, vget_high_f32(max4)), p);
            maxXY = vmax_f32(maxXY, xy);
            vst1_f32(b.mMax, maxXY);
            min4 = vminq_f32(min4, p);
            b.mMin.z = vgetq_lane_f32(min4, 2);
            vst1_f32(&b.mMin.x, vget_low_f32(min4));
        }
        maxY = vgetq_lane_f32(max4, 1);
    }
    f32 rise = maxY - ((const MoverProps*)mover->mProps)->mUnk08;
    phys::Box box = GetBodyBox(body);
    return rise > box.mMin.y;
}
// whether the contact counts: always in the air when `checksGround` is set, else above the bottom of the body
static inline bool Counts(EntityWorld* world, Mover* mover, CastHits* hits, Contact* contact, bool checksGround) {
    if (checksGround && !IsGrounded(world, mover))
        return true;
    phys::World* physics = PhysicsOf(world);
    if (!physics)
        return false;
    phys::Body* body = physics->Find(mover->mLinkHandle);
    if (!body)
        return false;
    return IsAboveBottom(hits, contact, mover, body);
}

void ReactToContacts(ContactReaction* self, EntityWorld* world, Mover* mover, CastHits* hits) __asm__("fn_7100F1FC64");
void ReactToContacts(ContactReaction* self, EntityWorld* world, Mover* mover, CastHits* hits) {
    if (mover->GetTypeId() != kMoverClass)
        return;
    const ParamSet* params = self->mParams;
    if (EntityBase* health = FindTypedEntityOnce(world, params->GetCounted(kHealthClass), kHealthClass)) {
        if (((const HealthState*)health)->mIsBusy)
            return;
    } else if (EntityBase* flags = FindTypedEntityOnce(world, params->GetCounted(kFlagsClass), kFlagsClass)) {
        if (((FlaggedKeyTable*)flags)->IsFlagged(((const FlagsProps*)flags->mProps)->mFlag))
            return;
    }

    u32 me = mover->mLinkHandle;
    SurfaceIds floorIdA = kNoIds;
    SurfaceIds floorIdB = floorIdA;
    if (s32 n = hits->mContacts.mCount) {
        f32 minFloorUp = phys::kMinFloorUp;
        u32 idA = floorIdA.mId, idB = floorIdB.mId;
        for (ContactPair *pair = hits->mContacts.mData, *end = pair + n; pair != end; pair++) {
            Contact* contact = pair->Other(me);
            if (!IsWalkable(contact, minFloorUp))
                continue;
            idA = contact->mSurface.mUnk04;
            idB = contact->mSurface.mUnk08;
            __builtin_memset(floorIdA.mRest, 0, sizeof(floorIdA.mRest));
            __builtin_memset(floorIdB.mRest, 0, sizeof(floorIdB.mRest));
        }
        floorIdA.mId = idA;
        floorIdB.mId = idB;
    }
    if (EntityBase* model = FindTypedEntityOnce(world, self->mParams->GetCounted(kModelClass), kModelClass)) {
        void* floorIds = (*((ModelComponent*)model)->mUnk2E8)->mFloorIds;
        if (floorIdA.mId != kNoIds.mId)
            SetFloorIdA(floorIds, &floorIdA);
        if (floorIdB.mId != kNoIds.mId)
            SetFloorIdB(floorIds, &floorIdB);
    }
    Vec3 direction = GetDirection(world, self->mParams);
    me = mover->mLinkHandle;
    CEntityComponent* target = nullptr;
    ContactPair* wall = nullptr;
    if (hits->mContacts.mCount != 0) {
        f32 minFloorUp = phys::kMinFloorUp;
        f32 minWallUp = kMinWallUp;
        const u32* worldFlag = &((const WorldFlags*)world)->mUnk6F0924;
        for (ContactPair* pair = hits->mContacts.begin(); pair != hits->mContacts.end(); pair++) {
            Contact* contact = pair->Other(me);
            f32 along = Dot(contact->mNormal, direction);
            if (along < self->mMaxAgainst) {
                if (Counts(world, mover, hits, contact, *worldFlag || mover->mUnk1C0)) {
                    if (self->mAlways || !(InfoOf(FindAlive(world, contact->mEntity))->flags8C & kUnk100))
                        self->mBelow = true;
                }
            }
            if (CEntityComponent* hit = GetTarget(world, contact)) {
                if (!target)
                    target = hit;
                continue;
            }
            bool checksGround = *worldFlag || mover->mUnk1C0;
            if (checksGround && !IsGrounded(world, mover)) {
                if (IsWalkable(contact, minFloorUp)) {
                    self->mTouchedFloorInAir = true;
                    continue;
                }
            }
            u32 type = contact->mSurface.mType;
            if (type != phys::gSurfaceNotWalkableA.mType) {
                if (type == phys::gSurfaceWalkable.mType || type == phys::gSurfaceNotWalkableB.mType)
                    continue;
                if (!(contact->mNormal.y <= minFloorUp) || contact->mNormal.y < minWallUp)
                    continue;
            }
            if (!(Dot(contact->mNormal, direction) < minWallUp))
                continue;
            if (!Counts(world, mover, hits, contact, checksGround))
                continue;
            EntityBase* other = FindAlive(world, contact->mEntity);
            const EntityInfo* info = other ? InfoOf(other) : nullptr;
            if (!info || !(info->flags8C & kNotAWall)) {
                self->mHitWall = true;
                wall = pair;
                break;
            }
        }
    }

    EntityBase* found = FindAlive(world, self->mDamageHandler);
    if (!found || found->GetTypeId() != CDamageComponent::kTypeDamageHandler)
        return;
    DamageHandler* handler = (DamageHandler*)found;
    if (!handler->mHasRules)
        return;
    const HitRules* rules = handler->mRules;
    StateContext* ctx = (StateContext*)world;
    if (target) {
        OptionalPlace noPlace;
        handler->Hit(ctx, rules,
                     handler->MakeSource(ctx, target->mEntity, (const EntityInfo*)self->mParams, target, nullptr,
                                         HitKind::kCO, OptionalHitDamage(), 1),
                     noPlace, -1);
        return;
    }
    if (!self->mHitsAtPoint || hits->mContacts.mCount < 1)
        return;
    EntityBase* targetComponent = FindAlive(world, self->mTarget);
    if (!targetComponent || targetComponent->GetTypeId() != kTargetClass)
        return;
    const EntityInfo* via = nullptr;
    if (EntityBase* other = FindAlive(world, hits->mContacts.mData->Other(me)->mEntity)) {
        const EntityInfo* info = InfoOf(other);
        if (info && ((EntityBase*)info)->GetTypeId() == kViaClass) {
            if (info->flags8C & kNotAWall)
                return;
            via = info;
        }
    }
    ContactPair* pair = wall ? wall : hits->mContacts.mData;
    Vec3* points = hits->mPoints.mData;
    Contact* own = pair->mSides[0].mBody == me ? &pair->mSides[0] : &pair->mSides[1];
    s32 firstPoint = own->mFirstPoint;
    EntityBase* owner = FindAlive(world, self->mOwner);
    if (owner && owner->GetTypeId() != kMoverClass)
        owner = nullptr;
    phys::World* physics = PhysicsOf(world);
    if (!physics)
        return;
    phys::Body* body = physics->Find(owner->mLinkHandle);
    if (!body)
        return;
    OptionalPlace noPlace;
    handler->Hit(ctx, rules,
                 MakeSourceAt(handler, world, &points[firstPoint], via, self->mParams, body, targetComponent), noPlace,
                 -1);
}
