// Whether the way of an entity is free. It is while the entity is busy or held, and when its target (parameter
// 0x0A6893AB) has no weight in the view's table. Else the ground decides: what its body stands on, or, when that says
// nothing, what its shape (0x647EFCCA; a box is made shorter) hits when it is swept down by 20 from where it is or from
// its anchor (0x0AB8E103). Ground on the layers mFreeLayers does not count. Names are guesses.
// Status M: equiv REAL-EQUAL (87 % / 89 %, MP4_EQUIV_INTRET=1) with tools/synth/Blocked1214F88.py; 7 of 7 break
// tests caught.
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/Heap.h"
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
extern const f32 kMinWallUp __asm__("g_71013BE8B0");         // 0x71013BE8B0, minus the cosine of 45 degrees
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

// the entity of parameter 0x647EFCCA
struct ShapeEntity {
    u8 _00[0x38];
    TSharedPtr<Shape> mShape;  // 0x38
};

struct TargetProps {
    u8 _00[0x38];
    u32 mId;  // 0x38
};

struct Entity {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();   // +0x10
    virtual u32 GetTypeId2();  // +0x18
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
    virtual phys::Body* GetBody(EntityWorld* world);  // +0x80

    u8 _08[0x30 - 0x08];
    const TargetProps* mProps;  // 0x30, of a target
};

// the entity of parameter 0x0AB8E103
struct Anchor {
    u8 _00[0x60];
    Matrix mTransform;  // 0x60
};

struct Params {
    u8 _00[0x38];
    Matrix* mTransform;  // 0x38
    u8 _40[0xB0 - 0x40];
    u32* mValues;  // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mCount2;  // 0xC8
    u8 _CC[4];
    u32* mKeys2;  // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mCount;  // 0xE8
    u8 _EC[4];
    u32* mKeys;  // 0xF0

    const u32& Get(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys + mCount;
        const u32* it = mKeys;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys];
        return *result;
    }
    const u32& Get2(u32 key) const {
        const u32* result = &kParamDefault;
        const u32* end = mKeys2 + mCount2;
        const u32* it = mKeys2;
        for (; it != end; ++it)
            if (*it == key)
                break;
        if (it != end)
            result = &mValues[it - mKeys2];
        return *result;
    }
};

struct Self {
    u8 _000[0x20];
    Params* mParams;  // 0x020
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

struct Weight {
    f32 mWeight;
    u8 _04[0x14];
};
struct WeightKey {
    u32 mKey;
    u8 _04[0x10];
};
struct WeightTable {
    u8 _00[0x48];
    s32 mCount;  // 0x48
    u8 _4C[4];
    WeightKey* mKeys;  // 0x50, sorted
    u8 _58[8];
    Weight* mWeights;  // 0x60
};
struct ViewFlags {
    u8 _00[0x98];
    u8 mFlags;  // 0x98
};
struct View {
    u8 _000[0x1A0];
    ViewFlags* mFlags;  // 0x1A0
};
struct Tables {
    u8 _00000[0x7F5D0];
    View* mView;  // 0x7F5D0
    u8 _7F5D8[0x7F5F0 - 0x7F5D8];
    WeightTable* mWeights;  // 0x7F5F0
};
struct Shared {
    u8 _00[8];
    Tables* mTables;
};

bool HasContacts(EntityWorld* world) __asm__("Fn_7100092E60");  // 0x7100092E60
// the side of the pair that is not the entity's
Contact* GetOtherSide(EntityWorld* world, ContactPair* pair) __asm__("_Z10Get121FD70P10Obj121FD70Ph");
void CreatePhysics(EntityWorld* world) __asm__("Fn_710017316C");  // 0x710017316C
phys::CastState CastShape(phys::World* world, Shape* shape, const Matrix* from, u64 collidesWith, u64 bodyGroups,
                          u32 ignored, const Vec3* dir, f32* distance, CastResult* result) __asm__("Fn_7100091E70");

bool IsWayFree(Self* self, EntityWorld* world) __asm__("fn_7101214F88");

static inline Entity* FindTyped(EntityWorld* world, u32 handle, u32 type) {
    return (Entity*)FindTypedEntity(world, handle, type);
}

static inline Tables* GetTables(EntityWorld* world) { return ((Shared*)world->mShared)->mTables; }

static inline phys::World* PhysicsOf(EntityWorld* world) { return (phys::World*)world->mRecords; }

// the weight of the id in the sorted table is above zero
[[gnu::always_inline]] static inline bool HasWeight(const WeightTable* table, u32 id) {
    const WeightKey* begin = table->mKeys;
    const WeightKey* end = begin + table->mCount;
    const WeightKey* it = begin;
    if (table->mCount > 0) {
        s64 len = (u64)((char*)end - (char*)begin) / sizeof(WeightKey);
        do {
            s64 half = (u64)len >> 1;
            const WeightKey* mid = it + half;
            bool less = mid->mKey < id;
            len = less ? len - half - 1 : half;
            it = less ? mid + 1 : it;
        } while (len > 0);
    }
    return !(it == end || id < it->mKey || !table->mWeights || !(table->mWeights[it - begin].mWeight > 0.0f));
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
    EntityBase* entity = FindTypedEntity(world, self->mParams->Get(0x21C57D2B), 0x21C57D2B);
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
        EntityBase* other = contact->mEntity != phys::kNoHandle ? FindAliveEntity(world, contact->mEntity) : nullptr;
        const Params* params = other ? (const Params*)other->mParams : nullptr;
        if (params && params->Get(0x70156B52) != phys::kNoHandle)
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
    u32 unk50 = *(u32*)((u8*)box + 0x40);
    SharedBox* made = (SharedBox*)operator new(sizeof(SharedBox), kTag, nullptr);
    made->mVtable = gShapeVtable;
    made->mRefCount = 1;
    made->mBody = phys::kNoHandle;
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
    Entity* target = FindTyped(world, self->mParams->Get(0x0A6893AB), 0x0A6893AB);
    if (!target)
        return true;
    u32 id = target->mProps->mId;
    if (id == 0x1344B4AA)
        return true;
    if (!HasWeight(GetTables(world)->mWeights, id))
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
        u32 handle = self->mParams->Get(0x21C57D2B);
        if (handle == phys::kNoHandle)
            handle = self->mParams->Get2(0x0FBBDACD);
        EntityBase* entity = handle != phys::kNoHandle ? FindAliveEntity(world, handle) : nullptr;
        body = entity && ((Entity*)entity)->GetTypeId2() == 0x0FBBDACD ? ((Entity*)entity)->GetBody(world) : nullptr;
    }
    ShapeEntity* shapeEntity = (ShapeEntity*)FindTyped(world, self->mParams->Get(0x647EFCCA), 0x647EFCCA);
    if (!shapeEntity)
        return false;
    TSharedPtr<Shape> shape(shapeEntity->mShape);
    if (shape.mPtr && shape.mPtr->GetKind() == Shape::kBox)
        Shorten(&shape);
    Params* params = self->mParams;
    f32 distance = 20.0f;
    CastResult result;
    Matrix from;
    memcpy(&from, params->mTransform, sizeof(from));
    if (EntityBase* anchor = FindTypedEntity(world, params->Get(0x0AB8E103), 0x0AB8E103))
        memcpy(&from, &((Anchor*)anchor)->mTransform, sizeof(from));
    if (CastShape(physics, shape.mPtr, &from, self->mCollidesWith, self->mBodyGroups, phys::kNoHandle, &phys::kDown,
                  &distance, &result) == phys::kFree)
        return false;
    ViewFlags* flags = GetTables(world)->mView->mFlags;
    bool isStrict = flags && (flags->mFlags & 0x60);
    for (ContactPair *it = result.mContacts.mData, *end = it + result.mContacts.mCount; it != end; ++it) {
        Contact* contact = it->mSides[0].mBody != phys::kNoHandle ? &it->mSides[0] : &it->mSides[1];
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
