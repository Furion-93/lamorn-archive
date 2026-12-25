// build-flags: -fno-builtin-memcpy
// Casts a fan of probe segments around a target: resolves the target behind src+0x00 (kind 0x7AA90231),
// asks it for its position (vtable +0x90), tilts the fan by the slope from the source's matrix position
// to its point at +0x28, and for every step-th of the self+0x18 directions (starting at the phase
// +0x48) casts a segment of the target's reach through the world's collision table, stores the segment
// and hit as the entry's record and the flat (x, z) end point (the hit or the segment's end). Then the
// phase advances and Fn_7100E95850 smooths the results. Names are guesses.
// Status M: registers, spills and the loop's address bookkeeping differ. Hand-made states
// (tools/synth/ProbeFanE9551C.py, equiv --real --no-step-in --native for the math helpers, the segment and
// Fn_71003B45D0): REAL-EQUAL, 100 %/100 % in 10 states; broken lines (hit test, tilt sign, valid flag,
// done flag, end point) show up as differences.
#include "types.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

struct Vec3_1230FC {
    f32 x, y, z;
};

struct Segment1230FC {
    Vec3_1230FC mStart;  // 0x00
    Vec3_1230FC mEnd;    // 0x0C
    Vec3_1230FC mDelta;  // 0x18
    Vec3_1230FC mDir;    // 0x24
    f32 mLength;         // 0x30

    void Set(const Vec3_1230FC& start, const Vec3_1230FC& dir, f32 length);  // 0x71001230FC
};

struct AudioVec3;
f32 Vec3Length(const AudioVec3* v);  // 0x7100482E10

struct EulerE9551C {
    f32 x, y, z;
    s32 order;
};

struct MtxE9551C {
    f32 m[3][4];
};

struct IdsE9551C {
    u32 mIds[3];
    u32 mUnk0C;
    u32 mUnk10;
};

struct HitE9551C {
    u32 mHit;            // 0x00
    s32 mA;              // 0x04
    s32 mB;              // 0x08
    f32 mT;              // 0x0C
    Vec3_1230FC mNormal; // 0x10
    IdsE9551C mIds;      // 0x1C

    HitE9551C();
};
static_assert(sizeof(HitE9551C) == 0x30);

struct RecordE9551C {
    Segment1230FC mSeg;  // 0x00
    HitE9551C mHit;      // 0x34
};

struct EntryE9551C {
    RecordE9551C mRecord;  // 0x00
    bool mValid;           // 0x64
};
static_assert(sizeof(EntryE9551C) == 0x68);

struct Vec2E9551C {
    f32 x, z;
};

struct ParamsE9551C {
    u8 _00[8];
    f32 mMin;      // 0x08
    f32 mSpacing;  // 0x0C
    u8 _10[4];
    f32 mExtra;    // 0x14
};

struct CollisionE9551C;
struct WorldE9551C {
    u8 _000[0x6F02B8];
    CollisionE9551C* mCollision;  // 0x6F02B8
};

struct TargetE9551C;
struct TargetVtblE9551C {
    void* _00[0x90 / 8];
    Vec3_1230FC (*GetPosition)(TargetE9551C* self, WorldE9551C* world, u32 mode);  // 0x90
};
struct TargetE9551C {
    const TargetVtblE9551C* mVtbl;
};

struct SourceE9551C {
    u32 mHandle;  // 0x00
    u8 _04[0x28 - 0x04];
    f32 mPoint[3];  // 0x28
    u8 _34[0x48 - 0x34];
    MtxE9551C mMtx;  // 0x48
};

struct SelfE9551C {
    u8 _00[0x10];
    ParamsE9551C* mParams;   // 0x10
    s32 mCount;              // 0x18
    u8 _1C[4];
    EntryE9551C* mEntries;   // 0x20
    u8 _28[0x40 - 0x28];
    Vec2E9551C* mPoints;     // 0x40
    s32 mPhase;              // 0x48
    bool mDone;              // 0x4C
    u8 _4D[3];
    u8 mFilter[1];           // 0x50
};

extern const f32 kDegToRadE9551C __asm__("g_71013BEF24");           // 0x71013BEF24
extern const Vec3_1230FC kHitNormalE9551C __asm__("g_71013BFA88");  // 0x71013BFA88
extern const Vec3_1230FC kAxisE9551C __asm__("g_71013BFA7C");       // 0x71013BFA7C

TargetE9551C* FindTargetE9551C(WorldE9551C* world, u64 handle) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 ClampedAsinE9551C(f32 x) __asm__("Fn_710092DBB0");
EulerE9551C MakeEulerE9551C(s32 order, f32 x, f32 y, f32 z) __asm__("Fn_71007E0684");
MtxE9551C EulerMatrixE9551C(const EulerE9551C* e, const Vec3_1230FC* axis) __asm__("Fn_710052F448");
IdsE9551C NoIdsE9551C() __asm__("Fn_71003B45D0");
void CreateCollisionE9551C(WorldE9551C* world) __asm__("Fn_710017316C");
void CastE9551C(CollisionE9551C* c, const Segment1230FC* seg, const u8* filter, HitE9551C* hit)
    __asm__("Fn_71002E2680");
void SmoothE9551C(SelfE9551C* self) __asm__("_Z10InitE95850P9ObjE95850ffff");

inline HitE9551C::HitE9551C() : mIds(NoIdsE9551C()) {
    mNormal = kHitNormalE9551C;
    mHit = 0;
    mA = -1;
    mB = -1;
    mT = 0.0f;
}

void ProbeFanE9551C(SelfE9551C* self, WorldE9551C* world, u64 unused, const SourceE9551C* src)
    __asm__("fn_7100E9551C");

// 0x7100E9551C
void ProbeFanE9551C(SelfE9551C* self, WorldE9551C* world, u64 unused, const SourceE9551C* src) {  // hot 2
    TargetE9551C* target = FindTargetE9551C(world, src->mHandle);
    if (!target)
        return;
    Vec3_1230FC pos = target->mVtbl->GetPosition(target, world, 2);
    ParamsE9551C* p = self->mParams;
    f32 minReach = p->mMin + p->mExtra;
    f32 count = (f32)self->mCount;
    f32 ratio = count / p->mSpacing;
    s32 step = (s32)__builtin_ceilf(ratio);
    f32 d[3] = {src->mPoint[0] - src->mMtx.m[0][3], src->mPoint[1] - src->mMtx.m[1][3],
                src->mPoint[2] - src->mMtx.m[2][3]};
    f32 len = Vec3Length((const AudioVec3*)d);
    f32 tilt = ClampedAsinE9551C(__builtin_fabsf(d[1]) / len);
    tilt = d[1] >= 0.0f ? tilt : -tilt;
    f32 reach = len + self->mParams->mExtra;
    reach = reach - minReach >= 0.0f ? reach : minReach;
    EulerE9551C euler = MakeEulerE9551C(0, tilt, 0.0f, 0.0f);
    f32 unit = 360.0f / count * kDegToRadE9551C;
    f32 stepAngle = unit * __builtin_ceilf(ratio);
    f32 angle = unit * (f32)self->mPhase;
    for (s64 i = self->mPhase; i < self->mCount; i += step) {
        euler.z = angle;  // count 10000
        Segment1230FC seg;  // count 10000
        {
            MtxE9551C r = EulerMatrixE9551C(&euler, &kAxisE9551C);  // count 10000
            Vec3_1230FC dir = {r.m[0][2], r.m[1][2], r.m[2][2]};  // count 10000
            seg.Set(pos, dir, reach);  // count 10000
        }
        HitE9551C hit;  // count 10000
        CollisionE9551C* c = world->mCollision;  // count 10000
        if (!c) {  // count 10000
            CreateCollisionE9551C(world);  // cold
            c = world->mCollision;         // cold
        }
        CastE9551C(c, &seg, self->mFilter, &hit);  // count 10000
        RecordE9551C rec;  // count 10000
        memcpy(&rec.mSeg, &seg, sizeof(seg));  // count 10000
        memcpy(&rec.mHit, &hit, sizeof(hit));  // count 10000
        EntryE9551C& e = self->mEntries[i];  // count 10000
        bool valid = e.mValid;  // count 10000
        memcpy(&e.mRecord, &rec, sizeof(rec));  // count 10000
        if (!valid)  // count 10000
            e.mValid = true;  // count 10000
        angle = stepAngle + angle;  // count 10000
        f32 dist = seg.mLength;  // count 10000
        if (!(hit.mT <= 0.0f))  // cold
            dist = hit.mT;  // cold
        f32 dx = seg.mDir.x * dist;  // count 10000
        f32 dz = dist * seg.mDir.z;  // count 10000
        Vec2E9551C& pt = self->mPoints[i];  // count 10000
        pt.x = dx + seg.mStart.x;  // count 10000
        pt.z = dz + seg.mStart.z;  // count 10000
    }
    self->mPhase = (self->mPhase + 1) % step;
    self->mDone = self->mDone || self->mPhase == 0;
    SmoothE9551C(self);
}
