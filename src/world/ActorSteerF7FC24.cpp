// The steering pushes of an actor (the class of ActorSlotF7F214.cpp) on its mover's body. With the current
// action and all its conditions allowing it and the position it goes to not usable, the body is pushed along its
// forward and right axes (+0x564, GetC0F228). Without such a push the actor keeps away from the other group
// members within reach (+0x566: away from their average, a random direction when that is zero, scaled by the
// settings' curve and the body's factor). Finally (+0x563) the body's next step is kept on the navigation
// (Fn_710022B66C: straight, or sliding along the surface it hits; Fn_71004466A0 when there is no path). Names are
// guesses.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "physics/Physics.h"
#include "util/FastMath.h"
#include "util/FastTrig.h"
#include "world/Navigator.h"

using phys::Body;
using phys::Vec3;

static inline Vec3 Scale(const Vec3& v, f32 s) {
    Vec3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline Vec3 Add(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline Vec3 Sub(const Vec3& a, const Vec3& b) {
    Vec3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline f32 Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline f32 Length(const Vec3& v) { return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z); }
// the length of a vector in the x/z plane
static inline f32 LengthXZ(const Vec3& v) { return FastSqrt(v.z * v.z + v.x * v.x); }
static inline bool CanNormalize(const Vec3& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
static inline float32x4_t ToQ(const Vec3& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    return vcombine_f32(lo, hi);
}
static inline float32x2_t RsqrtLenQ(float32x4_t q) {
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    return e;
}
static inline Vec3 Normalized(const Vec3& v) {
    float32x4_t r = vmulxq_lane_f32(ToQ(v), RsqrtLenQ(ToQ(v)), 0);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}
static inline Vec3 SafeNormalized(const Vec3& v) {
    if (CanNormalize(v))
        return Normalized(v);
    return {0.0f, 0.0f, 0.0f};
}
// normalizes v, returns its old length (0 and a zero vector when it cannot be normalized)
static inline f32 Normalize(Vec3* v) {
    if (CanNormalize(*v)) {
        float32x4_t q = ToQ(*v);
        float32x2_t e = RsqrtLenQ(q);
        float32x4_t r = vmulxq_lane_f32(q, e, 0);
        float32x2_t lo = vget_low_f32(q);
        float32x2_t hi = vget_high_f32(q);
        float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
        s = vpadd_f32(s, s);
        *v = {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
        return vget_lane_f32(vmul_f32(s, e), 0);
    }
    *v = {0.0f, 0.0f, 0.0f};
    return 0.0f;
}

// where a straight way over the regions ends (WalkEnd in audio/WalkRegions22B978.cpp)
struct NavHit {
    Vec3 mPos;  // 0x00
    u8 _0C[0x18 - 0x0C];
    bool mBlocked;  // 0x18
    u8 _19[3];
    bool mValid;  // 0x1C
    u8 _1D[3];
};

struct OptVec3 {
    Vec3 mValue;
    bool mHas;  // 0x0C
    u8 _0D[0x18 - 0x0D];
};

struct Settings {
    u8 _00[0x98];
    SoundCurve mPathCurve;  // 0x98
    SoundCurve mAwayCurve;  // 0xC8
    u8 _F8[0x114 - 0xF8];
    f32 mStopDistance;  // 0x114
    u8 _118[4];
    f32 mPathRange;  // 0x11C
    u8 _120[4];
    f32 mAwayRange;  // 0x124
};

struct Pose {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};

struct Member {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x38 - 0x1C];
    Pose* mPose;  // 0x38
    u8 _40[0x90 - 0x40];
    u32* mRandom;  // 0x90
};

struct GroupNode {
    u8 _00[0x20];
    Member* mMember;  // 0x20
    u8 _28[0x40 - 0x28];
    GroupNode* mNext;  // 0x40
};
struct GroupBucket {
    u8 _00[0x10];
    GroupNode* mFirst;  // 0x10
};
struct GroupSlot {
    GroupBucket* mBucket;
    u64 mUnk08;
};
struct Groups {
    u8 _00[0x60];
    s32 mCount;         // 0x60
    GroupSlot* mSlots;  // 0x68
};
struct WorldExt {
    Groups* mGroups;  // 0x6F0178
    u8 _08[0x140 - 0x08];
    phys::World* mPhysics;  // 0x6F02B8
};

struct Action {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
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
    virtual void V80();
    virtual bool Allows(EntityWorld* world);  // +0x88
};
struct ActionSlot {
    Action* mAction;
    u64 mUnk08;
};

struct CondObj;
struct Condition {
    CondObj* mObj;
    bool (CondObj::*mFn)(EntityWorld* world);
    u64 mUnk18;
};

struct SlotWorld11F7A8;
struct SlotEntity11F7A8;
struct SlotUser11F7A8 {
    bool IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity);
};

struct Driver {
    u8 _00[0x140];
    u32 mBody;  // 0x140, handle of the phys::Body
};

struct Actor {
    u8 _00[0x20];
    Member* mMember;  // 0x20
    u8 _28[0x30 - 0x28];
    Settings* mSettings;  // 0x30
    u8 _38[0xDC - 0x38];
    u32 mMovement;  // 0xDC, handle
    u32 mMover;   // 0xE0
    u8 _E4[0xF8 - 0xE4];
    ActionSlot* mActions;  // 0xF8
    s32 mCurAction;        // 0x100
    u8 _104[0x148 - 0x104];
    s32 mConditionCount;     // 0x148
    Condition* mConditions;  // 0x150
    u8 _158[0x170 - 0x158];
    SlotUser11F7A8 mSlotUser;  // 0x170
    u8 _171[0x563 - 0x171];
    bool mFollow;    // 0x563
    bool mAxisPush;  // 0x564
    bool mEnabled;   // 0x565
    bool mKeepAway;  // 0x566
};

u32 AxisPush(Actor* self, EntityWorld* world, Body* body, void** out, const Vec3* pos, const Vec3* axis,
             f32 dt) __asm__("_Z9GetC0F228P9ObjC0F228mPhS1_S1_S1_f");
void CreatePhysics(EntityWorld* world) __asm__("Fn_710017316C");
NavHit Cast(Navigator* nav, void** out, const Vec3* from, const Vec3* dir, s32 mode, u8* flags,
            const u32* accessIds, f32 length, f32 radius) __asm__("Fn_710022B66C");
void* SurfaceOf(Navigator* nav) __asm__("Fn_71002BFAB0");
OptVec3 NormalAt(const NavHit* hit, void* surface) __asm__("Fn_710022D414");
u32 Nearest(Navigator* nav, const Vec3* from, Vec3* to, s32 mode, u8* flags, const u32* accessIds,
            f32 range) __asm__("Fn_71004466A0");

template <typename T>
[[gnu::always_inline]] static inline T* Get(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return (T*)e;
}

[[gnu::always_inline]] static inline WorldExt* ExtOf(EntityWorld* world) { return (WorldExt*)((u8*)world + 0x6F0178); }

static inline bool IsZero(const Vec3& v) { return v.x == 0.0f && v.y == 0.0f && v.z == 0.0f; }

static inline bool IsTiny(const Vec3& v) {
    return __builtin_fabsf(v.x) < 1.1920929e-07f && __builtin_fabsf(v.y) < 1.1920929e-07f &&
           __builtin_fabsf(v.z) < 1.1920929e-07f;
}

[[gnu::always_inline]] static inline void AddPush(Body* body, const Vec3& v) {
    if (IsTiny(v))
        return;
    body->mNow.mPush = Add(v, body->mNow.mPush);
    body->mNow.mChanged |= phys::MotionState::kPush;
}

// the body of the actor's mover
[[gnu::always_inline]] static inline Body* FindBody(Actor* self, EntityWorld* world) {
    Driver* mover = (Driver*)FindTypedEntityOnce(world, self->mMover, 0x21C57D2B);
    phys::World* physics = ExtOf(world)->mPhysics;
    return physics ? physics->Find(mover->mBody) : nullptr;
}

[[gnu::always_inline]] static inline bool CanSteer(Actor* self, EntityWorld* world) {
    if (!self->mEnabled || !self->mActions[self->mCurAction].mAction->Allows(world))
        return false;
    for (Condition *it = self->mConditions, *end = it + self->mConditionCount; it != end; ++it) {
        if (!(it->mObj->*it->mFn)(world))
            return false;
    }
    return !self->mSlotUser.IsItemUsable((SlotWorld11F7A8*)world,
                                         (SlotEntity11F7A8*)Get<EntityBase>(world, self->mMovement));
}

// pushes along the forward axis, and along the right one when something was found there; whether it did
[[gnu::always_inline]] static inline bool PushAlongAxes(Actor* self, EntityWorld* world, f32 dt) {
    Body* body = FindBody(self, world);
    if (!body)
        return false;
    Vec3 pos = body->mNow.LocalPos();
    phys::Matrix axes = phys::ToMatrix(body->mNow.mRot, pos);
    void* out = nullptr;
    Vec3 forward = SafeNormalized({axes.m[0][2], axes.m[1][2], axes.m[2][2]});
    u32 pushed = AxisPush(self, world, body, &out, &pos, &forward, dt);
    if (out) {
        Vec3 right = SafeNormalized({axes.m[0][0], axes.m[1][0], axes.m[2][0]});
        pushed |= AxisPush(self, world, body, &out, &pos, &right, dt);
    }
    return pushed & 1;
}

// the sum of the ways from the other members within reach; their number
[[gnu::always_inline]] static inline s32 SumWaysFromOthers(const Actor* self, const Groups* groups,
                                                           const MovementComponent* movement, Vec3* sum) {
    const Member* own = self->mMember;
    f32 range = self->mSettings->mAwayRange;
    f32 rangeSq = range * range;
    s32 count = 0;
    for (GroupSlot *slot = groups->mSlots, *end = slot + groups->mCount; slot != end; ++slot) {
        if (!slot->mBucket)
            continue;
        for (GroupNode* node = slot->mBucket->mFirst; node; node = node->mNext) {
            const Member* other = node->mMember;
            if (other->mId == own->mId)
                continue;
            Vec3 d = Sub(other->mPose->mPos, own->mPose->mPos);
            if (d.x * d.x + d.y * d.y + d.z * d.z > rangeSq)
                continue;
            count++;
            sum->x = sum->x - d.x;
            if (movement->mNavigator->mCanFly)
                sum->y = sum->y - d.y;
            sum->z = sum->z - d.z;
        }
    }
    return count;
}

[[gnu::always_inline]] static inline Vec3 RandomDirection(u32* random) {
    u32 v = *random * 0x41C64E6D + 0x3039;
    *random = v;
    f32 angle = (f32)(v & 0xFFFFFFF) * 3.7252903e-09f * 6.2831855f + 0.0f;
    return {FastCos(angle), 0.0f, FastSin(angle)};
}

[[gnu::always_inline]] static inline void KeepAway(Actor* self, EntityWorld* world) {
    Body* body = FindBody(self, world);
    if (!body)
        return;
    MovementComponent* movement =
        (MovementComponent*)FindTypedEntityOnce(world, self->mMovement, 0xD0368513);
    Vec3 sum = {0.0f, 0.0f, 0.0f};
    s32 count = SumWaysFromOthers(self, ExtOf(world)->mGroups, movement, &sum);
    if (count < 1)
        return;
    f32 inv = 1.0f / (f32)count;
    Vec3 away = {inv * sum.x, inv * sum.y, sum.z * inv};
    f32 length = Normalize(&away);
    if (IsZero(away))
        away = RandomDirection(self->mMember->mRandom);
    if (IsZero(away))
        return;
    f32 strength = self->mSettings->mAwayCurve.Evaluate(length, nullptr);
    AddPush(body, Scale(Scale(away, strength), body->mNow.mMass));
}

static inline u8 CastFlags(const Navigator* nav) { return nav->mAccessFlags[0] | 0x20; }

// from `at`, where the way to the goal is blocked, along the surface that was hit
[[gnu::always_inline]] static inline Vec3 SlideAlong(Navigator* nav, const NavHit* hit, const Vec3& at,
                                                     const Vec3& goal, f32 stopDistance) {
    OptVec3 normal = NormalAt(hit, SurfaceOf(nav));
    Vec3 slide = {0.0f, 0.0f, 0.0f};
    if (normal.mHas) {
        Vec3 rest = Sub(goal, at);
        slide = Sub(rest, Scale(normal.mValue, Dot(rest, normal.mValue)));
    }
    if (!CanNormalize(slide))
        return at;
    f32 length = Length(slide);
    u8 flags = CastFlags(nav);
    void* out = nullptr;
    Vec3 dir = Scale(slide, 1.0f / length);
    NavHit next = Cast(nav, &out, &at, &dir, 1, &flags, nav->mAccessIds, stopDistance + length, 0.0f);
    if (!next.mValid)
        return at;
    if (next.mBlocked) {
        f32 reach = Length(Sub(next.mPos, at)) - stopDistance;
        if (length > reach)
            slide = Scale(dir, reach);
    }
    return Add(at, slide);
}

// there is no path here: back to the nearest point of one
[[gnu::always_inline]] static inline void ReturnToPath(Actor* self, Navigator* nav, Body* body, const Vec3& pos) {
    Vec3 near = pos;
    u8 flags = CastFlags(nav);
    if (Nearest(nav, &pos, &near, 1, &flags, nav->mAccessIds, self->mSettings->mPathRange))
        return;
    Vec3 way = {near.x - pos.x, 0.0f, near.z - pos.z};
    if (!CanNormalize(way))
        return;
    f32 strength = self->mSettings->mPathCurve.Evaluate(LengthXZ(way), nullptr);
    AddPush(body, Scale(Scale(Normalized(way), strength), body->mNow.mMass));
}

// keeps the body's next step on the navigation: where the way is blocked, the push takes it to where it can get
[[gnu::always_inline]] static inline void FollowPath(Actor* self, EntityWorld* world, f32 dt) {
    Body* body = FindBody(self, world);
    if (!body)
        return;
    Navigator* nav = Get<MovementComponent>(world, self->mMovement)->mNavigator;
    Vec3 pos = body->mNow.LocalPos();
    WorldExt* ext = ExtOf(world);
    if (!ext->mPhysics)
        CreatePhysics(world);
    Vec3 goal = body->mNow.mMover->GetNextPose(ext->mPhysics, &body->mNow, 3, dt).mPose.mPos;
    Vec3 way = {goal.x - pos.x, 0.0f, goal.z - pos.z};
    if (!CanNormalize(way))
        return;
    f32 length = LengthXZ(way);
    f32 stopDistance = self->mSettings->mStopDistance;
    void* out = nullptr;
    u8 flags = CastFlags(nav);
    Vec3 dir = Scale(way, 1.0f / length);
    NavHit hit = Cast(nav, &out, &pos, &dir, 1, &flags, nav->mAccessIds, length + stopDistance, 0.0f);
    if (!out) {
        ReturnToPath(self, nav, body, pos);
        return;
    }
    if (!hit.mValid || !hit.mBlocked)
        return;
    f32 reach = Length(Sub(hit.mPos, pos)) - stopDistance;
    if (!(length > reach))
        return;
    Vec3 at = Add(Scale(dir, reach), pos);
    Vec3 end = SlideAlong(nav, &hit, at, goal, stopDistance);
    AddPush(body, Scale(Scale(Sub(end, goal), body->mNow.mMass), 1.0f / dt));
}

void Steer(Actor* self, EntityWorld* world,
           f32 dt) __asm__("_Z11SteerF7FC24P11ActorF7FC24P11EntityWorldf");  // 0x7100F7FC24

// M: equiv.py --real --no-step-in on tools/synth/ActorSteerF7FC24.py
// (MP4_EQUIV_POINTEE_AT=0x710022B66C=4,0x71004466A0=1): REAL-EQUAL, 94 % / 95 %; 20 of 24 mutants caught; weak
// notes on the return buffer of Fn_710022B66C before it is written.
// Registers and scheduling differ.
// 0x7100F7FC24
void Steer(Actor* self, EntityWorld* world, f32 dt) {
    bool canSteer = CanSteer(self, world);
    bool isPushed = canSteer && self->mAxisPush && PushAlongAxes(self, world, dt);
    if (!isPushed && self->mKeepAway)
        KeepAway(self, world);
    if (canSteer && self->mFollow)
        FollowPath(self, world, dt);
}
