// The next point of an aim path for one side (`side`, 3 and 4 are left / right): the target query
// Fn_71002DB1FC (parameter set 0x4C031484) gives a hit and a distance. Without a lock target (+0x144) the
// point lies that far (at least kMinAimDist) along the side's direction (table 0x71018F28EC) from the
// object, or, for the side directions, either beside the target (+0xF0, kind 4) or on an arc around the
// orbit entity (+0x134) through two points at the full and half angle. Each new point is put on the
// ground (Fn_71002DB2D0) and appended to `path`. Names are guesses.
// Status M: equiv --real --max-insns 60000 --native <NATIVE of tools/synth/PathAim2DAC38.py> with the stack buffers
// compared up to the 12-byte points (POINTEE / MP4_EQUIV_POINTEE_SAME = 12): REAL-EQUAL in 48 states, 98 % / 98 %
// covered (at 64 / 16 bytes only weak notes past the point buffers remain, other frame layout). Mutants: 11 different,
// 10 inconclusive, 3 missed. ~336 lines differ.
#include "audio/SoundShape.h"
#include "game/EntityWorld.h"
#include "math/Transform.h"
#include "util/Product.h"

struct Vec3_2DAC38 {
    f32 x, y, z;
};

struct OptVec3_2DAC38 {
    f32 x, y, z;
    bool mHas;  // 0x0C
    ~OptVec3_2DAC38() {}
};

struct Path2DAC38 {
    s32 mCount;
    Vec3_2DAC38 mPoints[1];  // 0x04
};

struct Pose2DAC38 {
    Matrix34 mMatrix;  // 0x00
    u8 _30[0xC];
    Vec3_2DAC38 mPos;  // 0x3C
};

struct PoseHolder2DAC38 {
    u8 _00[0x38];
    Pose2DAC38* mPose;  // 0x38
};

struct Config2DAC38 {
    u8 _00[0x141];
    bool mBeside;  // 0x141
    u8 _142;
    bool mOrbit;   // 0x143
};

static inline PoseHolder2DAC38* HolderOf(EntityBase* e) {
    return *(PoseHolder2DAC38**)((u8*)e + 0x20);
}

struct Self2DAC38 {
    u8 _00[0x20];
    PoseHolder2DAC38* mHolder;  // 0x20
    u8 _28[8];
    Config2DAC38* mConfig;      // 0x30
    u8 _38[0xF0 - 0x38];
    u32 mTarget;                // 0xF0
    u32 mGround;                // 0xF4
    u8 _F8[0x108 - 0xF8];
    u32 mSource;                // 0x108
    u8 _10C[0x134 - 0x10C];
    u32 mOrbit;                 // 0x134
    u8 _138[0x144 - 0x138];
    u32 mLock;                  // 0x144
};

struct QueryParam2DAC38 {
    u32 mValue;
    u32 mKind;
};

struct Query2DAC38 {
    u32 mSet;                     // 0x00
    u32 mCount;                   // 0x04
    QueryParam2DAC38 mParams[8];  // 0x08
};

struct Hit2DAC38 {
    Vec3_2DAC38 mPos;  // 0x00
    f32 mDist;         // 0x0C
    u32 mHandle;       // 0x10
};

extern const f32 kMinAimDist2DAC38 __asm__("g_71013BEA10");     // 0x71013BEA10
extern const f32 kNearlyEqualEps2DAC38 __asm__("g_71013BEE0C");  // 0x71013BEE0C
extern const f32 kShortLength2DAC38 __asm__("g_71013BEEAC");     // 0x71013BEEAC
extern const Vec3_2DAC38 kSideDirs2DAC38[] __asm__("g_71018F28EC");  // 0x71018F28EC
extern const AudioVec3 kUp2DAC38 __asm__("g_71013BFA88");        // 0x71013BFA88
extern const Vec3_2DAC38 kForward2DAC38 __asm__("g_71013BFD50"); // 0x71013BFD50

EntityBase* CastEntity5EBE90(EntityBase* e);
EntityBase* CastEntity6BE93C(EntityBase* e);
u32 SourceValue2C6DC0(u8* p, EntityWorld* world) __asm__("Fn_71002C6DC0");
bool QueryHit2DB1FC(Self2DAC38* self, EntityWorld* world, Query2DAC38* q, Hit2DAC38* hit) __asm__("Fn_71002DB1FC");
void PutOnGround2DB2D0(EntityWorld* world, EntityBase* ground, Vec3_2DAC38* p, f32 lift) __asm__("Fn_71002DB2D0");
Vec3_2DAC38 RotateVec(const Matrix34* m, const Vec3_2DAC38* v) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");
bool NearlyEqual(const Vec3_2DAC38& a, const Vec3_2DAC38& b, f32 eps) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");
f32 Vec3Length(const AudioVec3* v);
Matrix34 LookAt12CDEC(const AudioVec3* eye, const AudioVec3* target, const AudioVec3* up, f32 minLength);
Matrix34 RotationY1EC44C(const f32* angle) __asm__("Fn_71001EC44C");
Vec3_2DAC38 MulPoint(const Matrix34& m, const Vec3_2DAC38& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
u8* TargetInfo490D3C(EntityBase* e) __asm__("Fn_7100490D3C");

OptVec3_2DAC38 PathAim2DAC38(Self2DAC38* self, EntityWorld* world, u32 side, u32 mode, Path2DAC38* path)
    __asm__("fn_71002DAC38");

static inline EntityBase* AliveOrNull(EntityWorld* world, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    return FindAliveEntity(world, h);
}

// 0x71002DAC38
OptVec3_2DAC38 PathAim2DAC38(Self2DAC38* self, EntityWorld* world, u32 side, u32 mode, Path2DAC38* path) {
    OptVec3_2DAC38 ret;
    EntityBase* src = CastEntity5EBE90(AliveOrNull(world, self->mSource));
    u32 v = SourceValue2C6DC0((u8*)src + 0x280, world);
    Hit2DAC38 hit;
    hit.mPos = {0.0f, 0.0f, 0.0f};
    hit.mDist = -1.0f;
    hit.mHandle = 0xFFFFFFFF;
    Query2DAC38 q;
    q.mSet = 0x4C031484;
    q.mCount = 8;
    q.mParams[0] = {side, 4};
    q.mParams[1] = {mode, 4};
    q.mParams[2] = {v, 4};
    for (int i = 3; i < 8; i++)
        q.mParams[i] = {0xFFFFFFFF, 0xFFFFFFFF};
    if (!QueryHit2DB1FC(self, world, &q, &hit)) {
        ret.mHas = false;
        return ret;
    }
    Pose2DAC38* pose = self->mHolder->mPose;
    f32 minDist = kMinAimDist2DAC38;
    f32 dist = minDist - hit.mDist >= 0.0f ? minDist : hit.mDist;
    Vec3_2DAC38 origin = {pose->mMatrix.m[0][3], pose->mMatrix.m[1][3], pose->mMatrix.m[2][3]};
    if (self->mLock == 0xFFFFFFFF) {
        Config2DAC38* cfg = self->mConfig;
        if (side - 3 <= 1) {
            if (cfg->mBeside) {
                EntityBase* t = world->mEntries[self->mTarget & 0x1FFFF].mEntity;
                t->GetTypeId();
                if (*(u32*)(TargetInfo490D3C(t) + 0x4E0) == 4) {
                    Pose2DAC38* p = self->mHolder->mPose;
                    f32 x = side == 3 ? hit.mPos.x : -hit.mPos.x;
                    Vec3_2DAC38 pt = {x + p->mPos.x, p->mPos.y + 0.0f, hit.mPos.z + p->mPos.z};
                    path->mPoints[path->mCount] = pt;
                    ret.x = pt.x;
                    ret.y = pt.y;
                    ret.z = pt.z;
                    ret.mHas = true;
                    path->mCount++;
                    return ret;
                }
                goto orbit;
            }
            if (cfg->mOrbit) {
            orbit:
                EntityEntry* table = world->mEntries;
                u32 h = self->mOrbit;
                EntityBase* o;
                if (h != 0xFFFFFFFF && (o = table[h & 0x1FFFF].mEntity) && o->mHandle == h &&
                    (o->mFlags & 6) == 2 && HolderOf(o)) {
                    Pose2DAC38* op = HolderOf(o)->mPose;
                    AudioVec3 center;
                    center.x = op->mPos.x;
                    center.y = 0.0f;
                    center.z = op->mPos.z;
                    Pose2DAC38* sp = self->mHolder->mPose;
                    AudioVec3 me;
                    me.x = sp->mPos.x;
                    me.y = 0.0f;
                    me.z = sp->mPos.z;
                    AudioVec3 d;
                    d.y = 0.0f;
                    d.x = me.x - center.x;
                    d.z = me.z - center.z;
                    f32 len = Vec3Length(&d);
                    if (!(__builtin_fabsf(len) < kShortLength2DAC38)) {
                        Matrix34 look = LookAt12CDEC(&center, &me, &kUp2DAC38, 1.9073486e-06f);
                        f32 angle = dist / len;
                        if (side == 3)
                            angle = -angle;
                        Matrix34 rot = RotationY1EC44C(&angle);
                        Vec3_2DAC38 a = MulPoint(rot, kForward2DAC38);
                        a = RotateVec(&look, &a);
                        Vec3_2DAC38 far = {Product(len, a.x) + center.x, origin.y, Product(len, a.z) + center.z};
                        f32 half = angle * 0.5f;
                        rot = RotationY1EC44C(&half);
                        Vec3_2DAC38 b = MulPoint(rot, kForward2DAC38);
                        b = RotateVec(&look, &b);
                        Vec3_2DAC38 mid = {Product(len, b.x) + center.x, origin.y, Product(len, b.z) + center.z};
                        u32 gh = self->mGround;
                        EntityBase* g;
                        if (gh == 0xFFFFFFFF || !(g = table[gh & 0x1FFFF].mEntity) || g->mHandle != gh ||
                            (g->mFlags & 6) != 2)
                            g = nullptr;
                        g = CastEntity6BE93C(g);
                        PutOnGround2DB2D0(world, g, &mid, 0.0f);
                        PutOnGround2DB2D0(world, g, &far, 0.0f);
                        path->mPoints[path->mCount] = mid;
                        path->mCount++;
                        path->mPoints[path->mCount] = far;
                        ret.x = far.x;
                        ret.y = far.y;
                        ret.z = far.z;
                        path->mCount++;
                        ret.mHas = true;
                        return ret;
                    }
                }
            }
        }
    }
    {
        Vec3_2DAC38 dir = kSideDirs2DAC38[side];
        Vec3_2DAC38 r = RotateVec(&pose->mMatrix, &dir);
        Vec3_2DAC38 p = {origin.x + Product(dist, r.x), origin.y + Product(dist, r.y), origin.z + Product(dist, r.z)};
        PutOnGround2DB2D0(world, CastEntity6BE93C(AliveOrNull(world, self->mGround)), &p, 0.0f);
        if (!NearlyEqual(p, origin, kNearlyEqualEps2DAC38)) {
            path->mPoints[path->mCount] = p;
            path->mCount++;
        }
        ret.mHas = true;
        ret.x = p.x;
        ret.y = p.y;
        ret.z = p.z;
        return ret;
    }
}
