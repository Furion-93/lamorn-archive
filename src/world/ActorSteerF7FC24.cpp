// The steering pushes of an actor (the class of ActorSlotF7F214.cpp) on its mover's record. With the current
// action and all its conditions allowing it and the slot item not usable, the record is pushed along its
// forward and right axes (+0x564, GetC0F228). Without such a push the actor keeps away from the other group
// members within reach (+0x566: away from their average, a random direction when that is zero, scaled by the
// settings' curve and the record's factor). Finally (+0x563) the record follows its controller's target point
// along the navigation (Fn_710022B66C: straight, or sliding along the surface it hits; Fn_71004466A0 when there
// is no path). Every push adds to the record's velocity (+0xB4) and flags it (bit 10 of +0x18). Names are
// guesses.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "util/FastMath.h"
#include "util/FastTrig.h"

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Vec3F7FC24 {
    f32 x, y, z;
};

static inline Vec3F7FC24 Scale(const Vec3F7FC24& v, f32 s) {
    Vec3F7FC24 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline Vec3F7FC24 Add(const Vec3F7FC24& a, const Vec3F7FC24& b) {
    Vec3F7FC24 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline Vec3F7FC24 Sub(const Vec3F7FC24& a, const Vec3F7FC24& b) {
    Vec3F7FC24 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline f32 Dot(const Vec3F7FC24& a, const Vec3F7FC24& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
static inline f32 Length(const Vec3F7FC24& v) {
    return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z);
}
// the length of a vector in the x/z plane
static inline f32 LengthXZ(const Vec3F7FC24& v) {
    return FastSqrt(v.z * v.z + v.x * v.x);
}
static inline bool CanNormalize(const Vec3F7FC24& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) &&
           !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
static inline float32x4_t ToQ(const Vec3F7FC24& v) {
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
static inline Vec3F7FC24 Normalized(const Vec3F7FC24& v) {
    float32x4_t r = vmulxq_lane_f32(ToQ(v), RsqrtLenQ(ToQ(v)), 0);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}
static inline Vec3F7FC24 SafeNormalized(const Vec3F7FC24& v) {
    if (CanNormalize(v))
        return Normalized(v);
    return {0.0f, 0.0f, 0.0f};
}
// normalizes v, returns its old length (0 and a zero vector when it cannot be normalized)
static inline f32 Normalize(Vec3F7FC24* v) {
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

struct QuatF7FC24 {
    f32 w, x, y, z;
};

// (returned through x8; the controllers always write 0x34 bytes)
struct PointF7FC24 {
    Vec3F7FC24 mValue;
    u8 _0C[0x34 - 0x0C];
};

struct RecordF7FC24;
struct ControllerF7FC24 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual PointF7FC24 Target(RecordTable* records, void* at, s32 mode, f32 dt);  // +0x20
};

struct RecordF7FC24 {
    u32 mHandle;             // 0x00
    u8 _04[0x10 - 0x04];
    u8 mUnk10[8];            // 0x10
    u64 mFlags;              // 0x18
    u8 _20[4];
    f32 mPushScale;          // 0x24
    f64 mPos[3];             // 0x28
    QuatF7FC24 mRot;         // 0x40
    u8 _50[0xB4 - 0x50];
    Vec3F7FC24 mPush;        // 0xB4
    u8 _C0[0x120 - 0xC0];
    f64 mOrigin[3];          // 0x120
    u8 _138[0x178 - 0x138];
    ControllerF7FC24* mController;  // 0x178

    Vec3F7FC24 LocalPos() const {
        return {(f32)(mPos[0] - mOrigin[0]), (f32)(mPos[1] - mOrigin[1]), (f32)(mPos[2] - mOrigin[2])};
    }
    void AddPush(const Vec3F7FC24& v) {
        if (!(__builtin_fabsf(v.x) < 1.1920929e-07f) || !(__builtin_fabsf(v.y) < 1.1920929e-07f) ||
            !(__builtin_fabsf(v.z) < 1.1920929e-07f)) {
            mPush = Add(v, mPush);
            mFlags |= 0x400;
        }
    }
};

struct NavHit {
    Vec3F7FC24 mPos;  // 0x00
    u8 _0C[0x18 - 0x0C];
    bool mBlocked;    // 0x18
    u8 _19[3];
    bool mValid;      // 0x1C
    u8 _1D[3];
};

struct OptVec3F7FC24 {
    Vec3F7FC24 mValue;
    bool mHas;  // 0x0C
    u8 _0D[0x18 - 0x0D];
};

struct NavF7FC24 {
    u8 _00[0xBF0];
    u8 mFlags;        // 0xBF0
    u8 _BF1[3];
    u8 mFilter[4];    // 0xBF4
    u8 _BF8[0xD13 - 0xBF8];
    bool mVertical;   // 0xD13
};

struct TargetF7FC24 {
    u8 _00[0xA8];
    NavF7FC24* mNav;  // 0xA8
};

struct SettingsF7FC24 {
    u8 _00[0x98];
    SoundCurve mPathCurve;   // 0x98
    SoundCurve mAwayCurve;   // 0xC8
    u8 _F8[0x114 - 0xF8];
    f32 mStopDistance;       // 0x114
    u8 _118[4];
    f32 mPathRange;          // 0x11C
    u8 _120[4];
    f32 mAwayRange;          // 0x124
};

struct PoseF7FC24 {
    u8 _00[0x3C];
    Vec3F7FC24 mPos;  // 0x3C
};

struct BodyF7FC24 {
    u8 _00[0x18];
    u32 mId;              // 0x18
    u8 _1C[0x38 - 0x1C];
    PoseF7FC24* mPose;    // 0x38
    u8 _40[0x90 - 0x40];
    u32* mRandom;         // 0x90
};

struct GroupNodeF7FC24 {
    u8 _00[0x20];
    BodyF7FC24* mBody;        // 0x20
    u8 _28[0x40 - 0x28];
    GroupNodeF7FC24* mNext;   // 0x40
};
struct GroupBucketF7FC24 {
    u8 _00[0x10];
    GroupNodeF7FC24* mFirst;  // 0x10
};
struct GroupSlotF7FC24 {
    GroupBucketF7FC24* mBucket;
    u64 mUnk08;
};
struct GroupsF7FC24 {
    u8 _00[0x60];
    s32 mCount;               // 0x60
    GroupSlotF7FC24* mSlots;  // 0x68
};
struct WorldExtF7FC24 {
    GroupsF7FC24* mGroups;   // 0x6F0178
    u8 _08[0x140 - 0x08];
    RecordTable* mRecords;   // 0x6F02B8
};

struct ActionF7FC24 {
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
struct ActionSlotF7FC24 {
    ActionF7FC24* mAction;
    u64 mUnk08;
};

struct CondObjF7FC24;
struct ConditionF7FC24 {
    CondObjF7FC24* mObj;
    bool (CondObjF7FC24::*mFn)(EntityWorld* world);
    u64 mUnk18;
};

struct SlotWorld11F7A8;
struct SlotEntity11F7A8;
struct SlotUser11F7A8 {
    bool IsItemUsable(SlotWorld11F7A8* world, SlotEntity11F7A8* entity);
};

struct DriverF7FC24 {
    u8 _00[0x140];
    u32 mRecord;  // 0x140
};

struct ActorF7FC24 {
    u8 _00[0x20];
    BodyF7FC24* mBody;            // 0x20
    u8 _28[0x30 - 0x28];
    SettingsF7FC24* mSettings;    // 0x30
    u8 _38[0xDC - 0x38];
    u32 mTarget;                  // 0xDC
    u32 mMover;                   // 0xE0
    u8 _E4[0xF8 - 0xE4];
    ActionSlotF7FC24* mActions;   // 0xF8
    s32 mCurAction;               // 0x100
    u8 _104[0x148 - 0x104];
    s32 mConditionCount;          // 0x148
    ConditionF7FC24* mConditions; // 0x150
    u8 _158[0x170 - 0x158];
    SlotUser11F7A8 mSlotUser;     // 0x170
    u8 _171[0x563 - 0x171];
    bool mFollow;                 // 0x563
    bool mAxisPush;               // 0x564
    bool mEnabled;                // 0x565
    bool mKeepAway;               // 0x566
};

u32 AxisPushF7FC24(ActorF7FC24* self, EntityWorld* world, RecordF7FC24* record, void** out, const Vec3F7FC24* pos,
                   const Vec3F7FC24* axis, f32 dt) __asm__("_Z9GetC0F228P9ObjC0F228mPhS1_S1_S1_f");
void EnsureRecordsF7FC24(EntityWorld* world) __asm__("Fn_710017316C");
NavHit CastF7FC24(NavF7FC24* nav, void** out, const Vec3F7FC24* from, const Vec3F7FC24* dir, s32 mode, u8* flags,
                  void* filter, f32 length, f32 radius) __asm__("Fn_710022B66C");
void* SurfaceOfF7FC24(NavF7FC24* nav) __asm__("Fn_71002BFAB0");
OptVec3F7FC24 NormalAtF7FC24(const NavHit* hit, void* surface) __asm__("Fn_710022D414");
u32 NearestF7FC24(NavF7FC24* nav, const Vec3F7FC24* from, Vec3F7FC24* to, s32 mode, u8* flags, void* filter,
                  f32 range) __asm__("Fn_71004466A0");

template <typename T>
[[gnu::always_inline]] static inline T* Get(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    e->GetTypeId();
    return (T*)e;
}

static inline EntityBase* FindTyped(EntityWorld* world, u32 handle, u32 type) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    EntityBase* e = world->mEntries[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && (e->mFlags & 6) == 2 && e->GetTypeId() == type)
        return e;
    return nullptr;
}

// the mover's record (only when its handle matches)
static inline RecordF7FC24* RecordOf(WorldExtF7FC24* ext, DriverF7FC24* d) {
    RecordTable* table = ext->mRecords;
    if (!table)
        return nullptr;
    u32 h = d->mRecord;
    if (h == 0xFFFFFFFF)
        return nullptr;
    RecordF7FC24* r = (RecordF7FC24*)table->mRecords[h & 0x7FF];
    if (!r || r->mHandle != h)
        return nullptr;
    return r;
}

void SteerF7FC24(ActorF7FC24* self, EntityWorld* world, f32 dt);  // 0x7100F7FC24

// M: equiv.py --real --no-step-in on tools/synth/ActorSteerF7FC24.py
// (MP4_EQUIV_POINTEE_AT=0x710022B66C=4,0x71004466A0=1): REAL-EQUAL, 94 % / 95 %; 20 of 24 mutants caught.
// Registers and scheduling differ.
// 0x7100F7FC24
void SteerF7FC24(ActorF7FC24* self, EntityWorld* world, f32 dt) {
    WorldExtF7FC24* ext = (WorldExtF7FC24*)((u8*)world + 0x6F0178);
    bool stop = true;
    u32 pushed = 0;
    if (self->mEnabled && self->mActions[self->mCurAction].mAction->Allows(world)) {
        bool ok = true;
        for (ConditionF7FC24 *c = self->mConditions, *end = c + self->mConditionCount; c != end; ++c) {
            if (!(c->mObj->*c->mFn)(world)) {
                ok = false;
                break;
            }
        }
        if (ok) {
            EntityBase* target = Get<EntityBase>(world, self->mTarget);
            stop = self->mSlotUser.IsItemUsable((SlotWorld11F7A8*)world, (SlotEntity11F7A8*)target);
            if (!stop && self->mAxisPush) {
                DriverF7FC24* d = (DriverF7FC24*)FindTyped(world, self->mMover, 0x21C57D2B);
                RecordTable* table = ext->mRecords;
                if (table) {
                    u32 h = d->mRecord;
                    if (h != 0xFFFFFFFF) {
                        RecordF7FC24* r = (RecordF7FC24*)table->mRecords[h & 0x7FF];
                        if (r && r->mHandle == h) {
                            QuatF7FC24 q = r->mRot;
                            Vec3F7FC24 pos = r->LocalPos();
                            f32 x2 = q.x + q.x;
                            f32 y2 = q.y + q.y;
                            f32 z2 = q.z + q.z;
                            f32 xx = q.x * x2;
                            f32 yy = q.y * y2;
                            f32 zz = q.z * z2;
                            f32 xy = x2 * q.y;
                            f32 xz = x2 * q.z;
                            f32 yz = y2 * q.z;
                            f32 wx = q.w * x2;
                            f32 wy = q.w * y2;
                            f32 wz = q.w * z2;
                            void* out = nullptr;
                            Vec3F7FC24 fwd = SafeNormalized({xz + wy, yz - wx, 1.0f - xx - yy});
                            pushed = AxisPushF7FC24(self, world, r, &out, &pos, &fwd, dt);
                            if (out) {
                                Vec3F7FC24 right = SafeNormalized({1.0f - yy - zz, xy + wz, xz - wy});
                                pushed |= AxisPushF7FC24(self, world, r, &out, &pos, &right, dt);
                            }
                        }
                    }
                }
            }
        }
    }
    if (!(pushed & 1) && self->mKeepAway) {
        DriverF7FC24* d = (DriverF7FC24*)FindTyped(world, self->mMover, 0x21C57D2B);
        if (RecordF7FC24* r = RecordOf(ext, d)) {
            TargetF7FC24* t = (TargetF7FC24*)FindTyped(world, self->mTarget, 0xD0368513);
            GroupsF7FC24* groups = ext->mGroups;
            if (groups->mCount != 0) {
                BodyF7FC24* body = self->mBody;
                f32 range = self->mSettings->mAwayRange;
                f32 range2 = range * range;
                Vec3F7FC24 sum = {0.0f, 0.0f, 0.0f};
                s32 n = 0;
                for (GroupSlotF7FC24 *s = groups->mSlots, *sEnd = s + groups->mCount; s != sEnd; ++s) {
                    if (!s->mBucket)
                        continue;
                    for (GroupNodeF7FC24* node = s->mBucket->mFirst; node; node = node->mNext) {
                        BodyF7FC24* nb = node->mBody;
                        if (nb->mId == body->mId)
                            continue;
                        Vec3F7FC24 dd = Sub(nb->mPose->mPos, body->mPose->mPos);
                        if (dd.x * dd.x + dd.y * dd.y + dd.z * dd.z > range2)
                            continue;
                        n++;
                        sum.x = sum.x - dd.x;
                        if (t->mNav->mVertical)
                            sum.y = sum.y - dd.y;
                        sum.z = sum.z - dd.z;
                    }
                }
                if (n >= 1) {
                    f32 inv = 1.0f / (f32)n;
                    Vec3F7FC24 away = {inv * sum.x, inv * sum.y, sum.z * inv};
                    f32 len = Normalize(&away);
                    if (away.x == 0.0f && away.y == 0.0f && away.z == 0.0f) {
                        u32* rng = body->mRandom;
                        u32 v = *rng * 0x41C64E6D + 0x3039;
                        *rng = v;
                        f32 a = (f32)(v & 0xFFFFFFF) * 3.7252903e-09f * 6.2831855f + 0.0f;
                        away = {FastCos(a), 0.0f, FastSin(a)};
                    }
                    if (away.x != 0.0f || away.y != 0.0f || away.z != 0.0f) {
                        f32 y = self->mSettings->mAwayCurve.Evaluate(len, nullptr);
                        r->AddPush(Scale(Scale(away, y), r->mPushScale));
                    }
                }
            }
        }
    }
    if (stop || !self->mFollow)
        return;
    DriverF7FC24* d = (DriverF7FC24*)FindTyped(world, self->mMover, 0x21C57D2B);
    RecordF7FC24* r = RecordOf(ext, d);
    if (!r)
        return;
    NavF7FC24* nav = Get<TargetF7FC24>(world, self->mTarget)->mNav;
    Vec3F7FC24 pos = r->LocalPos();
    RecordTable* records = ext->mRecords;
    if (!records) {
        EnsureRecordsF7FC24(world);
        records = ext->mRecords;
    }
    Vec3F7FC24 goal = r->mController->Target(records, r->mUnk10, 3, dt).mValue;
    Vec3F7FC24 to = {goal.x - pos.x, 0.0f, goal.z - pos.z};
    if (!CanNormalize(to))
        return;
    f32 len = LengthXZ(to);
    f32 stopDist = self->mSettings->mStopDistance;
    void* out = nullptr;
    u8 flags = nav->mFlags | 0x20;
    Vec3F7FC24 dir = Scale(to, 1.0f / len);
    NavHit hit = CastF7FC24(nav, &out, &pos, &dir, 1, &flags, nav->mFilter, len + stopDist, 0.0f);
    Vec3F7FC24 end;
    if (out) {
        if (!hit.mValid || !hit.mBlocked)
            return;
        f32 reach = Length(Sub(hit.mPos, pos)) - stopDist;
        if (!(len > reach))
            return;
        Vec3F7FC24 at = Add(Scale(dir, reach), pos);
        OptVec3F7FC24 normal = NormalAtF7FC24(&hit, SurfaceOfF7FC24(nav));
        Vec3F7FC24 slide = {0.0f, 0.0f, 0.0f};
        if (normal.mHas) {
            Vec3F7FC24 rest = Sub(goal, at);
            slide = Sub(rest, Scale(normal.mValue, Dot(rest, normal.mValue)));
        }
        end = at;
        if (CanNormalize(slide)) {
            f32 slen = Length(slide);
            u8 flags2 = nav->mFlags | 0x20;
            void* out2 = nullptr;
            Vec3F7FC24 sdir = Scale(slide, 1.0f / slen);
            NavHit hit2 = CastF7FC24(nav, &out2, &at, &sdir, 1, &flags2, nav->mFilter, stopDist + slen, 0.0f);
            if (hit2.mValid) {
                if (hit2.mBlocked) {
                    f32 reach2 = Length(Sub(hit2.mPos, at)) - stopDist;
                    if (slen > reach2)
                        slide = Scale(sdir, reach2);
                }
                end = Add(at, slide);
            }
        }
        Vec3F7FC24 v = Scale(Sub(end, goal), r->mPushScale);
        r->AddPush(Scale(v, 1.0f / dt));
    } else {
        Vec3F7FC24 near = pos;
        u8 flags3 = nav->mFlags | 0x20;
        if (NearestF7FC24(nav, &pos, &near, 1, &flags3, nav->mFilter, self->mSettings->mPathRange))
            return;
        Vec3F7FC24 dn = {near.x - pos.x, 0.0f, near.z - pos.z};
        if (!CanNormalize(dn))
            return;
        f32 dlen = LengthXZ(dn);
        f32 y = self->mSettings->mPathCurve.Evaluate(dlen, nullptr);
        Vec3F7FC24 v = Scale(Scale(Normalized(dn), y), r->mPushScale);
        if (__builtin_fabsf(v.x) < 1.1920929e-07f && __builtin_fabsf(v.y) < 1.1920929e-07f &&
            __builtin_fabsf(v.z) < 1.1920929e-07f)
            return;
        r->mPush = Add(v, r->mPush);
        r->mFlags |= 0x400;
    }
}
