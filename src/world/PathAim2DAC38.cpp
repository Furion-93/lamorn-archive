// Where an enemy goes to evade: the script functions CombatEvade, Evade_CalculateShouldEvade and
// Evade_CalculateEvadeDirection come here. A table says how far it gets on that side. To the left and right it can
// go on a circle around an entity, over a point half way; else it goes straight. Each new point is put on the ground
// and added to the path. Apart from the script functions all names are guesses.
// Status M: equiv --real --max-insns 60000 --native <NATIVE of tools/synth/PathAim2DAC38.py> with the stack buffers
// compared up to the 12-byte points (POINTEE / MP4_EQUIV_POINTEE_SAME = 12): REAL-EQUAL in 48 states, 98 % / 98 %
// covered (at 64 / 16 bytes only weak notes past the point buffers remain, other frame layout).
#include "audio/SoundShape.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "math/Constants.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/MatrixMath.h"
#include "math/MinMax.h"
#include "math/Transform.h"
#include "util/Product.h"

static constexpr u32 kUnused = 0xFFFFFFFF;  // a column of a query that is not asked for

struct OptionalPoint {
    f32 x, y, z;
    bool mHas;  // 0x0C
    ~OptionalPoint() {}

    void Set(const Vec3& p) {
        x = p.x;
        y = p.y;
        z = p.z;
        mHas = true;
    }
};

struct EvadePath {
    s32 mCount;
    Vec3 mPoints[1];  // 0x04

    void Add(const Vec3& p) {
        mPoints[mCount] = p;
        mCount++;
    }
};

struct Placement {
    Matrix34 mMatrix;  // 0x00
    u8 _30[0xC];
    Vec3 mPos;  // 0x3C
};
struct Body {
    u8 _00[0x38];
    Placement* mPlace;  // 0x38
};
static inline Body* GetBody(EntityBase* e) { return (Body*)e->mParams; }

struct EvadeSettings {
    u8 _000[0x141];
    bool mBesideTarget;  // 0x141
    u8 _142;
    bool mAroundCenter;  // 0x143
};

struct Evader {
    u8 _000[0x20];
    Body* mBody;  // 0x20
    u8 _028[8];
    EvadeSettings* mSettings;  // 0x30
    u8 _038[0xF0 - 0x38];
    u32 mTarget;  // 0x0F0, this and the next are handles
    u32 mGround;  // 0x0F4
    u8 _0F8[0x108 - 0xF8];
    u32 mSource;  // 0x108
    u8 _10C[0x134 - 0x10C];
    u32 mCenter;  // 0x134, it goes on a circle around this entity
    u8 _138[0x144 - 0x138];
    u32 mUnk144;  // 0x144, with this entity it always goes straight
};

enum EvadeSide : u32 { kLeft = 3, kRight = 4 };  // which is which is a guess

// a question to a table: the columns must have these values
struct TableQuery {
    struct Column {
        u32 mValue;
        u32 mKind;
    };

    u32 mTable;          // 0x00
    u32 mCount;          // 0x04
    Column mColumns[8];  // 0x08
};
struct EvadeMove {
    Vec3 mOffset;    // 0x00
    f32 mDistance;   // 0x0C
    u32 mAnimation;  // 0x10, a guess
};

extern const f32 kMinDistance __asm__("g_71013BEA10");  // 0x71013BEA10
extern const f32 kAtCenter __asm__("g_71013BEEAC");     // 0x71013BEEAC, 1e-5
extern const Vec3 kSideDirs[] __asm__("g_71018F28EC");  // 0x71018F28EC

EntityBase* AsType986AD9EA(EntityBase* e) __asm__("_Z16CastEntity5EBE90P10EntityBase");
EntityBase* AsMovement(EntityBase* e) __asm__("_Z16CastEntity6BE93CP10EntityBase");
// the component the evader looks at, as it is used here
struct ValueSource {
    u8 _000[0x280];
    u8 mValue[1];  // 0x280, the real size is not known
};
u32 GetSourceValue(u8* p, EntityWorld* world) __asm__("Fn_71002C6DC0");  // 0x71002C6DC0
bool FindEvadeMove(Evader* self, EntityWorld* world, TableQuery* query, EvadeMove* out)
    __asm__("Fn_71002DB1FC");  // 0x71002DB1FC
void PutOnGround(EntityWorld* world, EntityBase* ground, Vec3* p, f32 height) __asm__("Fn_71002DB2D0");  // 0x71002DB2D0
Matrix34 RotationY(const f32* angle) __asm__("Fn_71001EC44C");  // 0x71001EC44C
u8* GetTargetInfo(EntityBase* e) __asm__("Fn_7100490D3C");  // 0x7100490D3C

OptionalPoint AddEvadePoint(Evader* self, EntityWorld* world, u32 side, u32 mode, EvadePath* path)
    __asm__("fn_71002DAC38");  // 0x71002DAC38

static inline AudioVec3 FlatPos(Body* body) {
    Placement* place = body->mPlace;
    AudioVec3 p;
    p.x = place->mPos.x;
    p.y = 0.0f;
    p.z = place->mPos.z;
    return p;
}

// the point of the circle that is `angle` further than where `look` points to
static inline Vec3 PointOnCircle(const Matrix34& look, f32 angle, const AudioVec3& center, f32 radius, f32 height) {
    Matrix34 rot = RotationY(&angle);
    Vec3 dir = TransformPoint(rot, kUnitZ);
    dir = RotateVector(&look, &dir);
    return {Product(radius, dir.x) + center.x, height, Product(radius, dir.z) + center.z};
}

// adds two points of the circle around `center`; false when the evader stands in its middle
static inline bool GoAround(Evader* self, EntityWorld* world, EntityBase* center, u32 side, f32 distance, f32 height,
                            EvadePath* path, OptionalPoint* out) {
    AudioVec3 middle = FlatPos(GetBody(center));
    AudioVec3 me = FlatPos(self->mBody);
    AudioVec3 d;
    d.y = 0.0f;
    d.x = me.x - middle.x;
    d.z = me.z - middle.z;
    f32 radius = Vec3Length(&d);
    if (__builtin_fabsf(radius) < kAtCenter)
        return false;
    Matrix34 look = LookAt(&middle, &me, &kUnitY);
    f32 angle = distance / radius;
    if (side == kLeft)
        angle = -angle;
    Vec3 end = PointOnCircle(look, angle, middle, radius, height);
    Vec3 halfWay = PointOnCircle(look, angle * 0.5f, middle, radius, height);
    EntityBase* ground = AsMovement(FindLiveEntity(world, self->mGround));
    PutOnGround(world, ground, &halfWay, 0.0f);
    PutOnGround(world, ground, &end, 0.0f);
    path->Add(halfWay);
    path->Add(end);
    out->Set(end);
    return true;
}

// 0x71002DAC38
OptionalPoint AddEvadePoint(Evader* self, EntityWorld* world, u32 side, u32 mode, EvadePath* path) {
    OptionalPoint out;
    EntityBase* source = AsType986AD9EA(FindLiveEntity(world, self->mSource));
    u32 sourceValue = GetSourceValue(((ValueSource*)source)->mValue, world);
    EvadeMove move;
    move.mOffset = {0.0f, 0.0f, 0.0f};
    move.mDistance = -1.0f;
    move.mAnimation = 0xFFFFFFFF;
    TableQuery query;
    query.mTable = 0x4C031484;
    query.mCount = 8;
    query.mColumns[0] = {side, 4};
    query.mColumns[1] = {mode, 4};
    query.mColumns[2] = {sourceValue, 4};
    for (int i = 3; i < 8; i++)
        query.mColumns[i] = {kUnused, kUnused};
    if (!FindEvadeMove(self, world, &query, &move)) {
        out.mHas = false;
        return out;
    }

    Placement* place = self->mBody->mPlace;
    f32 minDistance = kMinDistance;
    f32 distance = Max(minDistance, move.mDistance);
    Vec3 origin = PositionOf(place->mMatrix);
    bool isSideways = side - kLeft <= kRight - kLeft;
    if (self->mUnk144 == 0xFFFFFFFF && isSideways) {
        EvadeSettings* settings = self->mSettings;
        if (settings->mBesideTarget) {
            EntityBase* target = world->mEntries[SlotOf(self->mTarget)].mEntity;
            target->GetTypeId();
            if (*(u32*)(GetTargetInfo(target) + 0x4E0) == 4) {
                Placement* now = self->mBody->mPlace;
                f32 x = side == kLeft ? move.mOffset.x : -move.mOffset.x;
                Vec3 beside = {x + now->mPos.x, now->mPos.y + 0.0f, move.mOffset.z + now->mPos.z};
                path->Add(beside);
                out.Set(beside);
                return out;
            }
        }
        if (settings->mBesideTarget || settings->mAroundCenter) {
            EntityBase* center = FindLiveEntity(world, self->mCenter);
            if (center && GetBody(center) && GoAround(self, world, center, side, distance, origin.y, path, &out))
                return out;
        }
    }

    Vec3 sideDir = kSideDirs[side];
    Vec3 dir = RotateVector(&place->mMatrix, &sideDir);
    Vec3 end = {origin.x + Product(distance, dir.x), origin.y + Product(distance, dir.y),
                origin.z + Product(distance, dir.z)};
    PutOnGround(world, AsMovement(FindLiveEntity(world, self->mGround)), &end, 0.0f);
    if (!NearlyEqual(end, origin, kNearEpsilon))
        path->Add(end);
    out.Set(end);
    return out;
}
