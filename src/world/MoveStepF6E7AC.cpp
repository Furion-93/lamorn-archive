// One step of an actor's aimed movement: the target point (GetF6E48C, else the pose relative to the
// context's origin) is normalized into an aim direction; with one the target query (QueryTargets33FF44)
// fills the hit result and a plan (Init33F9D4); the step distance is shortened by the turn the aim needs
// (a cos series of the wrapped angle) and checked against the free space (Fn_7100F71730 / Fn_7100F71960
// on the provider's target), then the context's mover gives the new orientation; the provider's offset is
// rotated along. Optionally the result is projected again (Fn_710022DB90; kind 1 takes its transform, kind
// 2 drops the plan). The step (position, orientation, mode, distances, hits and plan) is collected, the
// pose is moved, the follow-up (InitF70F28 / InitF70CCC / Init33F120) runs, landing clears the context's
// velocity, the plan's ids leave the context's list, and the result is returned. Without an aim
// direction only the refine query and the checker run. Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"

extern "C" f32 acosf(f32);

struct Vec3F6 {
    f32 x, y, z;
};
struct QuatF6 {
    f32 w, x, y, z;
};
struct Mtx34F6 {
    f32 m[3][4];
};

// a small vector with inline storage and a heap fallback (layout as in QueryTargets33FF44)
template <u32 N, u32 E>
struct SmallBufF6 {
    s32 mCount;   // 0x00
    bool mHeapUsed;  // 0x04
    s32 mInlineCount;  // 0x08
    u8 mInline[N];  // 0x0C
    u32 mCap;
    u32 mCapHi;
    void* mHeap;
    u8* mData;

    [[gnu::always_inline]] void Init() {
        mCount = 0;
        mHeapUsed = false;
        mInlineCount = 0;
        mCap = 0;
        mCapHi = 0;
        mHeap = nullptr;
        mData = mInline;
    }
    [[gnu::always_inline]] void MoveInit(SmallBufF6& o) {
        mCount = o.mCount;
        o.mCount = 0;
        bool heap = o.mHeapUsed;
        o.mHeapUsed = false;
        mHeapUsed = heap;
        s32 n = o.mInlineCount;
        mInlineCount = n;
        if (n >= 1)
            __builtin_memcpy(mInline, o.mInline, (u64)(s64)n * E);
        u32 cap = o.mCap;
        void* h = o.mHeap;
        o.mInlineCount = 0;
        o.mHeap = nullptr;
        u32 capHi = o.mCapHi;
        o.mCap = 0;
        o.mCapHi = 0;
        mCap = cap;
        mCapHi = capHi;
        mHeap = h;
        mData = heap ? (u8*)h : mInline;
    }
    [[gnu::always_inline]] void Free() {
        if (mHeap)
            HeapFree(mHeap);
    }
    [[gnu::always_inline]] void Clear() {
        mCount = 0;
        mInlineCount = 0;
        mCap = 0;
    }
};

struct ResultF6 {
    SmallBufF6<0x24, 8> mHits;      // 0x000
    SmallBufF6<0x904, 0x90> mItems;  // 0x048
    SmallBufF6<0x244, 12> mExtra;    // 0x970
    s32 mBest;                       // 0xBD8

    [[gnu::always_inline]] void Init() {
        mHits.Init();
        mItems.Init();
        mExtra.Init();
        mBest = -1;
    }
    [[gnu::always_inline]] void MoveInit(ResultF6& o) {
        mHits.MoveInit(o.mHits);
        mItems.MoveInit(o.mItems);
        mExtra.MoveInit(o.mExtra);
        mBest = o.mBest;
    }
    [[gnu::always_inline]] void Free() {
        mExtra.Free();
        mItems.Free();
        mHits.Free();
    }
    [[gnu::always_inline]] void Clear() {
        mHits.Clear();
        mItems.Clear();
        mExtra.Clear();
    }
};
static_assert(sizeof(ResultF6) == 0xBE0);
static_assert(__builtin_offsetof(ResultF6, mItems) == 0x48);
static_assert(__builtin_offsetof(ResultF6, mExtra) == 0x970);
static_assert(__builtin_offsetof(ResultF6, mBest) == 0xBD8);

void MoveResultF6(ResultF6* dst, ResultF6* src) __asm__("Fn_71003CB07C");  // 0x71003CB07C

// the query state the callees get: hits, step distance, mode, both transforms, the context's id
struct QueryF6 {
    ResultF6 mResult;  // 0x000
    u8 _BE0[4];
    f32 mDist;         // 0xBE4
    u32 mMode;         // 0xBE8
    Mtx34F6 mPose;     // 0xBEC
    Mtx34F6 mCtx;      // 0xC1C
    u32 mId;           // 0xC4C
};

// a plan: ids and its hits
struct PlanF6 {
    s32 mCount;
    u32 mIds[0x81];
    ResultF6 mResult;  // 0x208
};
static_assert(sizeof(PlanF6) == 0xDE8);

struct OptPlanF6 {
    PlanF6 mValue;
    bool mHas;  // 0xDE8
    u8 _DE9[7];
};
static_assert(sizeof(OptPlanF6) == 0xDF0);

void DestroyPlanF6(OptPlanF6* p) __asm__("Fn_7100F71520");                        // 0x7100F71520
void CopyPlanF6(OptPlanF6* dst, const OptPlanF6* src) __asm__("_Z10Init33F8D0P9Obj33F8D0Ph");  // 0x710033F8D0

struct OptVec3F6 {
    Vec3F6 mValue;
    bool mHas;  // 0x0C
};

struct PointF6 {
    Vec3F6 mPos;
    bool mValid;  // 0x0C
    u8 _0D[7];
};

struct PoseF6 {
    Vec3F6 mPos;  // 0x00
    QuatF6 mRot;  // 0x0C
};

// a projected step: kind (1: take the transform, 2: drop the plan), transform, hits
struct ProjectedF6 {
    u32 mKind;      // 0x00
    Mtx34F6 mXf;    // 0x04
    u8 _34[4];
    ResultF6 mResult;  // 0x38
};
static_assert(sizeof(ProjectedF6) == 0xC18);
static_assert(__builtin_offsetof(QueryF6, mId) == 0xC4C);

// the follow-up's landing point
struct LandF6 {
    Vec3F6 mPos;
    Vec3F6 mUp;
    bool mValid;  // 0x18
};

// the collected step
struct StepF6 {
    Vec3F6 mPos;    // 0x00
    QuatF6 mRot;    // 0x0C
    u32 mMode;      // 0x1C
    f32 mLength;    // 0x20
    f32 mDist;      // 0x24
    f32 mT;         // 0x28
    u8 _2C[4];
    ResultF6 mResult;  // 0x30
    OptPlanF6 mPlan;   // 0xC10
};
static_assert(__builtin_offsetof(StepF6, mPlan) == 0xC10);
static_assert(sizeof(StepF6) == 0x1A00);

struct FollowF6 {
    u64 mHead;
    StepF6 mStep;
    bool mFree;  // 0x1A08, Init33F120 always writes it: nothing hit
    u8 _1A09[7];
};
static_assert(sizeof(FollowF6) == 0x1A10);

struct OutF6 {
    f32 mSpeed;  // 0x00
    u8 _04[4];
    ResultF6 mResult;  // 0x08
    OptPlanF6 mPlan;   // 0xBE8
    Vec3F6 mLandPos;   // 0x19D8
    Vec3F6 mLandUp;    // 0x19E4
    bool mLandValid;   // 0x19F0
    u8 _19F1[3];
    bool mDone;  // 0x19F4
};
static_assert(__builtin_offsetof(OutF6, mLandPos) == 0x19D8);
static_assert(__builtin_offsetof(OutF6, mDone) == 0x19F4);

struct TargetF6 {
    u8 _00[8];
    u32 mId0;  // 0x08
    u32 mId1;  // 0x0C
    u64 mXf0;  // 0x10
    u64 mXf1;  // 0x18
    u32 mXf2;  // 0x20
    Vec3F6 mOffset;  // 0x24
};

struct ProviderF6 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual u32 Kind();  // +0x20
    u8 _08[0x1C];
    Vec3F6 mOffset;  // 0x24
};

struct CtxF6;
struct CheckerF6 {
    virtual void V00();
    virtual void V08();
    virtual bool Check(u8* a1, u32 a2, PoseF6* pose, u32* id, ResultF6* r, ResultF6* out);  // +0x10
};
// the mover's whole result: it always writes 0x34 bytes (Init276ED4, InitE067FC)
struct TurnF6 {
    PoseF6 mPose;  // 0x00
    u8 _1C[0x34 - 0x1C];
};
static_assert(sizeof(TurnF6) == 0x34);

struct MoverF6 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual TurnF6 Turn(u8* a1, u8* body, u32 one, f32 t);  // +0x20 (sret, 0x34 bytes)
};
struct TurnResultF6 {
    Vec3F6 mPos;
    QuatF6 mRot;
};

struct CtxF6 {
    u32 mId0;  // 0x000
    u32 mId1;  // 0x004
    u8 _008[0x160];
    void* mTarget168;  // 0x168
    u8 _170[8];
    MoverF6* mMover;  // 0x178
    u8 _180[0xC58];
    u8 mBody[8];      // 0xDD8
    u64 mFlags;       // 0xDE0
    u8 _DE8[8];
    f64 mPos[3];      // 0xDF0
    QuatF6 mRot;      // 0xE08
    u8 _E18[8];
    f64 mFloor;       // 0xE20
    u8 _E28[0x24];
    Vec3F6 mVel;      // 0xE4C
    u8 _E58[0x90];
    f64 mOrigin[3];   // 0xEE8
    u8 _F00[0x14];
    u32 mState;       // 0xF14
    u64 mXf0;         // 0xF18
    u64 mXf1;         // 0xF20
    u32 mXf2;         // 0xF28
    u8 _F2C[4];
    ProviderF6* mProvider;  // 0xF30
    u8 _F38[0x28];
    u64 mFilter;      // 0xF60
    u8 _F68[0x18];
    CheckerF6* mChecker;  // 0xF80
    u8 _F88[0xBF8];
    s32 mIdCount;     // 0x1B80
    u32 mIds[1];      // 0x1B84
};
static_assert(__builtin_offsetof(CtxF6, mMover) == 0x178);
static_assert(__builtin_offsetof(CtxF6, mBody) == 0xDD8);
static_assert(__builtin_offsetof(CtxF6, mRot) == 0xE08);
static_assert(__builtin_offsetof(CtxF6, mFloor) == 0xE20);
static_assert(__builtin_offsetof(CtxF6, mVel) == 0xE4C);
static_assert(__builtin_offsetof(CtxF6, mOrigin) == 0xEE8);
static_assert(__builtin_offsetof(CtxF6, mState) == 0xF14);
static_assert(__builtin_offsetof(CtxF6, mProvider) == 0xF30);
static_assert(__builtin_offsetof(CtxF6, mFilter) == 0xF60);
static_assert(__builtin_offsetof(CtxF6, mChecker) == 0xF80);
static_assert(__builtin_offsetof(CtxF6, mIdCount) == 0x1B80);

struct SelfF6 {
    u8 _00[0x18];
    u64 mSource;  // 0x18
    u8 _20[8];
    f32 mTime;    // 0x28
    s32 mKind;    // 0x2C
    u8 mFollow;   // 0x30
    u8 _31;
    u8 mProject;  // 0x32
};

extern const f32 kStepPadF6 __asm__("g_71013BEF18");     // 1e-3
extern const f32 kStepBackF6 __asm__("g_71013BE634");    // -1e-3
extern const f32 kClearanceF6 __asm__("g_71013BE7F0");   // 5e-4
extern const f32 kPiF6 __asm__("g_71013BED30");
extern const f32 kInvTwoPiF6 __asm__("g_71013BEE04");
extern const f32 kMinusTwoPiF6 __asm__("g_71013BEC34");
extern const f32 kTwoPiF6 __asm__("g_71013BE478");
extern const f32 kMinusPiF6 __asm__("g_71013BEB2C");
extern const f32 kCos2F6 __asm__("g_71013BE5A4");
extern const f32 kCos4F6 __asm__("g_71013BE69C");
extern const f32 kCos6F6 __asm__("g_71013BE6E4");
extern const f32 kCos8F6 __asm__("g_71013BEF78");
extern const f32 kEpsF6 __asm__("g_71013BEEAC");       // 1e-5
extern const f32 kMinusEpsF6 __asm__("g_71013BEB9C");  // -1e-5
extern const Vec3F6 kForwardF6 __asm__("g_71013BFD50");  // (0, 0, 1)
extern const Vec3F6 kUpF6 __asm__("g_71013BFA88");       // (0, 1, 0)
extern const u32 kSkipMaskF6 __asm__("g_7101827618");
extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

PointF6 TargetPointF6(CtxF6* ctx, PoseF6* pose) __asm__("_Z9GetF6E48CP9ObjF6E48CPh");  // 0x7100F6E48C
bool RefineF6(u8* a1, u8* world, CtxF6* ctx, ProviderF6* t, u64 source, u8* a4, ResultF6* r)
    __asm__("Fn_710022EAD0");  // 0x710022EAD0
u32 QueryTargetsF6(SelfF6* self, u8* a1, CtxF6* ctx, ProviderF6** objRef, u8* a4, Vec3F6* a5, PoseF6* a6,
                   ResultF6* a7, u8* a8) __asm__("fn_710033FF44");  // 0x710033FF44
OptPlanF6 PlanF6Make(SelfF6* self, u8* a1, CtxF6* ctx, OptVec3F6* aim, ResultF6* r)
    __asm__("_Z10Init33F9D4P9Obj33F9D4PhS1_S1_S1_mmmffffffff");  // 0x710033F9D4
u32 PickHitF6(u8* a1, u32* id, ResultF6* r, u8* out, Vec3F6* dir) __asm__("_Z10Init946DC0P9Obj946DC0PhS1_S1_S1_");
bool FreeSpaceF6(u8* a1, CtxF6* ctx, Mtx34F6* m, f32 clearance) __asm__("Fn_7100F71730");  // 0x7100F71730
bool FreeSpaceTargetF6(u8* a1, CtxF6* ctx, TargetF6* t, Mtx34F6* m, u64 source, f32 clearance)
    __asm__("Fn_7100F71960");  // 0x7100F71960
void ProvideF6(TSharedPtr<TargetF6>* out, ProviderF6* provider, f32 t) __asm__("Fn_71002C3AA0");
ProjectedF6 ProjectF6(u8* a1, CtxF6* ctx, void* target, u8* a3) __asm__("Fn_710022DB90");  // 0x710022DB90
TSharedPtr<TargetF6> ReprojectTargetF6(CtxF6* ctx, f32 t) __asm__("_Z10Init2C3970P9Obj2C3970f");  // 0x71002C3970
QuatF6 RotationToQuatF6(const Mtx34F6* m) __asm__("_Z14RotationToQuatRK8Matrix34");          // 0x7100088B58
void CollectHitF6(ResultF6* r, u8* hit, ResultF6* out) __asm__("Fn_7100096780");             // 0x7100096780
LandF6 LandF6Make(CtxF6* ctx, PoseF6* pose, ResultF6* r, u8* a4, f32 speed)
    __asm__("_Z10InitF70F28P9ObjF70F28PhS1_S1_f");  // 0x7100F70F28
void SettleF6(u8* body, PoseF6* pose) __asm__("Fn_7100096A84");                                // 0x7100096A84
FollowF6 FollowF6Make(SelfF6* self, u8* a1, CtxF6* ctx) __asm__("_Z10Init33F120P9Obj33F120mPh");  // 0x710033F120
void ApplyHitsF6(u8* a1, CtxF6* ctx, ResultF6* r) __asm__("_Z10InitF70CCCP9ObjF70CCCPhS1_");      // 0x7100F70CCC
Vec3F6 PointMotionF6(u8* a1, u8* body) __asm__("_Z17PointMotion19C3D0P15BodyTable19C3D0P12Object19C3D0");

OutF6 MoveStepF6E7AC(SelfF6* self, u8* a1, CtxF6* ctx, PoseF6* pose, u8* a4, f32 dt) __asm__("fn_7100F6E7AC");

namespace {

[[gnu::always_inline]] inline bool Finite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}
[[gnu::always_inline]] inline bool CanNormalize(const Vec3F6& v) {
    return Finite(v.x) && Finite(v.y) && Finite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
[[gnu::always_inline]] inline f32 LengthSq(const Vec3F6& v) {
    return v.y * v.y + v.x * v.x + v.z * v.z;
}
[[gnu::always_inline]] inline f32 Clamp01(f32 x) {
    x = 0.0f - x >= 0.0f ? 0.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
[[gnu::always_inline]] inline f32 ClampSigned(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}
[[gnu::always_inline]] inline f32 Abs(f32 x) {
    return __builtin_fabsf(x);
}

[[gnu::always_inline]] inline Mtx34F6 FromQuat(const QuatF6& q, const Vec3F6& t) {
    f32 x2 = q.x + q.x, y2 = q.y + q.y, z2 = q.z + q.z;
    f32 wx = q.w * x2, wy = q.w * y2, wz = q.w * z2;
    f32 xx = q.x * x2, xy = x2 * q.y, xz = x2 * q.z;
    f32 yy = q.y * y2, yz = y2 * q.z, zz = q.z * z2;
    Mtx34F6 m;
    m.m[0][0] = (1.0f - yy) - zz;
    m.m[0][1] = xy - wz;
    m.m[0][2] = xz + wy;
    m.m[0][3] = t.x;
    m.m[1][0] = xy + wz;
    m.m[1][1] = (1.0f - xx) - zz;
    m.m[1][2] = yz - wx;
    m.m[1][3] = t.y;
    m.m[2][0] = xz - wy;
    m.m[2][1] = wx + yz;
    m.m[2][2] = (1.0f - xx) - yy;
    m.m[2][3] = t.z;
    return m;
}

// q * v * q^-1
[[gnu::always_inline]] inline Vec3F6 Rotate(const QuatF6& q, const Vec3F6& v) {
    f32 tw = q.x * v.x + v.y * q.y + q.z * v.z;
    f32 tx = q.w * v.x + v.z * q.y - v.y * q.z;
    f32 ty = q.w * v.y + v.x * q.z - v.z * q.x;
    f32 tz = q.w * v.z + v.y * q.x - v.x * q.y;
    return {tx * q.w + q.x * tw - ty * q.z + q.y * tz, ty * q.w + q.y * tw - tz * q.x + q.z * tx,
            tz * q.w + q.z * tw - tx * q.y + q.x * ty};
}

[[gnu::always_inline]] inline void ForHits(ResultF6* r, ResultF6* out) {
    for (u8* h = r->mHits.mData; h != r->mHits.mData + r->mHits.mCount * 8; h += 8)
        CollectHitF6(r, h, out);
}

// optional move assignment
[[gnu::always_inline]] inline void Assign(OptPlanF6* a, OptPlanF6* b) {
    if (b->mHas) {
        a->mValue.mCount = b->mValue.mCount;
        if (a->mHas) {
            s64 n = b->mValue.mCount;
            if (n)
                __builtin_memcpy(a->mValue.mIds, b->mValue.mIds, n * 4);
            b->mValue.mCount = 0;
            MoveResultF6(&a->mValue.mResult, &b->mValue.mResult);
        } else {
            s32 n = b->mValue.mCount;
            if (n >= 1)
                __builtin_memcpy(a->mValue.mIds, b->mValue.mIds, (u64)(s64)n * 4);
            b->mValue.mCount = 0;
            a->mValue.mResult.MoveInit(b->mValue.mResult);
            a->mHas = true;
        }
    } else {
        if (a->mHas)
            DestroyPlanF6(a);  // cold
        a->mHas = false;
    }
}
[[gnu::always_inline]] inline void Destroy(OptPlanF6* p) {
    if (p->mHas)
        p->mValue.mResult.Free();
}

}  // namespace

// M: equiv on tools/synth/MoveStepF6E7AC.py: 0 different at 81 % / 83 %, only weak notes (the original also
// copies three padding bytes after mLandValid from its stack; garbage in the stack buffers the stubs get),
// 16 of 24 mutants strong; frame, blocks and spills differ
// 0x7100F6E7AC
OutF6 MoveStepF6E7AC(SelfF6* self, u8* a1, CtxF6* ctx, PoseF6* pose, u8* a4, f32 dt) {
    Vec3F6 delta = {(f32)(ctx->mPos[0] - ctx->mOrigin[0]), (f32)(ctx->mPos[1] - ctx->mOrigin[1]),
                    (f32)(ctx->mPos[2] - ctx->mOrigin[2])};
    QuatF6 cq = ctx->mRot;
    QueryF6 qs;
    qs.mCtx = FromQuat(cq, delta);
    qs.mId = ctx->mId0;
    Vec3F6 npos = pose->mPos;
    QuatF6 nq = pose->mRot;
    qs.mPose = FromQuat(nq, npos);
    Vec3F6 rel = {npos.x - delta.x, npos.y - delta.y, npos.z - delta.z};
    PointF6 gp = TargetPointF6(ctx, pose);
    bool valid = gp.mValid;
    qs.mResult.Init();
    qs.mDist = 0.0f;
    qs.mMode = 0;
    OptPlanF6 a;
    a.mHas = false;
    Vec3F6 target = valid ? gp.mPos : rel;
    f32 len;
    f32 t;
    u32 zmode;
    if (!CanNormalize(target)) {
        ResultF6 r1;
        r1.Init();
        zmode = 0;
        if (RefineF6(a1, (u8*)ctx + 0x1B80, ctx, ctx->mProvider, ctx->mFilter, (u8*)&qs.mPose, &r1) &&
            ctx->mChecker->Check(a1, 0, pose, &qs.mId, &r1, &qs.mResult)) {
            zmode = 2;
            qs.mMode = 2;
            s64 n = qs.mResult.mItems.mCount;
            for (s64 i = 0; i < n; ++i) {
                u8* item = qs.mResult.mItems.mData + i * 0x90;
                u8* half = *(u32*)(item + 0x30) == qs.mId ? item : item + 0x48;
                if (!(Abs(*(f32*)(half + 0x14)) < kEpsF6)) {
                    zmode = 1;
                    qs.mMode = 1;
                    break;
                }
            }
            OptVec3F6 none;
            none.mHas = false;
            OptPlanF6 b = PlanF6Make(self, a1, ctx, &none, &qs.mResult);
            Assign(&a, &b);
            Destroy(&b);
        }
        r1.Free();
        len = 0.0f;
        t = 1.0f;
    } else {
        float32x4_t q = vcombine_f32(vset_lane_f32(target.y, vdup_n_f32(target.x), 1),
                                     vset_lane_f32(target.z, vdup_n_f32(0.0f), 0));
        float32x2_t lo = vget_low_f32(q);
        float32x2_t hi = vget_high_f32(q);
        float32x2_t sq = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
        sq = vpadd_f32(sq, sq);
        float32x2_t r = vrsqrte_f32(sq);
        r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
        r = vmul_f32(r, vrsqrts_f32(sq, vmul_f32(r, r)));
        q = vmulxq_lane_f32(q, r, 0);
        Vec3F6 dir = {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
        len = vget_lane_f32(vmul_f32(sq, r), 0);
        qs.mDist = len + kStepPadF6;
        qs.mMode = QueryTargetsF6(self, a1, ctx, &ctx->mProvider, (u8*)&qs.mCtx, &dir, pose, &qs.mResult,
                                  (u8*)&qs.mDist);
        u32 hitOk;
        if (qs.mMode == 0) {
            hitOk = 0;
            qs.mDist = qs.mDist + kStepBackF6;
            t = 1.0f;
            goto project;
        }
        {
            OptVec3F6 aim;
            aim.mValue = dir;
            aim.mHas = true;
            OptPlanF6 b = PlanF6Make(self, a1, ctx, &aim, &qs.mResult);
            Assign(&a, &b);
            Destroy(&b);
        }
        {
            f32 dist = qs.mDist;
            f32 ox = dist * dir.x, oy = dist * dir.y, oz = dist * dir.z;
            ResultF6* res = a.mHas ? &a.mValue.mResult : &qs.mResult;
            if (res->mHits.mCount == 0) {
                hitOk = 0;
            } else {
                Vec3F6 v = kForwardF6;
                hitOk = PickHitF6(a1, &qs.mId, res, (u8*)&qs.mMode, &v);
                if (qs.mMode == 2) {
                    f32 vx = v.x * kStepPadF6, vy = v.y * kStepPadF6, vz = v.z * kStepPadF6;
                    ox = ox + vx;
                    oy = oy + vy;
                    oz = oz + vz;
                    Mtx34F6 m;
                    __builtin_memcpy(&m, &qs.mCtx, 0x30);
                    m.m[0][3] = ox + m.m[0][3];
                    m.m[1][3] = oy + m.m[1][3];
                    m.m[2][3] = oz + m.m[2][3];
                    bool ok = FreeSpaceF6(a1, ctx, &m, kClearanceF6);
                    if (!ok) {
                        if (!self->mSource)
                            goto turn;
                        TSharedPtr<TargetF6> tgt;
                        if (ProviderF6* p = ctx->mProvider) {
                            alignas(8) u8 buf[sizeof(TSharedPtr<TargetF6>)];
                            TSharedPtr<TargetF6>* tmp = (TSharedPtr<TargetF6>*)buf;
                            ProvideF6(tmp, p, self->mTime);
                            tgt.MoveFrom((TSharedPtr<TargetF6>&&)*tmp);
                            tmp->~TSharedPtr();
                        }
                        if (TargetF6* p = tgt.mPtr) {
                            p->mId0 = ctx->mId0;
                            p->mId1 = ctx->mId1;
                            p->mXf0 = ctx->mXf0;
                            p->mXf1 = ctx->mXf1;
                            p->mXf2 = ctx->mXf2;
                        }
                        if (tgt.mPtr != TSharedPtr<TargetF6>().mPtr)
                            ok = FreeSpaceTargetF6(a1, ctx, tgt.mPtr, &m, self->mSource, kClearanceF6);
                        if (!ok)
                            goto turn;
                    }
                    {
                        f32 lenV = FastSqrt(LengthSq(v));
                        f32 angle = 0.0f;
                        f32 sqD = LengthSq(dir);
                        if (sqD > 0.0f && lenV > 1.1920929e-07f) {
                            f32 lenD = sqD * FastRsqrt(sqD);
                            if (lenD > 1.1920929e-07f) {
                                Vec3F6 nd = {-dir.x, -dir.y, -dir.z};
                                f32 cs = (v.x * nd.x + v.y * nd.y + v.z * nd.z) / (lenV * lenD);
                                angle = acosf(ClampSigned(cs));
                            }
                        }
                        if (Abs(angle) > kPiF6) {
                            f32 k = (f32)(s32)(angle * kInvTwoPiF6);
                            angle = k * kMinusTwoPiF6 + angle;
                            f32 down = angle + kMinusTwoPiF6;
                            f32 up = angle + kTwoPiF6;
                            f32 w = kMinusPiF6 - angle >= 0.0f ? up : angle;
                            angle = angle + kMinusPiF6 >= 0.0f ? down : w;
                        }
                        f32 a2 = angle * angle;
                        f32 a4v = a2 * a2;
                        f32 a6 = a2 * a4v;
                        f32 a8 = a2 * a6;
                        f32 c = 1.0f + a2 * kCos2F6 + a4v * kCos4F6 + a6 * kCos6F6 + a8 * kCos8F6;
                        f32 back;
                        f32 d = qs.mDist;
                        if (c > 0.0f)
                            back = kStepPadF6 * FastRecip(c);
                        else
                            back = d;
                        d = back < d ? d - back : 0.0f;
                        ox = dir.x * d;
                        qs.mDist = d;
                        oy = d * dir.y;
                        oz = d * dir.z;
                    }
                }
            }
        turn:
            npos = {ox + delta.x, oy + delta.y, oz + delta.z};
            t = Clamp01(qs.mDist * FastRecip(len));
            TurnF6 turned = ctx->mMover->Turn(a1, ctx->mBody, 1, t * dt);
            nq = turned.mPose.mRot;
            if (valid) {
                Vec3F6 off = ctx->mProvider->mOffset;
                Vec3F6 before = Rotate(cq, off);
                Vec3F6 after = Rotate(nq, off);
                npos.x = npos.x - (after.x - before.x);
                npos.y = npos.y - (after.y - before.y);
                npos.z = npos.z - (after.z - before.z);
            }
        }
    project:
        if (self->mProject) {
            qs.mPose = FromQuat(nq, npos);
            ProjectedF6 y = ProjectF6(a1, ctx, ctx->mTarget168, (u8*)&qs.mPose);
            if ((ctx->mXf2 & kSkipMaskF6) && ctx->mProvider) {
                u32 kind = ctx->mProvider->Kind();
                if (!(Abs(len) < kEpsF6) && kind == 5 && y.mKind == 0 && (hitOk & 1) && Abs(qs.mDist) < kEpsF6) {
                    TSharedPtr<TargetF6> tgt((TSharedPtr<TargetF6>&&)ReprojectTargetF6(ctx, kClearanceF6));
                    if (tgt.mPtr) {
                        ProjectedF6 y2 = ProjectF6(a1, ctx, tgt.mPtr, (u8*)&qs.mPose);
                        __builtin_memcpy(&y, &y2, 0x34);
                        MoveResultF6(&y.mResult, &y2.mResult);
                        y2.mResult.Free();
                    }
                }
            }
            if (y.mKind == 2) {
                nq = cq;
                qs.mDist = 0.0f;
                qs.mMode = 1;
                if (a.mHas)
                    DestroyPlanF6(&a);  // cold
                npos = delta;
                t = 0.0f;
                a.mHas = false;
                qs.mResult.Clear();
                ForHits(&y.mResult, &qs.mResult);
            } else if (y.mKind == 1) {
                npos = {y.mXf.m[0][3], y.mXf.m[1][3], y.mXf.m[2][3]};
                nq = RotationToQuatF6(&y.mXf);
            }
            y.mResult.Free();
        }
        zmode = qs.mMode;
    }

    StepF6 z;
    z.mPos = npos;
    z.mRot = nq;
    z.mMode = zmode;
    z.mLength = len;
    z.mDist = qs.mDist;
    z.mT = t;
    z.mResult.Init();
    CopyPlanF6(&z.mPlan, &a);
    ForHits(&qs.mResult, &z.mResult);
    Destroy(&a);
    qs.mResult.Free();

    LandF6 land;
    land.mPos = {0.0f, 0.0f, 0.0f};
    land.mUp = kUpF6;
    ResultF6 r1;
    r1.Init();
    ForHits(&z.mResult, &r1);
    ResultF6* res2 = z.mPlan.mHas ? &z.mPlan.mValue.mResult : &z.mResult;
    bool landValid = false;
    bool done;
    f32 speed;
    if (z.mMode == 1 && res2->mHits.mCount != 0) {
        done = false;
        speed = 0.0f;
    } else {
        pose->mPos = z.mPos;
        pose->mRot = z.mRot;
        if (z.mMode != 0 && !(Abs(z.mLength) < kEpsF6)) {
            speed = z.mT * dt;
            if (res2->mHits.mCount) {
                LandF6 l = LandF6Make(ctx, pose, res2, a4, speed);
                land.mPos = l.mPos;
                land.mUp = l.mUp;
                landValid = l.mValid;
            }
        } else {
            speed = dt;
        }
        SettleF6(ctx->mBody, pose);
        if (self->mFollow) {
            if (ctx->mState != 1) {
                if (res2->mHits.mCount)
                    ApplyHitsF6(a1, ctx, res2);
            } else if (!(Abs(speed) < kEpsF6)) {
                FollowF6 f = FollowF6Make(self, a1, ctx);
                ApplyHitsF6(a1, ctx, &f.mStep.mResult);
                if ((ctx->mXf2 & kSkipMaskF6) && f.mStep.mResult.mHits.mCount)
                    ForHits(&f.mStep.mResult, &r1);
                Destroy(&f.mStep.mPlan);
                f.mStep.mResult.Free();
            }
        }
        done = true;
    }
    if (self->mKind == 1 && ctx->mState == 1) {
        f32 floor = (f32)(ctx->mFloor - ctx->mOrigin[1]);
        Vec3F6 m = PointMotionF6(a1, ctx->mBody);
        f32 h = (f32)(ctx->mPos[1] - ctx->mOrigin[1]);
        if (h - (m.y + floor) < kMinusEpsF6) {
            if (!(Abs(ctx->mVel.x) < 1.1920929e-07f && Abs(ctx->mVel.y) < 1.1920929e-07f &&
                  Abs(ctx->mVel.z) < 1.1920929e-07f)) {
                ctx->mVel = {0.0f, 0.0f, 0.0f};
                ctx->mFlags |= 0x40;
            }
            speed = dt;
        }
    }
    if (z.mPlan.mHas) {
        s64 n = z.mPlan.mValue.mCount;
        for (u32* id = z.mPlan.mValue.mIds; id != z.mPlan.mValue.mIds + n; ++id) {
            s32 count = ctx->mIdCount;
            u32* list = ctx->mIds;
            u32* p = list;
            for (s64 k = 0; k < count; ++k, ++p) {
                if (*p == *id)
                    break;
            }
            u32* end = list + count;
            if (p == end)
                continue;
            if (p + 1 != end) {
                *p = list[count - 1];
                count = ctx->mIdCount;
            }
            ctx->mIdCount = count - 1;
        }
    }

    OutF6 out;
    out.mSpeed = speed;
    out.mResult.Init();
    CopyPlanF6(&out.mPlan, &z.mPlan);
    out.mLandPos = land.mPos;
    out.mLandUp = land.mUp;
    out.mLandValid = landValid;
    out.mDone = done;
    ForHits(&r1, &out.mResult);
    r1.Free();
    Destroy(&z.mPlan);
    z.mResult.Free();
    return out;
}
