// build-flags: -fno-builtin-memcpy
// Places a spawn point at one of the owner's targets: the target list (+0x450, an optional iterator over
// entity handles) is rebuilt when it ran out or the owner's stamp changed, then for every pass of the
// owner's count every listed entity of kind 0x749749F1 is tried: its linked entity (key 0xED02DE02, kind
// 0xED02DE02) may redirect to another entity, which must be of class 0xD8; its matrix is taken, optionally
// dropped onto the ground by a downward segment cast (the hit must count as floor), lifted, and turned
// to face the player when the settings ask for it (optionally only inside a cone). When all the
// placement tests pass, the matrix is pushed to +0x108 and the function reports success. Names are
// guesses.
// Status M: registers, spills and block layout differ. Hand-made states (tools/synth/PlaceAtTargetFB1D9C.py,
// equiv --real --no-step-in, math helpers and the push native): REAL-EQUAL 95 %/97 % in 24 states; a wrong
// lift (DIFFERENT), a wrong probe height and swapped look-at points (differences) are caught.
#include "types.h"
#include "util/Product.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

struct Vec3FB1D9C {
    f32 x, y, z;
};

struct Matrix34 {
    f32 m[3][4];
};

struct Segment1230FC {
    Vec3FB1D9C mStart;  // 0x00
    Vec3FB1D9C mEnd;    // 0x0C
    Vec3FB1D9C mDelta;  // 0x18
    Vec3FB1D9C mDir;    // 0x24
    f32 mLength;        // 0x30
};
void SetSegmentFB1D9C(Segment1230FC* seg, const Vec3FB1D9C& start, const Vec3FB1D9C& dir, f32 length)
    __asm__("_ZN13Segment1230FC3SetERK11Vec3_1230FCS2_f");  // 0x71001230FC

struct IdsFB1D9C {
    u32 mIds[3];
    u32 mUnk0C;
    u32 mUnk10;
};
IdsFB1D9C NoIdsFB1D9C() __asm__("Fn_71003B45D0");

struct HitFB1D9C {
    u32 mHit;               // 0x00
    s32 mA;                 // 0x04
    s32 mB;                 // 0x08
    f32 mT;                 // 0x0C
    Vec3FB1D9C mNormal;     // 0x10
    IdsFB1D9C mIds;         // 0x1C

    HitFB1D9C();
};
static_assert(sizeof(HitFB1D9C) == 0x30);

extern const Vec3FB1D9C kDownFB1D9C __asm__("g_71013BFA94");   // {0, -1, 0}
extern const Vec3FB1D9C kUnitYFB1D9C __asm__("g_71013BFA88");  // {0, 1, 0}
extern const Vec3FB1D9C kAxisFB1D9C __asm__("g_71013BFA7C");
extern const f32 kLiftFB1D9C __asm__("g_71013BE530");
extern const f32 kDegToRadFB1D9C __asm__("g_71013BEF24");

inline HitFB1D9C::HitFB1D9C() : mIds(NoIdsFB1D9C()) {
    mNormal = kUnitYFB1D9C;
    mHit = 0;
    mA = -1;
    mB = -1;
    mT = 0.0f;
}

struct Value8CDD40;
bool PassesThreshold8CDD40(const u32* type, const Value8CDD40* v);  // 0x71008CDD40

struct Dir2 {
    f32 x, y;
};
bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle);  // 0x71006CE0D4

Matrix34 LookAtFB1D9C(const Vec3FB1D9C* eye, const Vec3FB1D9C* target, const Vec3FB1D9C* up, f32 minLength)
    __asm__("_Z12LookAt12CDECPK9AudioVec3S1_S1_f");  // 0x710012CDEC

struct XformFB1D9C {
    Matrix34 mMtx;  // 0x00
    u8 _30[0x3C - 0x30];
    Vec3FB1D9C mPos;  // 0x3C
};
struct BodyFB1D9C {
    u8 _00[0x38];
    XformFB1D9C* mXform;  // 0x38
};
struct PlayerFB1D9C {
    u8 _00[0x20];
    BodyFB1D9C* mBody;  // 0x20
};

struct EntityTable;
class EntityFB1D9C {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual u32 TypeId();  // 0x10

    u8 _08[0x18 - 0x08];
    u32 mId;     // 0x18
    u8 mFlags;   // 0x1C, bits 1-2 = state (2 = alive), bits 3-7 = class
    u8 _1D[0x20 - 0x1D];
    BodyFB1D9C* mBody;  // 0x20
};
EntityFB1D9C* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70
EntityFB1D9C* CastKindFB1D9C(EntityFB1D9C* e) __asm__("Fn_71008E5654");     // kind 0x749749F1
EntityFB1D9C* CastLinkedFB1D9C(EntityFB1D9C* e) __asm__("Fn_7100FEE948");   // kind 0xED02DE02

struct KeyValueLists703620 {
    u32 Lookup(void* unused, u32 key) const;  // 0x7100703620
};

struct SlotFB1D9C {
    EntityFB1D9C* mObject;
    u64 _08;
};
struct CollisionFB1D9C;
struct WorldFB1D9C {
    u8 _000000[0x38];
    u8 mTable[0x10];  // 0x38
    u8 _000048[0x570160 - 0x48];
    SlotFB1D9C mSlots[1];  // 0x570160, indexed by handle & 0x1FFFF
    u8 _570170[0x6F0268 - 0x570170];
    PlayerFB1D9C* mPlayer;  // 0x6F0268
    u8 _6F0270[0x6F02B8 - 0x6F0270];
    CollisionFB1D9C* mCollision;  // 0x6F02B8
};

struct RecordFB1D9C {
    u8 _000[0x168];
    void* mShape;  // 0x168
    u8 _170[0x198 - 0x170];
    const u8* mFilter;  // 0x198
};
void CreateCollisionFB1D9C(WorldFB1D9C* world) __asm__("Fn_710017316C");
RecordFB1D9C* FindRecordFB1D9C(CollisionFB1D9C* c, const u32* key) __asm__("Fn_710070BB18");
u32 CastFB1D9C(CollisionFB1D9C* c, const Segment1230FC* seg, const u8* filter, HitFB1D9C* hit)
    __asm__("Fn_71002E2680");
u32 LinkedHandleFB1D9C(EntityFB1D9C* linked, WorldFB1D9C* world) __asm__("Fn_7100FEF008");

// iterator over a list of handles, or over a single handle when the list is empty
struct ObjECB46C {
    u32 mSingle;   // 0x00
    u8 _04[4];
    void* mCur;    // 0x08
    void* mEnd;    // 0x10
};
bool HasNextFB1D9C(const ObjECB46C* it) __asm__("Fn_7100AE5BA0");
u32 NextFB1D9C(ObjECB46C* it) __asm__("Fn_7100AE5BB8");
u64 GetECB46C(ObjECB46C* self);  // 0x7100ECB46C

struct OptTargetsFB1D9C {
    ObjECB46C mValue;  // 0x00
    bool mHas;         // 0x18

    OptTargetsFB1D9C& operator=(const OptTargetsFB1D9C& o) {
        if (this != &o) {
            if (o.mHas) {
                mValue = o.mValue;
                if (!mHas)
                    mHas = true;
            } else {
                mHas = false;
            }
        }
        return *this;
    }
};

struct SettingsFB1D9C {
    u8 _00[0x58];
    f32 mLift;       // 0x58
    f32 mConeAngle;  // 0x5C, degrees
    u8 _60;
    bool mFace;      // 0x61
    u8 _62;
    bool mCone;      // 0x63
};
struct OwnerFB1D9C {
    u8 _00[0x18];
    u32 mStamp;  // 0x18
    u8 _1C[0x30 - 0x1C];
    SettingsFB1D9C* mSettings;  // 0x30
    u8 _38[0x48 - 0x38];
    s32 mPasses;  // 0x48
    u8 _4C[0x5C - 0x4C];
    u32 mRecordKey;  // 0x5C
};
OptTargetsFB1D9C MakeTargetsFB1D9C(OwnerFB1D9C* owner, WorldFB1D9C* world) __asm__("Fn_7100FB59C0");

struct ConfigFB1D9C {
    u8 _00[0xC0];
    f32 mProbeReach;  // 0xC0
    u8 _C4[0xE2 - 0xC4];
    bool mProbe;      // 0xE2
    u8 _E3[2];
    bool mCheckShape; // 0xE5
};
struct PointsFB1D9C;
void PushFB1D9C(PointsFB1D9C* points, const Matrix34* m) __asm__("Fn_71002E2478");

struct SelfFB1D9C {
    u8 _000[0x30];
    ConfigFB1D9C* mConfig;  // 0x30
    u8 _038[0x100 - 0x38];
    OwnerFB1D9C* mOwner;  // 0x100
    u8 mPoints[0x450 - 0x108];  // 0x108
    OptTargetsFB1D9C mTargets;  // 0x450
    u32 mStamp;  // 0x470
};

bool CheckShapeFB1D9C(WorldFB1D9C* world, void* shape, const Matrix34* m) __asm__("Fn_7100FB32B4");
bool CheckPosFB1D9C(SelfFB1D9C* self, WorldFB1D9C* world, const Vec3FB1D9C* pos) __asm__("Fn_7100FB3328");
bool CheckAFB1D9C(SelfFB1D9C* self, WorldFB1D9C* world, RecordFB1D9C* rec, const Matrix34* m)
    __asm__("Fn_7100FB33B0");
bool CheckBFB1D9C(SelfFB1D9C* self, WorldFB1D9C* world, RecordFB1D9C* rec, const Matrix34* m)
    __asm__("Fn_7100FB3454");

bool PlaceAtTargetFB1D9C(SelfFB1D9C* self, WorldFB1D9C* world);  // 0x7100FB1D9C

// 0x7100FB1D9C
bool PlaceAtTargetFB1D9C(SelfFB1D9C* self, WorldFB1D9C* world) {
    u64 passes = (s64)self->mOwner->mPasses;
    EntityTable* table = (EntityTable*)world->mTable;
    u64 i;
    for (i = 0; i < passes; ++i) {
        u32 stamp = self->mOwner->mStamp;
        if (!self->mTargets.mHas || !HasNextFB1D9C(&self->mTargets.mValue) || stamp != self->mStamp) {
            self->mTargets = MakeTargetsFB1D9C(self->mOwner, world);
            self->mStamp = stamp;
        }
        if (!self->mTargets.mHas)
            continue;
        for (u64 n = GetECB46C(&self->mTargets.mValue); n != 0; --n) {
            EntityFB1D9C* e =
                CastKindFB1D9C(FindAliveEntity31DF70(table, NextFB1D9C(&self->mTargets.mValue)));
            if (!e)
                continue;
            u32 h = ((const KeyValueLists703620*)e)->Lookup(table, 0xED02DE02);
            EntityFB1D9C* linked = nullptr;
            if (h != 0xFFFFFFFF) {
                EntityFB1D9C* l = world->mSlots[h & 0x1FFFF].mObject;
                if (l && l->mId == h && (l->mFlags & 6) == 2)
                    linked = l;
            }
            if (EntityFB1D9C* c = CastLinkedFB1D9C(linked)) {
                e = FindAliveEntity31DF70(table, LinkedHandleFB1D9C(c, world));
                if (!e)
                    continue;
            }
            if ((e->mFlags & 0xF8) != 0xD8)
                continue;
            u32 key = self->mOwner->mRecordKey;
            CollisionFB1D9C* coll = world->mCollision;
            if (!coll) {
                CreateCollisionFB1D9C(world);  // cold
                coll = world->mCollision;      // cold
            }
            RecordFB1D9C* rec = FindRecordFB1D9C(coll, &key);
            if (!rec)
                continue;
            Matrix34 mtx;
            memcpy(&mtx, &e->mBody->mXform->mMtx, sizeof(mtx));
            ConfigFB1D9C* cfg = self->mConfig;
            Vec3FB1D9C pos = {mtx.m[0][3], mtx.m[1][3], mtx.m[2][3]};
            if (cfg->mProbe) {
                f32 reach = cfg->mProbeReach;
                Vec3FB1D9C down = kDownFB1D9C;
                pos.y = pos.y + reach;
                Segment1230FC seg;
                SetSegmentFB1D9C(&seg, pos, down, reach + reach);
                HitFB1D9C hit;
                CollisionFB1D9C* c = world->mCollision;
                if (!c) {
                    CreateCollisionFB1D9C(world);  // cold
                    c = world->mCollision;         // cold
                }
                if (CastFB1D9C(c, &seg, rec->mFilter, &hit)) {
                    if (!PassesThreshold8CDD40(hit.mIds.mIds, (const Value8CDD40*)&hit.mNormal))
                        continue;
                    f32 t = hit.mT;
                    pos.x = Product(t, seg.mDir.x) + seg.mStart.x;
                    pos.y = Product(t, seg.mDir.y) + seg.mStart.y;
                    pos.z = Product(t, seg.mDir.z) + seg.mStart.z;
                }
            }
            mtx.m[2][3] = pos.z;
            mtx.m[0][3] = pos.x;
            SettingsFB1D9C* s = self->mOwner->mSettings;
            pos.y = pos.y + s->mLift + kLiftFB1D9C;
            mtx.m[1][3] = pos.y;
            bool face = s->mFace;
            bool cone = s->mCone;
            if (face || cone) {
                Vec3FB1D9C eye = pos;
                BodyFB1D9C* body = world->mPlayer->mBody;
                Vec3FB1D9C target = body ? body->mXform->mPos : kAxisFB1D9C;
                if (cone) {
                    Dir2 to = {target.x - pos.x, target.z - pos.z};
                    Dir2 fwd = {mtx.m[0][2], mtx.m[2][2]};
                    f32 angle = s->mConeAngle * kDegToRadFB1D9C;
                    if (!WithinAngle2D(fwd, to, angle))
                        continue;
                }
                if (face) {
                    Matrix34 look = LookAtFB1D9C(&eye, &target, &kUnitYFB1D9C, 1.9073486e-06f);
                    memcpy(&mtx, &look, sizeof(mtx));
                }
            }
            if (self->mConfig->mCheckShape && !CheckShapeFB1D9C(world, rec->mShape, &mtx))
                continue;
            if (!CheckPosFB1D9C(self, world, &pos))
                continue;
            if (!CheckAFB1D9C(self, world, rec, &mtx))
                continue;
            if (CheckBFB1D9C(self, world, rec, &mtx)) {
                PushFB1D9C((PointsFB1D9C*)self->mPoints, &mtx);
                goto done;
            }
        }
    }
done:
    return i < passes;
}
