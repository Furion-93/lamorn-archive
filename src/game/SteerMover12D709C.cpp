// The steering update of a mover: by the state of its state entity (+0x30) it takes the velocity of its
// record (state 2) or steers: the target speed (the settings' speed, slowed down when other movers of the
// same group are close in angle on the same side, or the mover's override) is reached through the
// acceleration / deceleration curves, the velocity turns toward the mover's target by at most the turn
// rate, a 0x444959AD entity may correct it. The result goes to the 0x228A335D entity (velocity, speed,
// facing), into the accumulator entity when that one has no callback, and the turn value approaches the
// turn curve's value by at most 2 * dt. Names are guesses.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" f32 acosf(f32);

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

struct Vec3_12D709C {
    f32 x, y, z;
};

static inline Vec3_12D709C Scale(const Vec3_12D709C& v, f32 s) {
    Vec3_12D709C r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
static inline Vec3_12D709C Add(const Vec3_12D709C& a, const Vec3_12D709C& b) {
    Vec3_12D709C r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline Vec3_12D709C Cross(const Vec3_12D709C& a, const Vec3_12D709C& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
static inline f32 Length(const Vec3_12D709C& v) {
    return FastSqrt(v.y * v.y + v.x * v.x + v.z * v.z);
}
static inline bool CanNormalize(const Vec3_12D709C& v) {
    return IsFinite(v.x) && IsFinite(v.y) && IsFinite(v.z) &&
           !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}
// {x, y, z, 0} scaled by the NEON estimate of 1 / |v|
static inline Vec3_12D709C Normalized(const Vec3_12D709C& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    float32x4_t r = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(r, 0), vgetq_lane_f32(r, 1), vgetq_lane_f32(r, 2)};
}
static inline Vec3_12D709C SafeNormalized(const Vec3_12D709C& v) {
    if (CanNormalize(v))
        return Normalized(v);
    return {0.0f, 0.0f, 0.0f};
}
// the angle between two vectors, 0 when one of them is (almost) zero
static inline f32 AngleBetween(const Vec3_12D709C& a, const Vec3_12D709C& b) {
    f32 la = Length(a);
    f32 lb = Length(b);
    if (la > 1.1920929e-07f && lb > 1.1920929e-07f) {
        f32 c = (a.x * b.x + a.y * b.y + a.z * b.z) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c - 1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}

struct Transform12D709C {
    u8 _00[8];
    f32 m08;            // 0x08, the forward axis in m08 / m18 / m28
    u8 _0C[0x18 - 0x0C];
    f32 m18;            // 0x18
    u8 _1C[0x28 - 0x1C];
    f32 m28;            // 0x28
    u8 _2C[0x3C - 0x2C];
    Vec3_12D709C mPos;  // 0x3C

    Vec3_12D709C Forward() const { return {m08, m18, m28}; }
};

// an entity's parameter object (ParamSet layout) with its transform
struct Body12D709C {
    u8 _00[0x18];
    u32 mId;                       // 0x18
    u8 mFlags;                     // 0x1C
    u8 _1D[0x38 - 0x1D];
    Transform12D709C* mTransform;  // 0x38

    const ParamSet* Params() const { return (const ParamSet*)this; }
};

struct Entity12D709C : EntityBase {};

struct OptVec3_12D709C {
    Vec3_12D709C mValue;
    bool mHas;  // 0x0C
};

struct OptVec2_12D709C {
    f32 x, y;   // 0x00
    bool mHas;  // 0x08
    u8 _09[0x18 - 0x09];
};

struct Settings12D709C {
    u8 _00[0x88];
    SoundCurve mAccelCurve;  // 0x88
    SoundCurve mDecelCurve;  // 0xB8
    f32 mSpeed;              // 0xE8
    f32 mAccel;              // 0xEC
    f32 mAccelTime;          // 0xF0
    f32 mDecel;              // 0xF4
    f32 mDecelTime;          // 0xF8
    u8 _FC[0x130 - 0xFC];
    SoundCurve mTurnCurve;   // 0x130
};

struct TurnRate12D709C {
    u8 _00[0x24];
    f32 mRate;  // 0x24, degrees per second
};

struct TurnSource12D709C {
    u8 _00[0x2E8];
    TurnRate12D709C** mRate;  // 0x2E8
};

struct Accumulator12D709C {
    u8 _00[0xB0];
    Vec3_12D709C mVel;  // 0xB0
    u8 _BC[0xC8 - 0xBC];
    Vec3_12D709C mDir;  // 0xC8
    u8 _D4[0x10C - 0xD4];
    f32 mCount;         // 0x10C
    u8 _110[4];
    bool mUsed;         // 0x114
};

struct Mover12D709C {
    u8 _00[0x20];
    Body12D709C* mBody;      // 0x20
    u8 _28[0xC8 - 0x28];
    u32 mTurnSource;         // 0xC8
    u8 _CC[0xD8 - 0xCC];
    u32 mAccumulator;        // 0xD8
    u8 _DC[4];
    u32 mDriver;             // 0xE0
    u8 _E4[0x3B0 - 0xE4];
    Vec3_12D709C mTarget;    // 0x3B0
    bool mHasTarget;         // 0x3BC
    u8 _3BD[0x444 - 0x3BD];
    f32 mSpeed;              // 0x444
    u8 _448[4];
    f32 mOverrideSpeed;      // 0x44C
    bool mOverride;          // 0x450
};

struct State12D709C {
    u8 _00[0x98];
    s32 mState;   // 0x98
    u8 _9C[0xAD - 0x9C];
    bool mFixed;  // 0xAD
};

struct Driver12D709C {
    u8 _00[0x140];
    u32 mRecord;    // 0x140
    u8 _144[0x1C0 - 0x144];
    u32 mUnk1C0;    // 0x1C0
};

struct Record12D709C {
    u32 mHandle;        // 0x00
    u8 _04[0x84 - 0x04];
    Vec3_12D709C mVel;  // 0x84
    u8 _90[0x14C - 0x90];
    s32 mState;         // 0x14C
};

struct Linked12D709C {
    u8 _00[0x120];
    u32 mLink;  // 0x120
};

struct CallbackObj12D709C;
struct Output12D709C {
    u8 _00[0x20];
    Body12D709C* mBody;   // 0x20
    u8 _28[0x420 - 0x28];
    Vec3_12D709C mVel;    // 0x420
    Vec3_12D709C mDir;    // 0x42C
    u8 _438[0x444 - 0x438];
    f32 mSpeed;           // 0x444
    u8 _448[0x570 - 0x448];
    CallbackObj12D709C* mCbObj;                      // 0x570
    void (CallbackObj12D709C::*mCbFn)();             // 0x578
    void* mCbExtra;                                  // 0x588
};

struct GroupNode12D709C {
    u8 _00[0x1C];
    u8 mFlags;                 // 0x1C
    u8 _1D[0x20 - 0x1D];
    Body12D709C* mBody;        // 0x20
    u8 _28[0x40 - 0x28];
    GroupNode12D709C* mNext;   // 0x40
};

struct GroupBucket12D709C {
    u8 _00[0x10];
    GroupNode12D709C* mFirst;  // 0x10
};

struct GroupSlot12D709C {
    GroupBucket12D709C* mBucket;
    u64 mUnk08;
};

struct Groups12D709C {
    u8 _00[0x60];
    s32 mCount;                // 0x60
    GroupSlot12D709C* mSlots;  // 0x68
};

struct WorldExt12D709C {
    Groups12D709C* mGroups;  // 0x6F0178
    u8 _08[0x140 - 0x08];
    RecordTable* mRecords;   // 0x6F02B8
    u8 _148[0x7AC - 0x148];
    u32 mUnk7AC;             // 0x6F0924
};

struct Steer12D709C {
    u8 _00[8];
    Settings12D709C* mSettings;  // 0x08
    u8 _10[0x24 - 0x10];
    u32 mMover;                  // 0x24
    u32 mCorrector;              // 0x28
    u8 _2C[4];
    u32 mStateEntity;            // 0x30
    Vec3_12D709C mPrevVel;       // 0x34
    Vec3_12D709C mVel;           // 0x40
    f32 mSpeed;                  // 0x4C
    f32 mAccelTime;              // 0x50
    f32 mDecelTime;              // 0x54
    f32 mTurn;                   // 0x58
};

u32 SameSide12D709C(EntityWorld* world, const Body12D709C* body, const OptVec3_12D709C* at) __asm__("Fn_71005EFB34");
OptVec2_12D709C Correct12D709C(EntityBase* corrector, EntityWorld* world, const f32* xz, f32 speed)
    __asm__("Fn_7100359FEC");

// the entity behind a handle, asked for its type (the answer is not used)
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

static inline EntityBase* FindAlive12D709C(EntityWorld* world, u32 handle) {
    if (handle == 0xFFFFFFFF)
        return nullptr;
    return FindAliveEntity(world, handle);
}

// the body of the entity linked to the 0x2095A979 entity of a parameter set when it is active (0xD8)
static inline Body12D709C* LinkedBody(EntityWorld* world, const ParamSet* params) {
    EntityBase* e = FindTypedEntity(world, params->GetCounted(0x2095A979), 0x2095A979);
    if (!e)
        return nullptr;
    EntityBase* l = FindAlive12D709C(world, ((Linked12D709C*)e)->mLink);
    if (!l)
        return nullptr;
    Body12D709C* b = ((Mover12D709C*)l)->mBody;
    if (!b || (b->mFlags & 0xF8) != 0xD8)
        return nullptr;
    return b;
}

// the value approached by at most step
static inline f32 Approach(f32 value, f32 target, f32 step) {
    f32 hi = value + step;
    f32 lo = value - step;
    f32 up = target - hi >= 0.0f ? hi : target;
    f32 down = target - lo >= 0.0f ? target : lo;
    return target >= value ? up : down;
}

bool SteerMover12D709C(Steer12D709C* self, EntityWorld* world, f32 dt);  // 0x71012D709C

// M: equiv.py --real --no-step-in on tools/synth/SteerMover12D709C.py: no difference, 96 % / 96 % (weak notes only
// on a left-over s7 at the Fn_7100359FEC call); 22 of 24 mutants caught. Registers and scheduling differ.
// 0x71012D709C
bool SteerMover12D709C(Steer12D709C* self, EntityWorld* world, f32 dt) {
    WorldExt12D709C* ext = (WorldExt12D709C*)((u8*)world + 0x6F0178);
    Output12D709C* out = (Output12D709C*)FindTyped(world, self->mMover, 0x228A335D);
    self->mPrevVel = self->mVel;
    s32 state = Get<State12D709C>(world, self->mStateEntity)->mState;
    if (state == 2) {
        Mover12D709C* m = Get<Mover12D709C>(world, self->mMover);
        Driver12D709C* d = (Driver12D709C*)FindTyped(world, m->mDriver, 0x21C57D2B);
        if (ext->mUnk7AC == 0 && d->mUnk1C0 == 0) {
            self->mVel = {0.0f, 0.0f, 0.0f};
            self->mSpeed = 0.0f;
        } else if (RecordTable* table = ext->mRecords) {
            u32 h = d->mRecord;
            if (h != 0xFFFFFFFF) {
                Record12D709C* r = (Record12D709C*)table->mRecords[h & 0x7FF];
                if (r) {
                    if (r->mHandle == h && r->mState == 1) {
                        self->mVel = {0.0f, 0.0f, 0.0f};
                        self->mSpeed = 0.0f;
                    } else if (r->mHandle == h) {
                        f32 x = r->mVel.x;
                        f32 y = r->mVel.y;
                        f32 z = r->mVel.z;
                        self->mVel.x = x;
                        self->mVel.z = z;
                        self->mSpeed = FastSqrt(z * z + x * x);
                        self->mVel.y = y;
                    }
                }
            }
        }
    } else if (state < 2 || (u32)(state - 3) < 4) {
        Settings12D709C* set = self->mSettings;
        Mover12D709C* mover = Get<Mover12D709C>(world, self->mMover);
        Vec3_12D709C fwd = mover->mBody->mTransform->Forward();
        f32 speed = mover->mSpeed;
        f32 target;
        Mover12D709C* m1 = Get<Mover12D709C>(world, self->mMover);
        if (m1->mOverride) {
            target = m1->mOverrideSpeed;
        } else {
            target = set->mSpeed;
            State12D709C* st = Get<State12D709C>(world, self->mStateEntity);
            if (st->mState != 1 && !st->mFixed) {
                Body12D709C* body = Get<Mover12D709C>(world, self->mMover)->mBody;
                Body12D709C* other = LinkedBody(world, body->Params());
                if (other) {
                    OptVec3_12D709C at;
                    at.mValue = other->mTransform->mPos;
                    at.mHas = true;
                    u32 side = SameSide12D709C(world, body, &at);
                    Groups12D709C* groups = ext->mGroups;
                    if (groups->mCount != 0) {
                        Vec3_12D709C to = {body->mTransform->mPos.x - at.mValue.x, 0.0f,
                                           body->mTransform->mPos.z - at.mValue.z};
                        f32 best = 6.2831855f;
                        f32 count = 1.0f;
                        for (GroupSlot12D709C *s = groups->mSlots, *sEnd = s + groups->mCount; s != sEnd; ++s) {
                            if (!s->mBucket)
                                continue;
                            for (GroupNode12D709C* n = s->mBucket->mFirst; n; n = n->mNext) {
                                if ((n->mFlags & 0xF8) != 0xD8)
                                    continue;
                                Body12D709C* nb = n->mBody;
                                if (nb->mId == body->mId)
                                    continue;
                                EntityBase* ne = FindTypedEntity(world, nb->Params()->GetSel(0x1F4352A4), 0x1F4352A4);
                                if (!ne)
                                    continue;
                                if ((SameSide12D709C(world, ((Mover12D709C*)ne)->mBody, &at) ^ side) & 1)
                                    continue;
                                Transform12D709C* t = ((Mover12D709C*)ne)->mBody->mTransform;
                                Vec3_12D709C p = {t->mPos.x - at.mValue.x, 0.0f, t->mPos.z - at.mValue.z};
                                count += 1.0f;
                                f32 c = p.z * to.x + p.x * -to.z;
                                if (side & 1 ? !(c > 0.0f) : !(c < 0.0f))
                                    continue;
                                f32 a = AngleBetween(to, p);
                                if (a < best)
                                    best = a;
                            }
                        }
                        if (count > 1.0f) {
                            f32 limit = 6.2831855f / count * 0.5f;
                            if (best < limit)
                                target = (best / limit * 0.25f + 0.75f) * set->mSpeed;
                        }
                    }
                }
            }
        }
        if (__builtin_fabsf(target - speed) < 1e-05f) {
            self->mSpeed = target;
            self->mAccelTime = 0.0f;
            self->mDecelTime = 0.0f;
        } else {
            f32 v;
            if (target > speed) {
                self->mDecelTime = 0.0f;
                f32 t = self->mAccelTime + dt;
                t = t - set->mAccelTime >= 0.0f ? set->mAccelTime : t;
                self->mAccelTime = t;
                f32 y = set->mAccelCurve.Evaluate(t / set->mAccelTime, nullptr);
                v = y * set->mAccel * dt + speed;
            } else {
                self->mAccelTime = 0.0f;
                f32 t = self->mDecelTime + dt;
                t = t - set->mDecelTime >= 0.0f ? set->mDecelTime : t;
                self->mDecelTime = t;
                f32 y = set->mDecelCurve.Evaluate(t / set->mDecelTime, nullptr);
                v = -(y * set->mDecel) * dt + speed;
            }
            self->mSpeed = target - v >= 0.0f ? v : target;
        }
        State12D709C* st = (State12D709C*)FindTyped(world, self->mStateEntity, 0x1F4352A4);
        self->mVel = Scale(fwd, self->mSpeed);
        Transform12D709C* tr = mover->mBody->mTransform;
        Vec3_12D709C pos = tr->mPos;
        Vec3_12D709C goal = mover->mHasTarget ? mover->mTarget : pos;
        Vec3_12D709C d = {goal.x - pos.x, goal.y - pos.y, goal.z - pos.z};
        if (CanNormalize(d)) {
            s32 s = st->mState;
            if ((u32)s <= 5 && (1 << s) & 0x32) {
                self->mVel = Scale(Normalized(d), self->mSpeed);
            } else {
                Mover12D709C* m2 = Get<Mover12D709C>(world, self->mMover);
                TurnSource12D709C* ts = Get<TurnSource12D709C>(world, m2->mTurnSource);
                f32 maxTurn = (*ts->mRate)->mRate * dt * 0.017453292f;
                f32 angle = AngleBetween(fwd, d);
                Vec3_12D709C n = Normalized(d);
                if (angle > maxTurn) {
                    Vec3_12D709C c = Cross(fwd, n);
                    if (CanNormalize(c)) {
                        Vec3_12D709C axis = Normalized(c);
                        Vec3_12D709C u = Cross(axis, fwd);
                        fwd = Add(Scale(fwd, cosf(maxTurn)), Scale(u, sinf(maxTurn)));
                    }
                    self->mVel = Scale(fwd, self->mSpeed);
                } else {
                    self->mVel = Scale(n, self->mSpeed);
                }
            }
        }
        if (st->mFixed) {
            f32 k = d.y / dt;
            Vec3_12D709C up = Scale(Vec3_12D709C{0.0f, 1.0f, 0.0f}, k);
            Vec3_12D709C v = {self->mVel.x, 0.0f, self->mVel.z};
            self->mVel = Add(up, v);
        }
    }
    if (EntityBase* c = FindTyped(world, self->mCorrector, 0x444959AD)) {
        f32 xz[2] = {self->mVel.x, self->mVel.z};
        OptVec2_12D709C r = Correct12D709C(c, world, xz, self->mSettings->mSpeed);
        if (r.mHas && (!(__builtin_fabsf(xz[0] - r.x) < 1e-04f) || !(__builtin_fabsf(xz[1] - r.y) < 1e-04f))) {
            f32 vy = self->mVel.y;
            if (!(__builtin_fabsf(r.x) < 1e-04f) || !(__builtin_fabsf(vy) < 1e-04f) ||
                !(__builtin_fabsf(r.y) < 1e-04f)) {
                self->mVel.x = r.x;
                self->mVel.z = r.y;
                self->mSpeed = Length({r.x, vy, r.y});
            }
        }
    }
    out->mVel = self->mVel;
    out->mSpeed = self->mSpeed;
    s32 s = Get<State12D709C>(world, self->mStateEntity)->mState;
    if ((u32)s <= 6) {
        Vec3_12D709C dir;
        bool moving = !(__builtin_fabsf(self->mSpeed) < 1e-05f);
        if ((1 << s) & 0x69) {
            if (moving)
                dir = Normalized(out->mVel);
            else
                dir = Get<Mover12D709C>(world, self->mMover)->mBody->mTransform->Forward();
        } else if ((1 << s) & 0x12) {
            if (moving)
                dir = Normalized(out->mVel);
            else
                dir = Get<Mover12D709C>(world, self->mMover)->mBody->mTransform->Forward();
            if (Body12D709C* b = LinkedBody(world, out->mBody->Params())) {
                Transform12D709C* t = b->mTransform;
                Transform12D709C* o = out->mBody->mTransform;
                Vec3_12D709C n = SafeNormalized({t->mPos.x - o->mPos.x, 0.0f, t->mPos.z - o->mPos.z});
                if (n.z != 0.0f || n.x != 0.0f || n.y != 0.0f)
                    dir = n;
            }
        } else if (self->mSpeed <= 8.0f) {
            dir = Get<Mover12D709C>(world, self->mMover)->mBody->mTransform->Forward();
        } else {
            dir = Normalized(out->mVel);
        }
        out->mDir = dir;
    }
    if (!out->mCbObj && !out->mCbFn && !out->mCbExtra) {
        Mover12D709C* m = Get<Mover12D709C>(world, self->mMover);
        Accumulator12D709C* acc = Get<Accumulator12D709C>(world, m->mAccumulator);
        acc->mCount = acc->mCount + 1.0f;
        acc->mUsed = true;
        acc->mVel = Add(out->mVel, acc->mVel);
        acc->mDir = Add(out->mDir, acc->mDir);
    }
    s32 s2 = Get<State12D709C>(world, self->mStateEntity)->mState;
    f32 turn = 0.0f;
    if (s2 < 2 || (u32)(s2 - 4) <= 2) {
        Settings12D709C* set = self->mSettings;
        turn = set->mTurnCurve.Evaluate(self->mPrevVel.z * self->mVel.x - self->mVel.z * self->mPrevVel.x, nullptr);
    }
    self->mTurn = Approach(self->mTurn, turn, dt + dt);
    return true;
}
