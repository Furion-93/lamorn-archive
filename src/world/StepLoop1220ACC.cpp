// build-flags: -fno-builtin-memcpy
// Moves an actor with two attached bodies for one frame. The bodies (the component's handles at +8 and
// +0x48) leave the actor's ignore list, together with ids of entities that are excluded by mask; the mover
// steps (vtable +0x10), its pose gives the speed, the bodies get their parameters (Init12251E4) and copy
// the actor's ignore list. A teleported actor (+0xF00 set) carries the bodies along. Then up to four steps
// run while time is left: the actor's shape is cast down to find its ground contact (the target), and
// either both round bodies roll the actor (an inline round-body plan: Init9466F0 per body, the leading body
// sets the time, the other one is placed beside it, Fn_7100946F30 checks the poses), or PlanStep1225DC0
// plans the step; the step's hits go to the actor and the bodies and the step is kept as the previous one.
// Finally the velocity is damped, a ground contact entity is recorded, the bodies' hit flags are set, the
// mover finishes (vtable +0x18) and the frame's start pose and velocity become the previous ones.
// Names are guesses.
// Status M: equiv over tools/synth/StepLoop1220ACC.py REAL-EQUAL at 74 % / 80 % (original / compiled), 255 inputs,
// no notes; 14 of 22 executed (of 24) mutants caught. The other eight (offsets of the compiled function):
// five reach only stack structures of calls that also get an output buffer with other locals' bytes, so one size per
// callee cannot compare them; with a size per argument they are caught and the baseline stays equal: +0x116C (handles,
// target of PlanStepLS), +0x1A64 and +0x34AC (TouchLS), +0x2BC4 (CommitLS), +0xD68 (RollLS).
// three have no effect: +0x3794 and +0x3354 set fields that CopyTripleLS (a copy constructor) writes again before
// anything reads them, +0xB84 moves the clearing of inline slots past the count.
// The command is in the spec.
#include <arm_neon.h>

#include "util/FastMath.h"
#include "world/Sweep7F.h"

extern "C" f32 powf(f32, f32);

template <class T>
[[gnu::always_inline]] inline T& AtPS(void* p, u32 off) {
    return *(T*)((u8*)p + off);
}

// a body's parameters for the step (Init12251E4)
struct BodyParamsPS {
    Entity7F* mEntity;  // 0x00
    u64 mUnk08;
    u32 mUnk10;
    f32 mOffset[3];  // 0x14
    u64 mUnk20;
    f32 mUnk28;
    f32 mUnk2C;
};
static_assert(sizeof(BodyParamsPS) == 0x30);

// three cast results
struct TripleLS {
    Result7F mR[3];
    [[gnu::always_inline]] TripleLS() {}
    [[gnu::always_inline]] ~TripleLS() {}
};
struct PointLS {
    u32 mId;
    f32 mPos[3];
};
struct MergedLS {
    Result7F mR[3];   // 0x0000
    PointLS mPoint;   // 0x23A0
    bool mHas;        // 0x23B0
    u8 _23B1[3];
    bool mMoved;      // 0x23B4
    [[gnu::always_inline]] ~MergedLS() {}
};
static_assert(__builtin_offsetof(MergedLS, mMoved) == 0x23B4);
struct BufSetLS {
    s32 mCount;
    u32 mIds[0x81];
    u8 mR[3][0xBE0];  // 0x208
    bool mHas;        // 0x25A8
    u8 _25A9[7];
    [[gnu::always_inline]] BufSetLS() : mHas(false) {}
    [[gnu::always_inline]] ~BufSetLS();
};
void FreeBuffersLS(BufSetLS* b) __asm__("_ZN16BufferSet1229A6411FreeBuffersEv");  // 0x7101229A64
[[gnu::always_inline]] inline BufSetLS::~BufSetLS() {
    FreeBuffersLS(this);
}

// a planned step (built by Fn_71002171FC, destroyed by Fn_71012255C8)
struct StepLS {
    [[gnu::always_inline]] StepLS();
    f32 mTime;            // 0x0000
    TripleLS mHits;       // 0x0008
    Head7F mHead;         // 0x23A8
    u8 _23DC[4];
    u8 mPlan[0x2458];     // 0x23E0, Plan7F
    BufSetLS mBufs;       // 0x4838
    u8 mMerged[0x23B8];   // 0x6DE8, MergedLS
    bool mValid;          // 0x91A0
    u8 _91A1[7];
};
static_assert(__builtin_offsetof(StepLS, mBufs) == 0x4838);
static_assert(__builtin_offsetof(StepLS, mValid) == 0x91A0);
static_assert(sizeof(StepLS) == 0x91A8);

struct OptStepLS {
    u8 mValue[sizeof(StepLS)];
    bool mHas;  // 0x91A8
};

struct OptF32LS {
    f32 mValue;
    bool mHas;
};

StepLS PlanStepLS(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, OptStepLS* prev, f32 t)
    __asm__("fn_7101225DC0");
void DestroyStepLS(void* s) __asm__("Fn_71012255C8");                                       // 0x71012255C8
void MoveStepLS(void* d, void* s) __asm__("Fn_7101229EAC");                                 // 0x7101229EAC
void BuildStepLS(void* out, TripleLS* hits, Head7F* head, void* plan, BufSetLS* bufs, MergedLS* merged, bool valid,
                 f32 t) __asm__("Fn_71002171FC");                                           // 0x71002171FC
void CopyTripleLS(void* d, const void* s) __asm__("Fn_7100217510");                         // 0x7100217510
void AssignTripleLS(void* d, const void* s) __asm__("_Z11Init122A410P10Obj122A410Ph");      // 0x710122A410
void CopySubLS(void* d, const void* s) __asm__("Fn_710021742C");                            // 0x710021742C
void ResetBufsLS(void* b) __asm__("Fn_7100496144");                                         // 0x7100496144
void CopyBufsLS(void* d, const void* s) __asm__("Fn_710122A3E0");                           // 0x710122A3E0
void AssignPlanLS(void* d, const void* s) __asm__("_Z11Init1229918P10Obj1229918Ph");        // 0x7101229918
void CommitLS(Ctx7F* ctx, Head7F* head, Plan7F* plan) __asm__("_Z10Init25E138P9Obj25E138mPh");
void FinishBufLS(Ctx7F* ctx, BufSetLS* b) __asm__("_Z11Init1229D3CP10Obj1229D3CPh");
void AssignBufLS(BufSetLS* d, BufSetLS* s) __asm__("Fn_7100495EB0");
void CollectHitLS(Result7F* r, u8* hit, Result7F* out) __asm__("Fn_7100096780");
BodyParamsPS BodyParamsLS(Space7F* space, Entity7F* actor, Entity7F* body, u32* handle, f32 speed, f32 rate)
    __asm__("_Z11Init12251E4P10Obj12251E4PhS1_S1_ff");  // 0x71012251E4
Head7F EndPoseLS(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, f32 t)
    __asm__("_Z10Init3CA6F8P9Obj3CA6F8mPhS1_j");
Sweep7F RollLS(Owner7F* owner, Space7F* space, BodyParamsPS* p, Head7F* pose, Result7F* hits, OptF32LS* time, f32 t)
    __asm__("_Z10Init9466F0P9Obj9466F0PhS1_S1_S1_S1_f");  // 0x71009466F0
bool BlockedLS(Space7F* space, Entity7F* e, Mtx7F* xf) __asm__("Fn_7100946F30");  // 0x7100946F30
void CopyRotationLS(void* dst, const void* src) __asm__("_Z18CopyRotation92DB64P10Rows92DB64PKS_");
bool TouchLS(Space7F* space, Entity7F* actor, Entity7F* body, const void* xf, Result7F* a, Result7F* b,
             Result7F* hits, bool flag, Vec7F* push) __asm__("Fn_710072F8EC");
u32 Cast7F(Space7F* space, u8* world, Entity7F* e, u8* caster, Mtx7F* from, u64 mask, Vec7F* dir, const u8* desc,
           Result7F* r, f32* len) __asm__("Fn_710008A320");
void SettleLS(u8* body, Head7F* pose) __asm__("Fn_7100096A84");  // 0x7100096A84
// ids and results resolved for the leading round body
struct IdsLS {
    s32 mCount;
    u32 mIds[0x81];
};
struct BufCoreLS {
    s32 mCount;
    u32 mIds[0x81];
    TripleLS mR;  // 0x208
};
void ResolveRollLS(Space7F* space, u32 handle, Result7F* hits, Checker7F* checker, Mtx7F* xf, Sweep7F* s, IdsLS* ids)
    __asm__("Fn_71005DE328");  // 0x71005DE328
void MakeBufsLS(BufSetLS* d, BufCoreLS* s) __asm__("Fn_7100CB9518");  // 0x7100CB9518

extern const u8 gCastDescLS[] __asm__("g_71013CE3C4");
extern const u32 gExcludeMaskLS __asm__("g_710182761C");
extern const f32 kEpsLS __asm__("g_71013BEEAC");
extern const f32 kSameLS __asm__("g_71013BEE0C");
extern const f32 kDampLS __asm__("g_71013BE564");
extern const u32 gFrictionModeLS __asm__("g_7101826D70");

static constexpr f32 kFltEpsLS = 1.1920929e-07f;
static constexpr f64 kDblEpsLS = 2.220446049250313e-16;

// virtual calls on the mover and the shapes
struct MoverLS {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Step(Space7F* space, u8* body, f32 dt);  // +0x10
    virtual void Finish(Space7F* space, u8* body, f32 dt);  // +0x18
    virtual Head7F Pose(Space7F* space, u8* body, u32 mode, f32 dt);  // +0x20
};
struct ShapeLS {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual s32 Type();  // +0x20
};

[[gnu::always_inline]] inline void ForHitsLS(Result7F* r, Result7F* out) {
    for (u8* h = r->mHits.mData; h != r->mHits.mData + r->mHits.mCount * 8; h += 8)
        CollectHitLS(r, h, out);
}

[[gnu::always_inline]] inline Entity7F* LookupLS(Space7F* space, u32 h) {
    if (h == 0xFFFFFFFF)
        return nullptr;
    Entity7F* e = space->mEntities[h & 0x7FF];
    if (!e || e->mHandle != h)
        return nullptr;
    return e;
}

// removes one id from the ignore list (the last one takes its place)
[[gnu::always_inline]] inline void UnignoreLS(Entity7F* e, u32 id) {
    s32& n = AtPS<s32>(e, 0x1B80);
    u32* ids = &AtPS<u32>(e, 0x1B84);
    u32* end = ids + n;
    u32* it = ids;
    for (; it != end; it++)
        if (*it == id)
            break;
    if (it == end)
        return;
    if (it + 1 != end)
        *it = ids[n - 1];
    n--;
}

[[gnu::always_inline]] inline void ResetHitsLS(Entity7F* e) {
    if (AtPS<s32>(e, 0xFA0)) {
        AtPS<s32>(e, 0xFA0) = 0;
        AtPS<s32>(e, 0xFA8) = 0;
        AtPS<s32>(e, 0xFD0) = 0;
        AtPS<s32>(e, 0xFE8) = 0;
        AtPS<s32>(e, 0xFF0) = 0;
        AtPS<s32>(e, 0x18F8) = 0;
        AtPS<s32>(e, 0x1910) = 0;
        AtPS<s32>(e, 0x1918) = 0;
        AtPS<s32>(e, 0x1B60) = 0;
        AtPS<u64>(e, 0xDE0) |= 0x1000000000;
    }
}

template <u32 N, u32 E>
[[gnu::always_inline]] inline void ClearBufLS(SmallBuf7F<N, E>* b) {
    b->mCount = 0;
    b->mInlineCount = 0;
    b->mCap = 0;
}
[[gnu::always_inline]] inline void ClearResultLS(Result7F* r) {
    ClearBufLS(&r->mHits);
    ClearBufLS(&r->mItems);
    ClearBufLS(&r->mExtra);
}

// copies the actor's ignore list to a body
[[gnu::always_inline]] inline void CopyIgnoreLS(Entity7F* body, Entity7F* actor) {
    AtPS<s32>(body, 0x1B80) = 0;
    if (body->mKind != 1)
        return;
    s32 n = AtPS<s32>(actor, 0x1B80);
    u32* ids = &AtPS<u32>(actor, 0x1B84);
    for (u32* it = ids; it != ids + n; it++) {
        if (*it == body->mHandle)
            continue;
        s32 k = AtPS<s32>(body, 0x1B80);
        if (k > 0x7F)
            continue;
        (&AtPS<u32>(body, 0x1B84))[k] = *it;
        AtPS<s32>(body, 0x1B80) = k + 1;
    }
}

[[gnu::always_inline]] inline Mtx7F PoseMatrixLS(const f32* pos, const f32* rot) {
    f32 w = rot[0], x = rot[1], y = rot[2], z = rot[3];
    f32 x2 = x + x, y2 = y + y, z2 = z + z;
    f32 wx = w * x2, xx = x * x2, yy = y * y2, xy = x2 * y, xz = x2 * z;
    f32 wy = w * y2, wz = w * z2, yz = y2 * z, zz = z * z2;
    Mtx7F m;
    m.m[0][0] = 1.0f - yy - zz;
    m.m[0][1] = xy - wz;
    m.m[0][2] = xz + wy;
    m.m[0][3] = pos[0];
    m.m[1][0] = xy + wz;
    m.m[1][1] = 1.0f - xx - zz;
    m.m[1][2] = yz - wx;
    m.m[1][3] = pos[1];
    m.m[2][0] = xz - wy;
    m.m[2][1] = wx + yz;
    m.m[2][2] = 1.0f - xx - yy;
    m.m[2][3] = pos[2];
    return m;
}

// moves a body by d when that changes its double position
[[gnu::always_inline]] inline void CarryLS(Entity7F* b, f32 dx, f32 dy, f32 dz) {
    f64* pos = &AtPS<f64>(b, 0xDF0);
    f64* org = &AtPS<f64>(b, 0xEE8);
    f64 rx = pos[0] - org[0], ry = pos[1] - org[1], rz = pos[2] - org[2];
    f64 nx = (f64)(dx + (f32)rx), ny = (f64)(dy + (f32)ry), nz = (f64)(dz + (f32)rz);
    if (!(__builtin_fabs(rx - nx) < kDblEpsLS && __builtin_fabs(ry - ny) < kDblEpsLS &&
          __builtin_fabs(rz - nz) < kDblEpsLS)) {
        pos[0] = org[0] + nx;
        pos[1] = org[1] + ny;
        pos[2] = org[2] + nz;
        AtPS<u64>(b, 0xDE0) |= 2;
    }
}

// keeps the frame's start position and rotation as the previous ones
[[gnu::always_inline]] inline void KeepPoseLS(Entity7F* b, f64 px, f64 py, f64 pz, f32 rw, f32 rx, f32 ry, f32 rz) {
    f64* prev = &AtPS<f64>(b, 0xE18);
    f64* org = &AtPS<f64>(b, 0xEE8);
    if (!(__builtin_fabs((prev[0] - org[0]) - px) < kDblEpsLS && __builtin_fabs((prev[1] - org[1]) - py) < kDblEpsLS &&
          __builtin_fabs((prev[2] - org[2]) - pz) < kDblEpsLS)) {
        prev[0] = px + org[0];
        prev[1] = py + org[1];
        prev[2] = pz + org[2];
        AtPS<u64>(b, 0xDE0) |= 8;
    }
    f32* pr = &AtPS<f32>(b, 0xE30);
    if (!(__builtin_fabsf(pr[1] - rx) < kFltEpsLS && __builtin_fabsf(pr[2] - ry) < kFltEpsLS &&
          __builtin_fabsf(pr[3] - rz) < kFltEpsLS && __builtin_fabsf(pr[0] - rw) < kFltEpsLS)) {
        pr[0] = rw;
        pr[1] = rx;
        pr[2] = ry;
        pr[3] = rz;
        AtPS<u64>(b, 0xDE0) |= 0x10;
    }
}

// scales the velocity when that changes it
[[gnu::always_inline]] inline void ScaleVelLS(Entity7F* e, f32 k) {
    f32* v = &AtPS<f32>(e, 0xE4C);
    f32 x = k * v[0], y = k * v[1], z = k * v[2];
    if (!(__builtin_fabsf(v[0] - x) < kFltEpsLS && __builtin_fabsf(v[1] - y) < kFltEpsLS &&
          __builtin_fabsf(v[2] - z) < kFltEpsLS)) {
        v[0] = x;
        v[1] = y;
        v[2] = z;
        AtPS<u64>(e, 0xDE0) |= 0x40;
    }
}

void StepLoop1220ACC(Owner7F* owner, Space7F* space, Entity7F* e) __asm__("fn_7101220ACC");


// a range from the shape (Fn_7100099058, type 8)
struct RangeLS {
    u8 _00[0x1C];
    f32 mRange;  // 0x1C
    u8 _20[0x40];
};
RangeLS ShapeRangeLS(void* shape, const u8* key) __asm__("Fn_7100099058");  // 0x7100099058
extern const u8 gShapeKeyLS[] __asm__("g_71013C0168");
extern const f32 gIdentityRotLS[4] __asm__("g_71013CE3CC");  // w first
struct RetryCtxLS {
    Space7F* mSpace;
    bool* mFlag;
};
void RetryCheckLS(RetryCtxLS* c, Entity7F* a, Entity7F* b, Entity7F* d) __asm__("_Z10Init95575CP9Obj95575CPhS1_S1_");

[[gnu::always_inline]] inline MergedLS* MergedOfLS(void* step) {
    return (MergedLS*)((u8*)step + 0x6DE8);
}

// both bodies are round shapes
[[gnu::always_inline]] inline bool RoundPairLS(Ctx7F* ctx) {
    Entity7F* e1 = ctx->mFirst->mEntity;
    if (e1->mKind != 1)
        return false;
    Entity7F* e2 = ctx->mSecond->mEntity;
    if (e2->mKind != 1 || !e1->mShape)
        return false;
    if (!e2->mShape)
        return false;
    if (((ShapeLS*)e1->mShape)->Type() != 5)
        return false;
    return ((ShapeLS*)e2->mShape)->Type() == 5;
}

// the actor's ground contact below it
[[gnu::always_inline]] inline void GroundTargetLS(Space7F* space, Entity7F* a, Target7F* tgt) {
    Result7F r;
    f32 len = 0.05f;
    f32 pos[3] = {(f32)(AtPS<f64>(a, 0xDF0) - AtPS<f64>(a, 0xEE8)), (f32)(AtPS<f64>(a, 0xDF8) - AtPS<f64>(a, 0xEF0)),
                  (f32)(AtPS<f64>(a, 0xE00) - AtPS<f64>(a, 0xEF8))};
    Mtx7F xf = PoseMatrixLS(pos, &AtPS<f32>(a, 0xE08));
    Vec7F dir = {-xf.m[0][1], -xf.m[1][1], -xf.m[2][1]};
    u32 c = Cast7F(space, a->mWorld, a, a->mCaster, &xf, a->mMask, &dir, gCastDescLS, &r, &len);
    bool hit = c == 2;
    u32 self = a->mHandle;
    if (c == 1) {
        hit = true;
        for (u8 *it = r.mItems.mData, *end = it + r.mItems.mCount * 0x90; it != end; it += 0x90) {
            Contact7F* ct = ((Contact7F*)it)[0].mOwner != self ? (Contact7F*)it : (Contact7F*)it + 1;
            if (!(__builtin_fabsf(ct->mDepth) < kEpsLS)) {
                hit = false;
                break;
            }
        }
    }
    if (hit) {
        u8* it = r.mItems.mData;
        Contact7F* ct = ((Contact7F*)it)[0].mOwner != self ? (Contact7F*)it : (Contact7F*)it + 1;
        f32* p = (f32*)(r.mExtra.mData + ct->mPoint * 12);
        dir.x = p[0];
        dir.y = p[1];
        dir.z = p[2];
    }
    if (hit) {
        tgt->mId = self;
        tgt->mPos[0] = dir.x;
        tgt->mPos[1] = dir.y;
        tgt->mPos[2] = dir.z;
        tgt->mHas = true;
    }
}

// whether the bodies' checker lets the step be retried
[[gnu::always_inline]] inline bool RetryLS(Space7F* space, Ctx7F* ctx) {
    bool flag = false;
    RetryCtxLS c = {space, &flag};
    Entity7F* e = ctx->mEntity;
    Entity7F* e1 = ctx->mFirst->mEntity;
    Entity7F* e2 = ctx->mSecond->mEntity;
    RetryCheckLS(&c, e2, e, e1);
    RetryCheckLS(&c, ctx->mFirst->mEntity, e, ctx->mSecond->mEntity);
    RetryCheckLS(&c, e, ctx->mFirst->mEntity, ctx->mSecond->mEntity);
    return flag;
}

// keeps the step as the previous one
[[gnu::always_inline]] inline void KeepStepLS(OptStepLS* prev, StepLS* step) {
    StepLS* p = (StepLS*)prev->mValue;
    MergedLS* pm = MergedOfLS(p);
    MergedLS* sm = MergedOfLS(step);
    p->mTime = step->mTime;
    if (!prev->mHas) {
        CopyTripleLS(&p->mHits, &step->mHits);
        memcpy(&p->mHead, &step->mHead, sizeof(Head7F));
        Plan7F* pp = (Plan7F*)p->mPlan;
        Plan7F* sp = (Plan7F*)step->mPlan;
        memcpy(&pp->mXf, &sp->mXf, sizeof(Mtx7F));
        new (&pp->mResult) Result7F(sp->mResult);
        CopySubLS(&pp->mFirst, &sp->mFirst);
        CopySubLS(&pp->mSecond, &sp->mSecond);
        pp->mSub = sp->mSub;
        pp->mBlocked = sp->mBlocked;
        pp->mValid = sp->mValid;
        p->mBufs.mHas = step->mBufs.mHas;
        if (step->mBufs.mHas) {
            s32 n = step->mBufs.mCount;
            p->mBufs.mCount = n;
            if (n)
                memcpy(p->mBufs.mIds, step->mBufs.mIds, (u64)(s64)n * 4);
            CopyTripleLS(p->mBufs.mR, step->mBufs.mR);
        }
        CopyTripleLS(pm, sm);
        pm->mHas = sm->mHas;
        if (sm->mHas)
            pm->mPoint = sm->mPoint;
        pm->mMoved = sm->mMoved;
        p->mValid = step->mValid;
        prev->mHas = true;
    } else {
        AssignTripleLS(&p->mHits, &step->mHits);
        memcpy(&p->mHead, &step->mHead, sizeof(Head7F));
        AssignPlanLS(p->mPlan, step->mPlan);
        if (step->mBufs.mHas) {
            if (p->mBufs.mHas) {
                s32 n = step->mBufs.mCount;
                if (n)
                    memcpy(p->mBufs.mIds, step->mBufs.mIds, (u64)(s64)n * 4);
                p->mBufs.mCount = n;
                AssignTripleLS(p->mBufs.mR, step->mBufs.mR);
            } else {
                CopyBufsLS(&p->mBufs, &step->mBufs);
                p->mBufs.mHas = true;
            }
        } else {
            ResetBufsLS(&p->mBufs);
        }
        AssignTripleLS(pm, sm);
        if (sm->mHas) {
            pm->mPoint = sm->mPoint;
            if (!pm->mHas)
                pm->mHas = true;
        } else {
            pm->mHas = false;
        }
        pm->mMoved = sm->mMoved;
        p->mValid = step->mValid;
    }
}


// the step's default state (for the round-body plan)
[[gnu::always_inline]] inline StepLS::StepLS() : mTime(0.0f) {
    mHead.mPos[0] = 0.0f;
    mHead.mPos[1] = 0.0f;
    mHead.mPos[2] = 0.0f;
    memcpy(mHead.mRot, gIdentityRotLS, sizeof(mHead.mRot));
    __builtin_memset(mHead._1C, 0, sizeof(mHead._1C));
    Plan7F* p = (Plan7F*)mPlan;
    memcpy(&p->mXf, gShapeKeyLS, sizeof(Mtx7F));
    new (&p->mResult) Result7F();
    p->mFirst.mHas = false;
    p->mSecond.mHas = false;
    p->mSub = false;
    p->mBlocked = false;
    p->mValid = false;
    MergedLS* m = (MergedLS*)mMerged;
    new (&m->mR[0]) Result7F();
    new (&m->mR[1]) Result7F();
    new (&m->mR[2]) Result7F();
    m->mHas = false;
    m->mMoved = false;
    mValid = false;
}

// both round bodies roll the actor: each body's roll (Init9466F0) may give the time it reaches its limit; the
// earlier one sets the end pose and the other body is placed beside the leading one. Without a fitting
// pose PlanStep1225DC0 (without a previous step) plans instead.
[[gnu::always_inline]] inline void RoundStepLS(StepLS* r, Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt,
                                               bool mode, f32 t) {
    new (r) StepLS();
    Entity7F* a = ctx->mEntity;
    f32 v0 = AtPS<f32>(a, 0xE4C), v1 = AtPS<f32>(a, 0xE50), v2 = AtPS<f32>(a, 0xE54);
    f32 w0 = AtPS<f32>(a, 0xE7C), w1 = AtPS<f32>(a, 0xE80), w2 = AtPS<f32>(a, 0xE84);
    TripleLS tri;
    Head7F pose = EndPoseLS(owner, space, ctx, tgt, mode, t);
    Mtx7F pxf = PoseMatrixLS(pose.mPos, pose.mRot);
    OptF32LS o1, o2;
    o1.mHas = false;
    o2.mHas = false;
    BodyParamsPS* p1 = (BodyParamsPS*)ctx->mFirst;
    BodyParamsPS* p2 = (BodyParamsPS*)ctx->mSecond;
    Sweep7F s1 = RollLS(owner, space, p1, &pose, &tri.mR[1], &o1, t);
    Sweep7F s2 = RollLS(owner, space, p2, &pose, &tri.mR[2], &o2, t);
    BodyParamsPS* lead = nullptr;
    f32 lt = t;
    if (o1.mHas && !(o2.mHas && !(o1.mValue < o2.mValue))) {
        lead = p1;
        lt = o1.mValue;
    } else if (o2.mHas) {
        lead = p2;
        lt = o2.mValue;
    }
    bool both = !lead;
    f32 tt = lead ? lt : t;
    if (!s1.mValid || !s2.mValid)
        goto fallback;
    if (lead) {
        Target7F none;
        none.mHas = false;
        Head7F pose2 = EndPoseLS(owner, space, ctx, &none, mode, lt);
        memcpy(&pose, &pose2, sizeof(Head7F));
        Sweep7F& ls = lead == p1 ? s1 : s2;
        Sweep7F& os = lead == p1 ? s2 : s1;
        BodyParamsPS* other = lead == p1 ? p2 : p1;
        // the leading body keeps its place: the actor's pose moves so that the body sits at its offset
        Mtx7F m;
        memcpy(&m, gShapeKeyLS, sizeof(Mtx7F));
        m = PoseMatrixLS(pose.mPos, pose.mRot);
        {
            f32 o0 = lead->mOffset[0] + lead->mOffset[2], o1 = lead->mOffset[1];
            f32 ax = m.m[0][1] * o0, bx = m.m[0][2] * o1;
            f32 ay = m.m[1][1] * o0, by = m.m[1][2] * o1;
            f32 az = m.m[2][1] * o0, bz = m.m[2][2] * o1;
            f32 dx = bx + ax, dy = by + ay, dz = bz + az;
            const Mtx7F& lm = ls.mXf.mValue;
            f32 px = pose.mPos[0], py = pose.mPos[1], pz = pose.mPos[2];
            pose.mPos[0] = px + (lm.m[0][3] - (px + dx));
            pose.mPos[1] = py + (lm.m[1][3] - (py + dy));
            pose.mPos[2] = pz + (lm.m[2][3] - (pz + dz));
        }
        CopyRotationLS(&ls.mXf, &m);
        // the other body at its offset from the new pose, without the hits of its own roll
        ClearResultLS(&os.mResult);
        os.mHit = false;
        Mtx7F n = PoseMatrixLS(pose.mPos, pose.mRot);
        {
            f32 o0 = other->mOffset[0] + other->mOffset[2], o1 = other->mOffset[1];
            for (u32 i = 0; i < 3; i++) {
                f32 a0 = n.m[i][1] * o0, b0 = n.m[i][2] * o1;
                n.m[i][3] = pose.mPos[i] + (b0 + a0);
            }
        }
        Mtx7F& om = os.mXf.mValue;
        om = n;
        bool blk = BlockedLS(space, other->mEntity, &om);
        os.mValid = !blk;
        if (blk)
            goto fallback;
    }
    {
        Mtx7F xf = PoseMatrixLS(pose.mPos, pose.mRot);
        if (BlockedLS(space, a, &xf))
            goto fallback;
        bool sub = (p1->mEntity->mKind == 1 && s1.mHit) || (p2->mEntity->mKind == 1 && s2.mHit);
        OptSweep7F f1;
        f1.mHas = true;
        new (&f1.mValue) Sweep7F(s1);
        OptSweep7F f2;
        f2.mHas = true;
        new (&f2.mValue) Sweep7F(s2);
        Plan7F plan(xf, tri.mR[0], f1, f2, sub, false, true);
        BufSetLS bufs;
        Checker7F* checker = AtPS<Checker7F*>(owner, 0x90);
        if (checker && !both) {
            Entity7F* le = lead->mEntity;
            f32 lp[3] = {(f32)(AtPS<f64>(le, 0xDF0) - AtPS<f64>(le, 0xEE8)),
                         (f32)(AtPS<f64>(le, 0xDF8) - AtPS<f64>(le, 0xEF0)),
                         (f32)(AtPS<f64>(le, 0xE00) - AtPS<f64>(le, 0xEF8))};
            BufCoreLS core;
            Mtx7F lxf = PoseMatrixLS(lp, &AtPS<f32>(le, 0xE08));
            IdsLS ids;
            ids.mCount = 0;  // ResolveRollLS only appends
            ResolveRollLS(space, le->mHandle, lead == p1 ? &tri.mR[1] : &tri.mR[2], checker, &lxf,
                          lead == p1 ? &s1 : &s2, &ids);
            s32 n = ids.mCount;
            core.mCount = n;
            if (n)
                memcpy(core.mIds, ids.mIds, (u64)(s64)n * 4);
            CopyTripleLS(&core.mR, &tri);
            {
                alignas(8) u8 raw[sizeof(BufSetLS)];  // constructed by MakeBufsLS, which sets mHas itself
                BufSetLS* tb = (BufSetLS*)raw;
                MakeBufsLS(tb, &core);
                AssignBufLS(&bufs, tb);
                FreeBuffersLS(tb);
            }
        }
        CommitLS(ctx, &pose, &plan);
        if (!both) {
            if (bufs.mHas && bufs.mCount) {
                FinishBufLS(ctx, &bufs);
            } else {
                Result7F* lr = lead == p1 ? &tri.mR[1] : &tri.mR[2];
                if (lr->mHits.mCount) {
                    Result7F tr;
                    Result7F ts;
                    Vec7F push;
                    TouchLS(space, a, lead->mEntity, &pxf, &tr, &ts, lr, false, &push);
                }
            }
        }
        MergedLS m;
        PointLS pt;
        if (both) {
            pt.mId = a->mHandle;
            pt.mPos[0] = (f32)(AtPS<f64>(a, 0xDF0) - AtPS<f64>(a, 0xEE8));
            pt.mPos[1] = (f32)(AtPS<f64>(a, 0xDF8) - AtPS<f64>(a, 0xEF0));
            pt.mPos[2] = (f32)(AtPS<f64>(a, 0xE00) - AtPS<f64>(a, 0xEF8));
        } else {
            u32 id = lead->mEntity->mHandle;
            Result7F* lr = lead == p1 ? &tri.mR[1] : &tri.mR[2];
            u8* it = lr->mItems.mData;
            Contact7F* ct = ((Contact7F*)it)[0].mOwner != id ? (Contact7F*)it : (Contact7F*)it + 1;
            f32* q = (f32*)(lr->mExtra.mData + ct->mPoint * 12);
            pt.mId = id;
            pt.mPos[0] = q[0];
            pt.mPos[1] = q[1];
            pt.mPos[2] = q[2];
        }
        bool moved;
        if (!(__builtin_fabsf(AtPS<f32>(a, 0xE4C) - v0) < kSameLS) || !(__builtin_fabsf(AtPS<f32>(a, 0xE50) - v1) < kSameLS) ||
            !(__builtin_fabsf(AtPS<f32>(a, 0xE54) - v2) < kSameLS))
            moved = true;
        else
            moved = !(__builtin_fabsf(AtPS<f32>(a, 0xE7C) - w0) < kSameLS && __builtin_fabsf(AtPS<f32>(a, 0xE80) - w1) < kSameLS &&
                      __builtin_fabsf(AtPS<f32>(a, 0xE84) - w2) < kSameLS);
        CopyTripleLS(&m, &tri);
        m.mHas = true;
        m.mMoved = moved;
        m.mPoint = pt;
        {
            alignas(8) u8 tbuf[sizeof(StepLS)];
            BuildStepLS(tbuf, &tri, &pose, &plan, &bufs, &m, true, tt);
            MoveStepLS(r, tbuf);
            DestroyStepLS(tbuf);
        }
        return;
    }
fallback:
    {
        OptStepLS none;
        none.mHas = false;
        alignas(8) u8 tbuf[sizeof(StepLS)];
        new (tbuf) StepLS(PlanStepLS(owner, space, ctx, tgt, mode, &none, tt));
        MoveStepLS(r, tbuf);
        DestroyStepLS(tbuf);
        if (none.mHas)
            DestroyStepLS(none.mValue);
    }
}

// 0x7101220ACC
void StepLoop1220ACC(Owner7F* owner, Space7F* space, Entity7F* e) {
    if (AtPS<ShapeLS*>(e, 0x168)->Type() != 7)
        return;
    u32* h1 = &AtPS<u32>(owner, 8);
    Entity7F* b1 = LookupLS(space, *h1);
    if (!b1)
        return;
    u32* h2 = &AtPS<u32>(owner, 0x48);
    Entity7F* b2 = LookupLS(space, *h2);
    if (!b2)
        return;
    // the frame's start state
    f64 ePos[3] = {AtPS<f64>(e, 0xDF0), AtPS<f64>(e, 0xDF8), AtPS<f64>(e, 0xE00)};
    f64 eOrg[3] = {AtPS<f64>(e, 0xEE8), AtPS<f64>(e, 0xEF0), AtPS<f64>(e, 0xEF8)};
    f32 eRot[4] = {AtPS<f32>(e, 0xE08), AtPS<f32>(e, 0xE0C), AtPS<f32>(e, 0xE10), AtPS<f32>(e, 0xE14)};
    f32 eVel[3] = {AtPS<f32>(e, 0xE4C), AtPS<f32>(e, 0xE50), AtPS<f32>(e, 0xE54)};
    f64 b1Pos[3] = {AtPS<f64>(b1, 0xDF0), AtPS<f64>(b1, 0xDF8), AtPS<f64>(b1, 0xE00)};
    f64 b1Org[3] = {AtPS<f64>(b1, 0xEE8), AtPS<f64>(b1, 0xEF0), AtPS<f64>(b1, 0xEF8)};
    f32 b1Rot[4] = {AtPS<f32>(b1, 0xE08), AtPS<f32>(b1, 0xE0C), AtPS<f32>(b1, 0xE10), AtPS<f32>(b1, 0xE14)};
    f64 b2Pos[3] = {AtPS<f64>(b2, 0xDF0), AtPS<f64>(b2, 0xDF8), AtPS<f64>(b2, 0xE00)};
    f64 b2Org[3] = {AtPS<f64>(b2, 0xEE8), AtPS<f64>(b2, 0xEF0), AtPS<f64>(b2, 0xEF8)};
    f32 b2Rot[4] = {AtPS<f32>(b2, 0xE08), AtPS<f32>(b2, 0xE0C), AtPS<f32>(b2, 0xE10), AtPS<f32>(b2, 0xE14)};
    UnignoreLS(e, *h1);
    UnignoreLS(e, b2->mHandle);
    {
        s32 n = AtPS<s32>(e, 0x1B80);
        u32* ids = &AtPS<u32>(e, 0x1B84);
        u32* last = ids + n;
        for (u32* it = ids; it != last;) {
            Entity7F* o = LookupLS(space, *it);
            if (o && (AtPS<u32>(o, 0x160) & gExcludeMaskLS)) {
                if (it == --last)
                    break;
                *it = *last;
            } else {
                it++;
            }
        }
        if (last != ids + AtPS<s32>(e, 0x1B80))
            AtPS<s32>(e, 0x1B80) = (s32)(last - ids);
    }
    f32 dt = *(f32*)(AtPS<u8>(e, 0xF11) ? (u8*)space : (u8*)space + 4);
    MoverLS* mover = AtPS<MoverLS*>(e, 0xF40);
    u8* body = (u8*)e + 0xDD8;
    mover->Step(space, body, dt);
    f32 lim = 0.0f;
    if (ShapeLS* sh = AtPS<ShapeLS*>(e, 0xF30)) {
        s32 k = sh->Type();
        if (k == 5)
            lim = AtPS<f32>(sh, 0x30);
        else if (k == 7)
            lim = AtPS<f32>(sh, 0x3C);
        else if (k == 8)
            lim = ShapeRangeLS(sh, gShapeKeyLS).mRange;
    }
    f32 speed = 0.0f;
    {
        Head7F pose = mover->Pose(space, body, 1, dt);
        if (!(__builtin_fabsf(dt) < kEpsLS)) {
            f32 dz = pose.mPos[2] - (f32)(AtPS<f64>(e, 0xE00) - AtPS<f64>(e, 0xEF8));
            f32 dy = pose.mPos[1] - (f32)(AtPS<f64>(e, 0xDF8) - AtPS<f64>(e, 0xEF0));
            f32 dx = pose.mPos[0] - (f32)(AtPS<f64>(e, 0xDF0) - AtPS<f64>(e, 0xEE8));
            speed = FastSqrt(dy * dy + dx * dx + dz * dz) * FastRecip(dt);
        }
    }
    f32 rate = dt * 60.0f;
    BodyParamsPS p1 = BodyParamsLS(space, e, b1, h1, speed, rate);
    BodyParamsPS p2 = BodyParamsLS(space, e, b2, h2, speed, rate);
    Ctx7F ctx;
    ctx.mEntity = e;
    ctx.mFirst = (Params7F*)&p1;
    ctx.mSecond = (Params7F*)&p2;
    AtPS<f32>(&ctx, 0x18) = lim;
    ctx.mSpeed = speed;
    CopyIgnoreLS(b1, e);
    CopyIgnoreLS(b2, e);
    ResetHitsLS(e);
    ResetHitsLS(b1);
    ResetHitsLS(b2);
    if (AtPS<s32>(e, 0xF00) != -1) {
        Head7F p3 = mover->Pose(space, body, 2, dt);
        f32 dx = p3.mPos[0] - (f32)(AtPS<f64>(e, 0xDF0) - AtPS<f64>(e, 0xEE8));
        f32 dy = p3.mPos[1] - (f32)(AtPS<f64>(e, 0xDF8) - AtPS<f64>(e, 0xEF0));
        f32 dz = p3.mPos[2] - (f32)(AtPS<f64>(e, 0xE00) - AtPS<f64>(e, 0xEF8));
        if (!(__builtin_fabsf(dx) < kSameLS && __builtin_fabsf(dy) < kSameLS && __builtin_fabsf(dz) < kSameLS)) {
            CarryLS(p1.mEntity, dx, dy, dz);
            CarryLS(p2.mEntity, dx, dy, dz);
        }
        SettleLS(body, &p3);
    }
    OptStepLS prev;
    prev.mHas = false;
    f32 t = dt;
    Target7F tgt;
    if (!(__builtin_fabsf(t) < kEpsLS)) {
        s32 iter = 0;
        s32 loops = 0;
        for (;;) {
            Entity7F* a = ctx.mEntity;
            bool rnd = false;
            if (!AtPS<s32>(a, 0xF14))
                rnd = RoundPairLS(&ctx);
            tgt.mHas = false;
            if (prev.mHas) {
                MergedLS* pm = MergedOfLS(prev.mValue);
                if (pm->mHas) {
                    tgt.mId = pm->mPoint.mId;
                    tgt.mPos[0] = pm->mPoint.mPos[0];
                    tgt.mPos[1] = pm->mPoint.mPos[1];
                    tgt.mPos[2] = pm->mPoint.mPos[2];
                    tgt.mHas = true;
                    if (tgt.mId != a->mHandle) {
                        Params7F* p = tgt.mId == ctx.mFirst->mEntity->mHandle ? ctx.mFirst : ctx.mSecond;
                        if (p->mEntity->mKind != 1)
                            tgt.mHas = false;
                    }
                }
            } else if (!rnd) {
                GroundTargetLS(space, a, &tgt);
            }
            alignas(8) u8 stepBuf[sizeof(StepLS)];
            StepLS& step = *(StepLS*)stepBuf;
            if (rnd)
                RoundStepLS(&step, owner, space, &ctx, &tgt, iter < 3, t);
            else
                new (&step) StepLS(PlanStepLS(owner, space, &ctx, &tgt, iter < 3, &prev, t));
            ForHitsLS(&step.mHits.mR[0], &AtPS<Result7F>(e, 0xFA0));
            ForHitsLS(&step.mHits.mR[1], &AtPS<Result7F>(b1, 0xFA0));
            ForHitsLS(&step.mHits.mR[2], &AtPS<Result7F>(b2, 0xFA0));
            ForHitsLS(&step.mHits.mR[1], &AtPS<Result7F>(e, 0xFA0));
            ForHitsLS(&step.mHits.mR[2], &AtPS<Result7F>(e, 0xFA0));
            MergedLS* sm = MergedOfLS(&step);
            bool reuse = step.mBufs.mHas && step.mBufs.mCount;
            bool stop = false;
            if (!step.mValid && !reuse) {
                if (!AtPS<u8>(owner, 0xA0) || !RetryLS(space, &ctx))
                    stop = true;
                else
                    iter++;
            } else {
                t -= step.mTime;
                if (!sm->mMoved && !reuse) {
                    MergedLS* pm = MergedOfLS(prev.mValue);
                    bool pp = prev.mHas && pm->mHas;
                    u32 pa = pp ? pm->mPoint.mId : 0xFFFFFFFF;
                    u32 pb = sm->mHas ? sm->mPoint.mId : 0xFFFFFFFF;
                    if (pa == pb) {
                        if (!sm->mHas || pa != e->mHandle || !pp)
                            stop = true;
                        else if (__builtin_fabsf(pm->mPoint.mPos[0] - sm->mPoint.mPos[0]) < kSameLS &&
                                 __builtin_fabsf(pm->mPoint.mPos[1] - sm->mPoint.mPos[1]) < kSameLS &&
                                 __builtin_fabsf(pm->mPoint.mPos[2] - sm->mPoint.mPos[2]) < kSameLS)
                            stop = true;
                    }
                }
                if (!stop)
                    iter = __builtin_fabsf(step.mTime) < kEpsLS ? iter + 1 : 0;
            }
            if (!stop)
                KeepStepLS(&prev, &step);
            DestroyStepLS(&step);
            if (stop)
                break;
            if (__builtin_fabsf(t) < kEpsLS)
                break;
            if (loops > 3)
                break;
            loops++;
            if (iter >= 4)
                break;
        }
    }
    if (!(__builtin_fabsf(t) < kEpsLS))
        ScaleVelLS(e, kDampLS);
    if (AtPS<s32>(e, 0xF14) == 1)
        ScaleVelLS(e, powf(AtPS<f32>(e, 0xEE4), gFrictionModeLS == 0 ? 2.0f : 1.0f));
    {
        // the ground contact
        Result7F* hits = &AtPS<Result7F>(e, 0xFA0);
        u8* it = hits->mItems.mData;
        for (u8* end = it + hits->mItems.mCount * 0x90; it != end; it += 0x90) {
            Contact7F* c = (Contact7F*)it;
            Contact7F* ct = AtPS<u32>(c, 0x34) != AtPS<u32>(e, 4) ? c : c + 1;
            u32 o = ct->mOwner;
            Entity7F* g = LookupLS(space, o);
            if (!g || (AtPS<u32>(g, 0xC) & ~1u) == 2 || !AtPS<u8>(g, 0xF10))
                continue;
            if (AtPS<u32>(e, 0xF00) != o) {
                AtPS<u32>(e, 0xF00) = o;
                AtPS<u64>(e, 0xDE0) |= 0x200000;
            }
            AtPS<u32>(e, 0xDE8) = 2;
            break;
        }
    }
    if (AtPS<s32>(e, 0xFA0))
        AtPS<u64>(e, 0xDE0) |= 0x1000000000;
    if (AtPS<s32>(b1, 0xFA0))
        AtPS<u64>(b1, 0xDE0) |= 0x1000000000;
    if (AtPS<s32>(b2, 0xFA0))
        AtPS<u64>(b2, 0xDE0) |= 0x1000000000;
    mover->Finish(space, body, dt);
    KeepPoseLS(e, ePos[0] - eOrg[0], ePos[1] - eOrg[1], ePos[2] - eOrg[2], eRot[0], eRot[1], eRot[2], eRot[3]);
    {
        f32* pv = &AtPS<f32>(e, 0xE40);
        if (!(__builtin_fabsf(pv[0] - eVel[0]) < kSameLS && __builtin_fabsf(pv[1] - eVel[1]) < kSameLS &&
              __builtin_fabsf(pv[2] - eVel[2]) < kSameLS)) {
            pv[0] = eVel[0];
            pv[1] = eVel[1];
            pv[2] = eVel[2];
            AtPS<u64>(e, 0xDE0) |= 0x20;
        }
    }
    KeepPoseLS(b1, b1Pos[0] - b1Org[0], b1Pos[1] - b1Org[1], b1Pos[2] - b1Org[2], b1Rot[0], b1Rot[1], b1Rot[2],
               b1Rot[3]);
    KeepPoseLS(b2, b2Pos[0] - b2Org[0], b2Pos[1] - b2Org[1], b2Pos[2] - b2Org[2], b2Rot[0], b2Rot[1], b2Rot[2],
               b2Rot[3]);
    if (prev.mHas)
        DestroyStepLS(prev.mValue);
}
