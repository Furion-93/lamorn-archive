// Whether the way of an entity is free. It is while the entity is busy or held, and when its component of type
// kTypeBikeRider names a game variable that is 0. Else the ground decides: what its body stands on, or, when that
// says nothing, what its shape (kTypeBikeShape; a box is made shorter) hits when it is swept down by 20 from where it
// is or from its anchor (0x0AB8E103). Ground on the layers mFreeLayers does not count. Names are guesses.
// Status M: equiv REAL-EQUAL (87 % / 89 %, MP4_EQUIV_INTRET=1) with tools/synth/Blocked1214F88.py; 7 of 7 break
// tests caught.
#include "game/ComponentClasses.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "game/GameSession.h"
#include "math/Constants.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"
#include "util/NameHash.h"
#include "util/SharedPtr.h"

using phys::BoxShape;
using phys::CastResult;
using phys::Contact;
using phys::ContactPair;
using phys::Matrix;
using phys::MotionState;
using phys::Shape;
using phys::Vec3;

extern const f32 kInset __asm__("g_71013BE734");             // 0x71013BE734, 0.8
extern const f32 kMinusInset __asm__("g_71013BE718");        // 0x71013BE718, -0.8
extern const u8 gShapeVtable[] __asm__("g_710179F3D8");      // 0x710179F3D8
extern const u8 gSharedBoxVtable[] __asm__("g_71017BF728");  // 0x71017BF728
extern const u8 gBoxVtable[] __asm__("g_71017BF7B0");        // 0x71017BF7B0
extern const char kTag[] __asm__("g_71013B3A56");            // "NA(0)"

// a box shape with the control block of its shared pointer
struct SharedBox {
    const void* mCtrlVtable;  // 0x00
    s32 mRefCount;            // 0x08
    u8 _0C[4];
    const void* mVtable;     // 0x10, the shape: see phys::BoxShape
    u32 mBody;               // 0x18
    u32 mEntity;             // 0x1C
    phys::Surface mSurface;  // 0x20
    Vec3 mMin;               // 0x34
    Vec3 mMax;               // 0x40
    f32 mEdgeRadius;         // 0x4C
    u32 mUnk50;              // 0x50
    u8 mUnk54;               // 0x54
};
static_assert(sizeof(SharedBox) == 0x58);

// the entity's component of type kTypeBikeShape
struct ShapeEntity {
    u8 _00[0x38];
    TSharedPtr<Shape> mShape;  // 0x38
};

struct TargetProps {
    u8 _00[0x38];
    u32 mId;  // 0x38
};

struct Target : ComponentWith<const TargetProps> {};

// the entity's component of type 0x0AB8E103
struct Anchor {
    u8 _00[0x60];
    Matrix mTransform;  // 0x60
};

struct Self : EntityComponent {
    u8 _028[0x60 - 0x28];
    u64 mBodyGroups;  // 0x060
    u8 _068[8];
    u64 mCollidesWith;  // 0x070
    u8 _078[8];
    u32 mFreeLayers;  // 0x080, of ground that does not count
    u8 _084[0x1A8 - 0x84];
    s32 mBusy;  // 0x1A8
    u8 _1AC[0x1B4 - 0x1AC];
    bool mUsesBodyTest;  // 0x1B4
    u8 _1B5[0x1BB - 0x1B5];
    bool mIsHeld;  // 0x1BB
};

bool HasContacts(EntityWorld* world) __asm__("Fn_7100092E60");  // 0x7100092E60
// the side of the pair that is not the entity's
Contact* GetOtherSide(EntityWorld* world, ContactPair* pair) __asm__("_Z10Get121FD70P10Obj121FD70Ph");
phys::CastState CastShape(phys::World* world, Shape* shape, const Matrix* from, u64 collidesWith, u64 bodyGroups,
                          u32 ignored, const Vec3* dir, f32* distance, CastResult* result) __asm__("Fn_7100091E70");

bool IsWayFree(Self* self, EntityWorld* world) __asm__("fn_7101214F88");

static inline Target* FindTyped(EntityWorld* world, u32 handle, u32 type) {
    return (Target*)FindTypedEntity(world, handle, type);
}

static inline phys::World* PhysicsOf(EntityWorld* world) { return world->GetPhysics(); }

// whether the game variable is above zero
[[gnu::always_inline]] static inline bool IsVariableSet(const GameVariableTable* table, u32 id) {
    const GameVariableRef* begin = table->mKeys;
    const GameVariableRef* end = begin + table->mCount;
    const GameVariableRef* it = begin;
    if (table->mCount > 0) {
        s64 len = (u64)((char*)end - (char*)begin) / sizeof(GameVariableRef);
        do {
            s64 half = (u64)len >> 1;
            const GameVariableRef* mid = it + half;
            bool less = mid->mId < id;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    return !(it == end || id < it->mId || !table->mValues || !(table->mValues[it - begin].mValue > 0.0f));
}

[[gnu::always_inline]] static inline bool IsWalkable(const Contact* contact) {
    u32 type = contact->mSurface.mType;
    if (type == phys::gSurfaceWalkable.mType)
        return true;
    if (type == phys::gSurfaceNotWalkableA.mType || type == phys::gSurfaceNotWalkableB.mType)
        return false;
    return contact->mNormal.y > phys::kMinFloorUp;
}

enum class Ground { kUnknown, kCounts, kFree };

// what the body of the entity stands on
[[gnu::always_inline]] static inline Ground GetGround(Self* self, EntityWorld* world) {
    EntityBase* entity = FindTypedEntity(world, self->mEntity->Find(kTypeCharacterPhysics), kTypeCharacterPhysics);
    if (!entity)
        return Ground::kUnknown;
    phys::World* physics = PhysicsOf(world);
    if (!physics)
        return Ground::kUnknown;
    phys::Body* body = physics->Find(entity->mLinkHandle);
    if (!body || body->mNow.mHits.mContacts.mCount == 0)
        return Ground::kUnknown;
    bool hasFree = false;
    for (ContactPair *it = body->mNow.mHits.mContacts.mData, *end = it + body->mNow.mHits.mContacts.mCount; it != end;
         ++it) {
        Contact* contact = GetOtherSide(world, it);
        if (!contact)
            continue;
        bool isFloor = self->mUsesBodyTest ? phys::IsFloor(&body->mNow, contact) : IsWalkable(contact);
        EntityBase* other = contact->mEntity != kNullHandle ? FindAliveEntity(world, contact->mEntity) : nullptr;
        const ParamSet* params = other ? other->mParams : nullptr;
        if (params && params->Find(0x70156B52) != kNullHandle)
            return Ground::kUnknown;
        if (!isFloor)
            continue;
        if (!(contact->mSurface.mLayers & self->mFreeLayers))
            return Ground::kCounts;
        hasFree = true;
    }
    return hasFree ? Ground::kFree : Ground::kUnknown;
}

// the box, shorter by 0.8 at the front and at the back
[[gnu::always_inline]] static inline void Shorten(TSharedPtr<Shape>* shape) {
    BoxShape* box = (BoxShape*)shape->mPtr;
    u32 entity = box->mEntity;
    Vec3 min = {box->mMin.x + 0.0f, box->mMin.y + 0.0f, box->mMin.z + kInset};
    Vec3 max = {box->mMax.x, box->mMax.y, box->mMax.z + kMinusInset};
    u32 unk50 = box->mUnk40;
    SharedBox* made = (SharedBox*)operator new(sizeof(SharedBox), kTag, nullptr);
    made->mVtable = gShapeVtable;
    made->mRefCount = 1;
    made->mBody = kNullHandle;
    made->mEntity = entity;
    made->mCtrlVtable = gSharedBoxVtable;
    made->mVtable = gBoxVtable;
    made->mMin = min;
    made->mMax = max;
    made->mEdgeRadius = 1.0f;
    made->mUnk50 = unk50;
    made->mUnk54 = 0;
    made->mSurface = box->mSurface;
    shape->MoveFrom(TSharedPtr<Shape>((Shape*)&made->mVtable, (RefCounted*)made, TSharedPtr<Shape>::AdoptTag{}));
}

// 0x7101214F88
bool IsWayFree(Self* self, EntityWorld* world) {
    if (self->mBusy != 0 || self->mIsHeld)
        return true;
    Target* target = FindTyped(world, self->mEntity->Find(kTypeBikeRider), kTypeBikeRider);
    if (!target)
        return true;
    u32 id = target->mProps->mId;
    if (id == kNoNameHash)
        return true;
    if (!IsVariableSet(GetState(world)->mVariables, id))
        return true;
    if (HasContacts(world)) {
        Ground ground = GetGround(self, world);
        if (ground == Ground::kCounts)
            return true;
        if (ground == Ground::kFree)
            return false;
    }
    if (!self->mBodyGroups || !self->mCollidesWith)
        return false;

    phys::World* physics = PhysicsOf(world);
    if (!physics) {
        CreatePhysics(world);
        physics = PhysicsOf(world);
    }
    phys::Body* body;
    {
        u32 handle = self->mEntity->Find(kTypeCharacterPhysics);
        if (handle == kNullHandle)
            handle = self->mEntity->FindOfClass(kMoverClass);
        EntityBase* entity = handle != kNullHandle ? FindAliveEntity(world, handle) : nullptr;
        body = entity && entity->GetClassType() == kMoverClass ? ((MoverComponent*)entity)->GetBody(world) : nullptr;
    }
    ShapeEntity* shapeEntity = (ShapeEntity*)FindTyped(world, self->mEntity->Find(kTypeBikeShape), kTypeBikeShape);
    if (!shapeEntity)
        return false;
    TSharedPtr<Shape> shape(shapeEntity->mShape);
    if (shape.mPtr && shape.mPtr->GetKind() == Shape::kBox)
        Shorten(&shape);
    ParamSet* params = self->mEntity;
    f32 distance = 20.0f;
    CastResult result;
    Matrix from;
    memcpy(&from, params->mPlace, sizeof(from));
    if (EntityBase* anchor = FindTypedEntity(world, params->Find(kTypeAnchor), kTypeAnchor))
        memcpy(&from, &((Anchor*)anchor)->mTransform, sizeof(from));
    if (CastShape(physics, shape.mPtr, &from, self->mCollidesWith, self->mBodyGroups, kNullHandle, &phys::kDown,
                  &distance, &result) == phys::kFree)
        return false;
    const PlayerState* player = GetState(world)->mSession->mPlayer;
    bool isStrict = player && (*(const u8*)&player->mModes & 0x60);
    for (ContactPair *it = result.mContacts.mData, *end = it + result.mContacts.mCount; it != end; ++it) {
        Contact* contact = it->mSides[0].mBody != kNullHandle ? &it->mSides[0] : &it->mSides[1];
        const Vec3& normal = contact->mHasFaceNormal ? contact->mFaceNormal : contact->mNormal;
        u32 type = contact->mSurface.mType;
        if (type == phys::gSurfaceNotWalkableB.mType)
            continue;
        if (!(type == phys::gSurfaceWalkable.mType || type == phys::gSurfaceNotWalkableA.mType ||
              !(normal.y < kMinWallUp)))
            continue;
        bool isFloor = phys::IsFloor(&body->mNow, contact);
        bool isFree = (contact->mSurface.mLayers & self->mFreeLayers) != 0;
        if (isStrict ? isFloor && !isFree : !isFloor || !isFree)
            return true;
    }
    return false;
}
