// build-flags: -fno-builtin-memcpy
// One planning step of an actor's movement: the sweep (Sweep3C7F78) gives the end pose and a plan. A valid
// plan is committed (Init25E138). Otherwise, if the actor still has to turn and move, the time is halved
// until the plan fits (re-sweeping; the last fitting plan and the last failing one are kept), else a resting
// sweep or the previous step's plan is taken. A plan that still does not fit is resolved alone
// (Init5DD8AC) into the buffer set; a fitting one is resolved against the failing one, and without buffered
// ids the contacts decide: the bodies and the actor touch the plan (Fn_710072F8EC), the failing bodies push
// (Init72F624), else the actor's own contact gives the point; a push turns into an impulse, a blocked plan
// projects the velocities off the up axis, the remaining turn spins the actor around a supported body, and
// the results are merged (Fn_7100217510). The step result is built by Fn_71002171FC. Names are guesses.
// M (equiv --real --no-step-in over tools/synth/PlanStep1225DC0.py: REAL-EQUAL, 93 %/94 % covered, 17 of 24
// mutants caught): layout and registers differ.
#include <arm_neon.h>

#include "util/FastMath.h"
#include "world/Sweep7F.h"
#include "util/Product.h"

extern "C" f64 acos(f64);
extern "C" f32 atan2f(f32, f32);

struct QuatPS {
    f32 w, x, y, z;
};

// the actor's movement state (overlay on Entity7F)
struct BodyPS {
    u32 mHandle;  // 0x000
    u8 _004[0xDE0 - 0x4];
    u64 mFlags;       // 0xDE0
    u8 _DE8[4];
    f32 mMass;        // 0xDEC
    f64 mPos[3];      // 0xDF0
    f32 mRot[4];      // 0xE08, w x y z
    u8 _E18[0xE4C - 0xE18];
    f32 mVel[3];      // 0xE4C
    u8 _E58[0xE7C - 0xE58];
    f32 mImpulse[3];  // 0xE7C
    f32 mSpin[3];     // 0xE88
    f32 mVelA[3];     // 0xE94
    u8 _EA0[0xC];
    f32 mVelB[3];     // 0xEAC
    u8 _EB8[0xEE8 - 0xEB8];
    f64 mOrigin[3];   // 0xEE8
};
static_assert(__builtin_offsetof(BodyPS, mVel) == 0xE4C);
static_assert(__builtin_offsetof(BodyPS, mVelB) == 0xEAC);
static_assert(__builtin_offsetof(BodyPS, mOrigin) == 0xEE8);

// three cast results
struct TriplePS {
    Result7F mR[3];

    [[gnu::always_inline]] TriplePS() {}
    [[gnu::always_inline]] ~TriplePS() {}
};
// a contact point of the actor
struct PointPS {
    u32 mId;
    f32 mPos[3];
};
struct OptPointPS {
    PointPS mValue;
    bool mHas;  // 0x10
};
// the merged contacts: three results, the point, whether the actor moved
struct MergedPS {
    Result7F mR[3];   // 0x0000
    PointPS mPoint;   // 0x23A0
    bool mHas;        // 0x23B0
    u8 _23B1[3];
    bool mMoved;      // 0x23B4

    [[gnu::always_inline]] MergedPS() : mHas(false), mMoved(false) {}
    [[gnu::always_inline]] ~MergedPS() {}
};
static_assert(__builtin_offsetof(MergedPS, mHas) == 0x23B0);
static_assert(__builtin_offsetof(MergedPS, mMoved) == 0x23B4);
// the contacts before merging: three results and the projected impulse
struct ContactsPS {
    Result7F mR[3];  // 0x0000
    Vec7F mImpulse;  // 0x23A0

    [[gnu::always_inline]] ContactsPS() {}
    [[gnu::always_inline]] ~ContactsPS() {}
};

// the resolved buffers: ids and three results, freed by FreeBuffers when owned
struct BufSetPS {
    s32 mCount;
    u32 mIds[0x81];
    u8 mR0[0xBE0];  // 0x208, Result7F
    u8 mR1[0xBE0];  // 0xDE8
    u8 mR2[0xBE0];  // 0x19C8
    bool mHas;      // 0x25A8

    [[gnu::always_inline]] BufSetPS() : mHas(false) {}
    [[gnu::always_inline]] ~BufSetPS();
    Result7F* R(u32 i) { return (Result7F*)(mR0 + i * 0xBE0); }
};
static_assert(__builtin_offsetof(BufSetPS, mHas) == 0x25A8);
void FreeBuffersPS(BufSetPS* b) __asm__("_ZN16BufferSet1229A6411FreeBuffersEv");  // 0x7101229A64
[[gnu::always_inline]] inline BufSetPS::~BufSetPS() {
    FreeBuffersPS(this);
}

// the previous step: its sweep (at 0x23A8) and when to reuse it
struct PrevPS {
    u8 _0000[0x23A8];
    Head7F mHead;  // 0x23A8
    u8 _23DC[4];
    u8 mPlan[0x2458];  // 0x23E0, Plan7F
};

// the step result Fn_71002171FC builds
struct StepPS {
    u8 mData[0x2600];
};

void CollectHitPS(Result7F* r, u8* hit, Result7F* out) __asm__("Fn_7100096780");  // 0x7100096780
QuatPS RotationToQuatPS(const Mtx7F* m) __asm__("_Z14RotationToQuatRK8Matrix34");
void AssignPlanPS(Plan7F* d, const Plan7F* s) __asm__("_Z11Init1229918P10Obj1229918Ph");  // 0x7101229918
void CommitPS(Ctx7F* ctx, Head7F* head, Plan7F* plan) __asm__("_Z10Init25E138P9Obj25E138mPh");  // 0x710025E138
BufSetPS ResolvePS(Owner7F* owner, Space7F* space, Ctx7F* ctx, Plan7F* plan, Plan7F* failed)
    __asm__("_Z10Init5DD8ACP9Obj5DD8ACmPhS1_S1_ffffffff");  // 0x71005DD8AC
void AssignBufPS(BufSetPS* d, BufSetPS* s) __asm__("Fn_7100495EB0");  // 0x7100495EB0
void FinishBufPS(Ctx7F* ctx, BufSetPS* b) __asm__("_Z11Init1229D3CP10Obj1229D3CPh");  // 0x7101229D3C
bool TouchPS(Space7F* space, Entity7F* actor, Entity7F* body, const void* xf, Result7F* a, Result7F* b,
             Result7F* hits, bool flag, Vec7F* push) __asm__("Fn_710072F8EC");  // 0x710072F8EC
bool PushPS(Space7F* space, Entity7F* actor, Entity7F* body, OptSweep7F* fit, OptSweep7F* failed, Result7F* hits,
            OptPointPS* point, Vec7F* push) __asm__("_Z10Init72F624P9Obj72F624PhS1_S1_S1_S1_S1_m");  // 0x710072F624
QuatPS SpinQuatPS(f32* spin) __asm__("Fn_71002CF13C");                                       // 0x71002CF13C
bool SupportedPS(Entity7F* body, Result7F* hits) __asm__("Fn_7100296810");                   // 0x7100296810
void ProjectAPS(u8* filter, Vec7F* out) __asm__("_Z10InitE056A8P9ObjE056A8Ph");               // 0x7100E056A8
void ProjectBPS(u8* filter, Vec7F* v) __asm__("_Z10InitE055D0P9ObjE055D0Phfff");              // 0x7100E055D0
void MergePS(MergedPS* d, ContactsPS* s) __asm__("Fn_7100217510");                          // 0x7100217510
void BuildStepPS(StepPS* out, TriplePS* hits, Head7F* head, Plan7F* plan, BufSetPS* bufs, MergedPS* merged,
                 bool valid, f32 t) __asm__("Fn_71002171FC");  // 0x71002171FC

extern const f32 kEpsPS __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kDistPS __asm__("g_71013BEEE0");     // 2.5e-5
extern const f32 kTurnPS __asm__("g_71013BED10");     // 7.6e-7
extern const f32 kFracPS __asm__("g_71013BE964");     // 0.2
extern const f32 kTinyPS __asm__("g_71013BE960");     // 1e-28
extern const f32 kGainPS __asm__("g_71013BE530");     // 0.002
extern const f32 kSpinEpsPS __asm__("g_71013BEF94");  // 0.005
extern const f32 kSamePS __asm__("g_71013BEE0C");     // 1e-4

static constexpr f32 kFltEpsPS = 1.1920929e-07f;

[[gnu::always_inline]] inline QuatPS QuatMulPS(const QuatPS& a, const QuatPS& b) {
    QuatPS r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + b.w * a.x + a.y * b.z - a.z * b.y;
    r.y = a.w * b.y + b.w * a.y + a.z * b.x - a.x * b.z;
    r.z = a.w * b.z + b.w * a.z + a.x * b.y - a.y * b.x;
    return r;
}

// a quaternion times a pure vector
[[gnu::always_inline]] inline QuatPS QuatMulVecPS(const QuatPS& a, const Vec7F& v) {
    QuatPS r;
    r.w = -(a.x * v.x + a.y * v.y + a.z * v.z);
    r.x = a.w * v.x + a.y * v.z - a.z * v.y;
    r.y = a.w * v.y + a.z * v.x - a.x * v.z;
    r.z = a.w * v.z + a.x * v.y - a.y * v.x;
    return r;
}

// a times the conjugate of b, vector part (the order of the first two products decides the rounding)
[[gnu::always_inline]] inline Vec7F MulConjVecPS(const QuatPS& a, const QuatPS& b) {
    Vec7F r;
    r.x = b.w * a.x - a.w * b.x - a.y * b.z + a.z * b.y;
    r.y = b.w * a.y - a.w * b.y - a.z * b.x + a.x * b.z;
    r.z = b.w * a.z - a.w * b.z - a.x * b.y + a.y * b.x;
    return r;
}

// the rotation from a to b as a rotation vector (axis times angle)
[[gnu::always_inline]] inline Vec7F TurnPS(const QuatPS& a, const QuatPS& b) {
    QuatPS r = QuatMulPS(a, b);
    f64 c = (f64)r.w;
    c = -1.0 - c >= 0.0 ? -1.0 : c;
    c = c - 1.0 >= 0.0 ? 1.0 : c;
    f64 angle = acos(c);
    f32 len = FastSqrt(r.y * r.y + r.x * r.x + r.z * r.z);
    Vec7F v = {0.0f, 0.0f, 0.0f};
    if (!(__builtin_fabsf(len) < kEpsPS)) {
        f32 f = (f32)(angle + angle) / len;
        v.x = r.x * f;
        v.y = r.y * f;
        v.z = r.z * f;
    }
    return v;
}

[[gnu::always_inline]] inline Vec7F NormalizedFastPS(const Vec7F& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    Vec7F r;
    r.z = vgetq_lane_f32(q, 2);
    r.y = vgetq_lane_f32(q, 1);
    r.x = vgetq_lane_f32(q, 0);
    return r;
}

[[gnu::always_inline]] inline void ForHitsPS(Result7F* r, Result7F* out) {
    for (u8* h = r->mHits.mData; h != r->mHits.mData + r->mHits.mCount * 8; h += 8)
        CollectHitPS(r, h, out);
}

// v without its part along n
[[gnu::always_inline]] inline Vec7F OffAxisPS(const f32* v, f32 nx, f32 ny, f32 nz) {
    f32 d = v[0] * nx + v[1] * ny + v[2] * nz;
    Vec7F r = {v[0] - Product(nx, d), v[1] - Product(ny, d), v[2] - Product(nz, d)};
    return r;
}

StepPS PlanStep1225DC0(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, PrevPS* prev, f32 t)
    __asm__("fn_7101225DC0");

// 0x7101225DC0
StepPS PlanStep1225DC0(Owner7F* owner, Space7F* space, Ctx7F* ctx, Target7F* tgt, bool mode, PrevPS* prev, f32 t) {
    Out7F a = Sweep3C7F78(owner, space, ctx, tgt, mode, false, t);
    Head7F hdr;
    memcpy(&hdr, &a.mHead, sizeof(Head7F));
    Plan7F b(a.mPlan);
    BufSetPS bufs;
    TriplePS hits;
    MergedPS merged;
    f32 tOut = t;
    if (b.mValid) {
        CommitPS(ctx, &hdr, &b);
    } else {
        Plan7F c(b);
        BodyPS* e = (BodyPS*)ctx->mEntity;
        u8* reuse = (u8*)prev + 0x91A8;
        f32 dx = (f32)(e->mPos[0] - e->mOrigin[0]);
        f32 dz = (f32)(e->mPos[2] - e->mOrigin[2]);
        f32 hx = hdr.mPos[0], hz = hdr.mPos[2];
        QuatPS from = {e->mRot[0], -e->mRot[1], -e->mRot[2], -e->mRot[3]};
        QuatPS to = {hdr.mRot[0], hdr.mRot[1], hdr.mRot[2], hdr.mRot[3]};
        Vec7F turn = TurnPS(from, to);
        f32 ddx = hx - dx;
        f32 ddz = hz - dz;
        f32 tt = t;
        if (ddx * ddx + ddz * ddz > kDistPS && turn.x * turn.x + turn.y * turn.y + turn.z * turn.z > kTurnPS) {
            f32 minStep = t * kFracPS;
            f32 lo = 0.0f;
            if (minStep < t) {
                f32 hi = t;
                f32 cur = minStep;
                for (;;) {
                    {
                        Out7F d = Sweep3C7F78(owner, space, ctx, tgt, mode, true, cur);
                        if (d.mPlan.mValid) {
                            dx = d.mPlan.mXf.mValue.m[0][3];
                            dz = d.mPlan.mXf.mValue.m[2][3];
                            QuatPS q = RotationToQuatPS(&d.mPlan.mXf.mValue);
                            from.w = q.w;
                            from.x = -q.x;
                            from.y = -q.y;
                            from.z = -q.z;
                            AssignPlanPS(&b, &d.mPlan);
                            memcpy(&hdr, &d.mHead, sizeof(Head7F));
                            lo = cur;
                        } else {
                            hx = d.mHead.mValue.mPos[0];
                            hz = d.mHead.mValue.mPos[2];
                            to.w = d.mHead.mValue.mRot[0];
                            to.x = d.mHead.mValue.mRot[1];
                            to.y = d.mHead.mValue.mRot[2];
                            to.z = d.mHead.mValue.mRot[3];
                            AssignPlanPS(&c, &d.mPlan);
                            hi = cur;
                        }
                        turn = TurnPS(from, to);
                    }
                    ddx = hx - dx;
                    ddz = hz - dz;
                    if (!(ddx * ddx + ddz * ddz > kDistPS))
                        break;
                    if (hi - lo <= minStep)
                        break;
                    cur = (hi + lo) * 0.5f;
                    if (!(turn.x * turn.x + turn.y * turn.y + turn.z * turn.z > kTurnPS))
                        break;
                }
            }
            tt = lo;
        }
        if (!b.mValid) {
            if (!*reuse || (((u8*)prev)[0x6DE0] && *(u32*)((u8*)prev + 0x4838))) {
                Target7F none;
                none.mHas = false;
                Out7F d = Sweep3C7F78(owner, space, ctx, &none, mode, true, 0.0f);
                memcpy(&hdr, &d.mHead, sizeof(Head7F));
                AssignPlanPS(&b, &d.mPlan);
            } else {
                memcpy(&hdr, &prev->mHead, sizeof(Head7F));
                AssignPlanPS(&b, (Plan7F*)prev->mPlan);
            }
            tt = 0.0f;
        }
        if (!b.mValid) {
            {
                BufSetPS r = ResolvePS(owner, space, ctx, &b, &b);
                AssignBufPS(&bufs, &r);
            }
            tOut = 0.0f;
        } else {
            CommitPS(ctx, &hdr, &b);
            {
                BufSetPS r = ResolvePS(owner, space, ctx, &b, &c);
                AssignBufPS(&bufs, &r);
            }
            if (bufs.mHas && bufs.mCount) {
                ForHitsPS(bufs.R(0), &hits.mR[0]);
                ForHitsPS(bufs.R(1), &hits.mR[1]);
                ForHitsPS(bufs.R(2), &hits.mR[2]);
            } else {
                // the actor's contacts
                f32 rx = a.mHead.mValue.mPos[0] - (f32)(e->mPos[0] - e->mOrigin[0]);
                f32 ry = a.mHead.mValue.mPos[1] - (f32)(e->mPos[1] - e->mOrigin[1]);
                f32 rz = a.mHead.mValue.mPos[2] - (f32)(e->mPos[2] - e->mOrigin[2]);
                f32 qw = e->mRot[0], qx = e->mRot[1], qy = e->mRot[2], qz = e->mRot[3];
                f32 qx2 = qx + qx;
                f32 qy2 = qy + qy;
                f32 xx = qx * qx2, yy = qy * qy2, xz = qx2 * qz, wy = qw * qy2, yz = qy2 * qz, wx = qw * qx2;
                f32 ahead = (xz + wy) * rx + (yz - wx) * ry + (1.0f - xx - yy) * rz;
                bool go;
                if (*reuse && __builtin_fabsf(tt) < kEpsPS)
                    go = false;
                else if (ahead > 0.0f)
                    go = true;
                else
                    go = ctx->mSpeed > 20.0f;
                BodyPS* actor = (BodyPS*)ctx->mEntity;
                OptPointPS point;
                point.mHas = false;
                MergedPS* dm;
                alignas(8) u8 dbuf[sizeof(MergedPS)];
                {
                    ContactsPS q;
                    u32 id = actor->mHandle;
                    f32 v0 = actor->mVel[0], v1 = actor->mVel[1], v2 = actor->mVel[2];
                    f32 w0 = actor->mImpulse[0], w1 = actor->mImpulse[1], w2 = actor->mImpulse[2];
                    f32 a0 = actor->mVelA[0], a1 = actor->mVelA[1], a2 = actor->mVelA[2];
                    f32 b0 = actor->mVelB[0], b1 = actor->mVelB[1], b2 = actor->mVelB[2];
                    bool found = false;
                    Vec7F push;
                    if (go) {
                        Result7F s;
                        Result7F tr;
                        q.mImpulse.x = 0.0f;
                        q.mImpulse.y = 0.0f;
                        q.mImpulse.z = 0.0f;
                        bool hit = TouchPS(space, (Entity7F*)actor, (Entity7F*)actor, &b, &s, &tr, &b.mResult, false, &q.mImpulse);
                        if (b.mFirst.mHas)
                            hit |= TouchPS(space, ctx->mEntity, ctx->mFirst->mEntity, &b.mFirst, &s, &tr,
                                           &b.mFirst.mValue.mResult, false, &q.mImpulse);
                        if (b.mSecond.mHas)
                            hit |= TouchPS(space, ctx->mEntity, ctx->mSecond->mEntity, &b.mSecond, &s, &tr,
                                           &b.mSecond.mValue.mResult, false, &q.mImpulse);
                        if (hit) {
                            f32 fx = a.mHead.mValue.mPos[0] - (f32)(actor->mPos[0] - actor->mOrigin[0]);
                            f32 fy = a.mHead.mValue.mPos[1] - (f32)(actor->mPos[1] - actor->mOrigin[1]);
                            f32 fz = a.mHead.mValue.mPos[2] - (f32)(actor->mPos[2] - actor->mOrigin[2]);
                            f32 lim = t * 5.0f;
                            if (fx * fx + fy * fy + fz * fz > lim * lim)
                                goto turned;
                        }
                    }
                    push.x = 0.0f;
                    push.y = 0.0f;
                    push.z = 0.0f;
                    if (c.mFirst.mHas && !c.mFirst.mValue.mValid) {
                        bool ok = PushPS(space, (Entity7F*)actor, ctx->mFirst->mEntity, &b.mFirst, &c.mFirst, &q.mR[1],
                                         &point, &push);
                        found = point.mHas;
                        if (ok || found)
                            goto impulse;
                    }
                    if (c.mSecond.mHas && !c.mSecond.mValue.mValid) {
                        bool ok = PushPS(space, (Entity7F*)actor, ctx->mSecond->mEntity, &b.mSecond, &c.mSecond,
                                         &q.mR[2], &point, &push);
                        found = point.mHas;
                        if (ok || found)
                            goto impulse;
                    }
                    {
                        Result7F s;
                        ForHitsPS(&c.mResult, &q.mR[0]);
                        TouchPS(space, (Entity7F*)actor, (Entity7F*)actor, &c, &b.mResult, &s, &q.mR[0], !b.mBlocked,
                                &push);
                        if (b.mBlocked &&
                            (ctx->mFirst->mEntity->mKind == 1 || ctx->mSecond->mEntity->mKind == 1)) {
                            push.x = 0.0f;
                            push.y = 0.0f;
                            push.z = 0.0f;
                            if (c.mFirst.mHas && c.mFirst.mValue.mValid && c.mSecond.mHas && c.mSecond.mValue.mValid &&
                                c.mFirst.mValue.mHit != c.mSecond.mValue.mHit) {
                                f32 nx = b.mXf.mValue.m[0][1], ny = b.mXf.mValue.m[1][1], nz = b.mXf.mValue.m[2][1];
                                Vec7F p = OffAxisPS(actor->mVel, nx, ny, nz);
                                if (!(__builtin_fabsf(actor->mVel[0] - p.x) < kFltEpsPS &&
                                      __builtin_fabsf(actor->mVel[1] - p.y) < kFltEpsPS &&
                                      __builtin_fabsf(actor->mVel[2] - p.z) < kFltEpsPS)) {
                                    actor->mVel[0] = p.x;
                                    actor->mVel[1] = p.y;
                                    actor->mVel[2] = p.z;
                                    actor->mFlags |= 0x40;
                                }
                                q.mImpulse = OffAxisPS(actor->mImpulse, nx, ny, nz);
                                ProjectAPS((u8*)actor + 0xDD8, &q.mImpulse);
                                Vec7F u = OffAxisPS(actor->mVelA, nx, ny, nz);
                                ProjectBPS((u8*)actor + 0xDD8, &u);
                            }
                        }
                        if (q.mR[0].mHits.mCount) {
                            u8* it = q.mR[0].mItems.mData;
                            Contact7F* ct = ((Contact7F*)it)[0].mOwner != id ? (Contact7F*)it : (Contact7F*)it + 1;
                            f32* pt = (f32*)(q.mR[0].mExtra.mData + ct->mPoint * 12);
                            point.mValue.mId = id;
                            point.mValue.mPos[0] = pt[0];
                            point.mValue.mPos[1] = pt[1];
                            point.mValue.mPos[2] = pt[2];
                            found = true;
                        } else {
                            found = false;
                        }
                    }
                impulse:
                    if (!(__builtin_fabsf(t) < kEpsPS) && IsFinite(push.x) && IsFinite(push.y) && IsFinite(push.z) &&
                        !(push.x * push.x + push.y * push.y + push.z * push.z < kTinyPS)) {
                        Vec7F n = NormalizedFastPS(push);
                        f32 s = actor->mMass * kGainPS * FastRecip(t);
                        f32 ix = s * n.x;
                        f32 iy = s * n.y;
                        f32 iz = s * n.z;
                        if (!(__builtin_fabsf(ix) < kFltEpsPS && __builtin_fabsf(iy) < kFltEpsPS &&
                              __builtin_fabsf(iz) < kFltEpsPS)) {
                            actor->mImpulse[0] += ix;
                            actor->mImpulse[1] += iy;
                            actor->mImpulse[2] += iz;
                            actor->mFlags |= 0x400;
                        }
                    }
                turned:
                    bool moved;
                    {
                        BodyPS* g = (BodyPS*)ctx->mEntity;
                        QuatPS sq = SpinQuatPS(g->mSpin);
                        QuatPS gc = {g->mRot[0], -g->mRot[1], -g->mRot[2], -g->mRot[3]};
                        QuatPS r = QuatMulPS(gc, sq);
                        f32 n2 = r.x * r.x + r.y * r.y + r.z * r.z + r.w * r.w;
                        f32 k = n2 > 0.0f ? 2.0f / n2 : 0.0f;
                        f32 xs = r.x * k, ys = r.y * k, zs = r.z * k;
                        f32 wx = r.w * xs, xx = r.x * xs, yy = r.y * ys, zz = r.z * zs;
                        f32 wz = r.w * zs, xy = r.x * ys, yz = r.y * zs, xz = r.x * zs, wy = r.w * ys;
                        f32 m00 = 1.0f - (yy + zz);
                        f32 m10 = xy + wz;
                        f32 m21 = yz + wx;
                        f32 m12 = yz - wx;
                        f32 m20 = xz - wy;
                        f32 s10 = m10 * m10;
                        f32 s00 = m00 * m00;
                        f32 cy = FastSqrt(s10 + s00);
                        bool ok = !(__builtin_fabsf(cy) < kEpsPS);
                        f32 roll = atan2f(ok ? m21 : -m12, ok ? 1.0f - (xx + yy) : 1.0f - (xx + zz));
                        atan2f(-m20, cy);
                        atan2f(ok ? m10 : 0.0f, ok ? m00 : 1.0f);
                        bool spun = false;
                        if (!(__builtin_fabsf(roll) < kEpsPS)) {
                            Params7F* bp = roll > 0.0f ? ctx->mFirst : ctx->mSecond;
                            OptSweep7F* bs = roll > 0.0f ? &b.mFirst : &b.mSecond;
                            if (bs->mHas && SupportedPS(bp->mEntity, &bs->mValue.mResult)) {
                                f32 nr = -roll;
                                Vec7F v = {1.0f * nr, 0.0f * nr, 0.0f * nr};
                                QuatPS gq = {g->mRot[0], g->mRot[1], g->mRot[2], g->mRot[3]};
                                Vec7F w = MulConjVecPS(QuatMulVecPS(gq, v), gq);
                                if (!(__builtin_fabsf(w.x) < kSpinEpsPS && __builtin_fabsf(w.y) < kSpinEpsPS &&
                                      __builtin_fabsf(w.z) < kSpinEpsPS)) {
                                    g->mSpin[0] += w.x;
                                    g->mSpin[1] += w.y;
                                    g->mSpin[2] += w.z;
                                    g->mFlags |= 0x800;
                                }
                                spun = true;
                            }
                        }
                        if (!(__builtin_fabsf(actor->mVel[0] - v0) < kSamePS) ||
                            !(__builtin_fabsf(actor->mVel[1] - v1) < kSamePS) ||
                            !(__builtin_fabsf(actor->mVel[2] - v2) < kSamePS) ||
                            !(__builtin_fabsf(actor->mImpulse[0] - w0) < kSamePS) ||
                            !(__builtin_fabsf(actor->mImpulse[1] - w1) < kSamePS) ||
                            !(__builtin_fabsf(actor->mImpulse[2] - w2) < kSamePS))
                            moved = true;
                        else
                            moved = spun | !(__builtin_fabsf((actor->mVelA[0] + actor->mVelB[0]) - (a0 + b0)) < kSamePS &&
                                             __builtin_fabsf((actor->mVelA[1] + actor->mVelB[1]) - (a1 + b1)) < kSamePS &&
                                             __builtin_fabsf((actor->mVelA[2] + actor->mVelB[2]) - (a2 + b2)) < kSamePS);
                    }
                    dm = (MergedPS*)dbuf;
                    MergePS(dm, &q);
                    dm->mHas = found;
                    if (found)
                        dm->mPoint = point.mValue;
                    dm->mMoved = moved;
                }
                MoveResult7F(&merged.mR[0], &dm->mR[0]);
                MoveResult7F(&merged.mR[1], &dm->mR[1]);
                MoveResult7F(&merged.mR[2], &dm->mR[2]);
                if (dm->mHas) {
                    merged.mPoint = dm->mPoint;
                    if (!merged.mHas)
                        merged.mHas = true;
                } else {
                    merged.mHas = false;
                }
                merged.mMoved = dm->mMoved;
                dm->~MergedPS();
                ForHitsPS(&merged.mR[0], &hits.mR[0]);
                ForHitsPS(&merged.mR[1], &hits.mR[1]);
                ForHitsPS(&merged.mR[2], &hits.mR[2]);
            }
            tOut = tt;
        }
    }
    if (bufs.mHas)
        FinishBufPS(ctx, &bufs);
    ForHitsPS(&b.mResult, &hits.mR[0]);
    if (b.mFirst.mHas)
        ForHitsPS(&b.mFirst.mValue.mResult, &hits.mR[1]);
    if (b.mSecond.mHas)
        ForHitsPS(&b.mSecond.mValue.mResult, &hits.mR[2]);
    StepPS out;
    BuildStepPS(&out, &hits, &hdr, &b, &bufs, &merged, b.mValid, tOut);
    return out;
}
