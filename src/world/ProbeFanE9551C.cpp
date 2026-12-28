// build-flags: -fno-builtin-memcpy
// Looks how far one can see from a target to all sides, for a flat outline of the free space around it: a fan of lines
// in even angles, tilted like the way from the source to its point. Only every step-th line is tested per call, the
// next call goes on with the ones after them; mIsComplete tells that all were tested once. Every line keeps what it
// hit and gives a point of the outline, which is smoothed afterwards. Names are guesses.
// Status M: registers, spills and the loop's address bookkeeping differ. Hand-made states
// (tools/synth/ProbeFanE9551C.py, equiv --real --no-step-in --native for the math helpers, the segment and
// Fn_71003B45D0): REAL-EQUAL, 100 %/100 % in 10 states; broken lines (hit test, tilt sign, valid flag,
// done flag, end point) show up as differences.
#include "math/Transform.h"
#include "physics/Raycast.h"

extern "C" void* memcpy(void* dst, const void* src, u64 n);

struct Euler {
    f32 x, y, z;
    s32 order;
};

struct FanResult {
    Segment mSeg;  // 0x00
    SegmentHit mHit;      // 0x34
};

struct FanLine {
    FanResult mRecord;  // 0x00
    bool mValid;           // 0x64
};
static_assert(sizeof(FanLine) == 0x68);

struct FlatPoint {
    f32 x, z;
};

struct FanSettings {
    u8 _00[8];
    f32 mMinReach;  // 0x08
    f32 mLinesPerCall;  // 0x0C
    u8 _10[4];
    f32 mExtraReach;  // 0x14
};

struct GameWorld {
    u8 _000[0x6F02B8];
    phys::World* mPhysics;  // 0x6F02B8
};

struct Target;
struct TargetVtable {
    void* _00[0x90 / 8];
    AudioVec3 (*GetPosition)(Target* self, GameWorld* world, u32 mode);  // 0x90
};
struct Target {
    const TargetVtable* mVtbl;
};

struct FanSource {
    u32 mHandle;  // 0x00
    u8 _04[0x28 - 0x04];
    f32 mPoint[3];  // 0x28
    u8 _34[0x48 - 0x34];
    Matrix34 mMtx;  // 0x48
};

struct ProbeFan {
    u8 _00[0x10];
    FanSettings* mParams;   // 0x10
    s32 mCount;             // 0x18, of the lines
    u8 _1C[4];
    FanLine* mLines;   // 0x20
    u8 _28[0x40 - 0x28];
    FlatPoint* mOutline;     // 0x40
    s32 mNextLine;              // 0x48
    bool mIsComplete;              // 0x4C
    u8 _4D[3];
    u8 mFilter[1];           // 0x50
};

extern const f32 kDegToRad __asm__("g_71013BEF24");           // 0x71013BEF24
extern const AudioVec3 kZero __asm__("g_71013BFA7C");       // 0x71013BFA7C

Target* FindTarget(GameWorld* world, u64 handle) __asm__("_Z16FindKind7AA90231P11ObjectTablem");
f32 ClampedAsin(f32 x) __asm__("Fn_710092DBB0");
Euler MakeEuler(s32 order, f32 x, f32 y, f32 z) __asm__("Fn_71007E0684");
Matrix34 GetEulerMatrix(const Euler* e, const AudioVec3* axis) __asm__("Fn_710052F448");
void SmoothOutline(ProbeFan* self) __asm__("_Z10InitE95850P9ObjE95850ffff");

void UpdateFan(ProbeFan* self, GameWorld* world, u64 unused, const FanSource* src)
    __asm__("fn_7100E9551C");

// 0x7100E9551C
void UpdateFan(ProbeFan* self, GameWorld* world, u64 unused, const FanSource* src) {  // hot 2
    Target* target = FindTarget(world, src->mHandle);
    if (!target)
        return;
    AudioVec3 pos = target->mVtbl->GetPosition(target, world, 2);
    FanSettings* p = self->mParams;
    f32 minReach = p->mMinReach + p->mExtraReach;
    f32 count = (f32)self->mCount;
    f32 ratio = count / p->mLinesPerCall;
    s32 step = (s32)__builtin_ceilf(ratio);
    f32 d[3] = {src->mPoint[0] - src->mMtx.m[0][3], src->mPoint[1] - src->mMtx.m[1][3],
                src->mPoint[2] - src->mMtx.m[2][3]};
    f32 len = Vec3Length((const AudioVec3*)d);
    f32 tilt = ClampedAsin(__builtin_fabsf(d[1]) / len);
    tilt = d[1] >= 0.0f ? tilt : -tilt;
    f32 reach = len + self->mParams->mExtraReach;
    reach = reach - minReach >= 0.0f ? reach : minReach;
    Euler euler = MakeEuler(0, tilt, 0.0f, 0.0f);
    f32 unit = 360.0f / count * kDegToRad;
    f32 stepAngle = unit * __builtin_ceilf(ratio);
    f32 angle = unit * (f32)self->mNextLine;
    for (s64 i = self->mNextLine; i < self->mCount; i += step) {
        euler.z = angle;  // count 10000
        Segment seg;  // count 10000
        {
            Matrix34 r = GetEulerMatrix(&euler, &kZero);  // count 10000
            AudioVec3 dir = {r.m[0][2], r.m[1][2], r.m[2][2]};  // count 10000
            seg.Set(pos, dir, reach);  // count 10000
        }
        SegmentHit hit;  // count 10000
        phys::World* physics = world->mPhysics;  // count 10000
        if (!physics) {  // count 10000
            CreatePhysics(world);  // cold
            physics = world->mPhysics;  // cold
        }
        CastSegment(physics, &seg, (const SurfaceFilter*)self->mFilter, &hit);  // count 10000
        FanResult rec;  // count 10000
        memcpy(&rec.mSeg, &seg, sizeof(seg));  // count 10000
        memcpy(&rec.mHit, &hit, sizeof(hit));  // count 10000
        FanLine& e = self->mLines[i];  // count 10000
        bool valid = e.mValid;  // count 10000
        memcpy(&e.mRecord, &rec, sizeof(rec));  // count 10000
        if (!valid)  // count 10000
            e.mValid = true;  // count 10000
        angle = stepAngle + angle;  // count 10000
        f32 dist = seg.mLength;  // count 10000
        if (!(hit.mDistance <= 0.0f))  // cold
            dist = hit.mDistance;  // cold
        f32 dx = seg.mDir.x * dist;  // count 10000
        f32 dz = dist * seg.mDir.z;  // count 10000
        FlatPoint& pt = self->mOutline[i];  // count 10000
        pt.x = dx + seg.mStart.x;  // count 10000
        pt.z = dz + seg.mStart.z;  // count 10000
    }
    self->mNextLine = (self->mNextLine + 1) % step;
    self->mIsComplete = self->mIsComplete || self->mNextLine == 0;
    SmoothOutline(self);
}
