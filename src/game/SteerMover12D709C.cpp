// The steering update of a mover: by the state of its state entity (+0x30) it takes the velocity of its
// record (state 2) or steers: the target speed (the settings' speed, slowed down when other movers of the
// same group are close in angle on the same side, or the mover's override) is reached through the
// acceleration / deceleration curves, the velocity turns toward the mover's target by at most the turn
// rate, a kTypeAvoider entity may correct it. The result goes to the kTypeNavigation entity (velocity, speed,
// facing), into the accumulator entity when that one has no callback, and the turn value approaches the
// turn curve's value by at most 2 * dt. Names are guesses.
#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "math/Types.h"
#include "math/Vectors.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"

using namespace vec;

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);
extern "C" f32 acosf(f32);

// the angle between two vectors, 0 when one of them is (almost) zero
static inline f32 AngleBetween(const Vec3& a, const Vec3& b) {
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

struct Transform {
    u8 _00[8];
    f32 mUnk08;  // 0x08, the forward axis in mUnk08 / mUnk18 / mUnk28
    u8 _0C[0x18 - 0x0C];
    f32 mUnk18;  // 0x18
    u8 _1C[0x28 - 0x1C];
    f32 mUnk28;  // 0x28
    u8 _2C[0x3C - 0x2C];
    Vec3 mPos;  // 0x3C

    Vec3 Forward() const { return {mUnk08, mUnk18, mUnk28}; }
};

// an entity's parameter object (ParamSet layout) with its transform
struct Body {
    u8 _00[0x18];
    u32 mId;    // 0x18
    u8 mFlags;  // 0x1C
    u8 _1D[0x38 - 0x1D];
    Transform* mTransform;  // 0x38

    const ParamSet* Params() const { return (const ParamSet*)this; }
};

struct Entity : EntityBase {};

struct OptVec3 {
    Vec3 mValue;
    bool mHas;  // 0x0C
};

struct OptVec2 {
    f32 x, y;   // 0x00
    bool mHas;  // 0x08
    u8 _09[0x18 - 0x09];
};

struct Settings {
    u8 _00[0x88];
    SoundCurve mAccelCurve;  // 0x88
    SoundCurve mDecelCurve;  // 0xB8
    f32 mSpeed;              // 0xE8
    f32 mAccel;              // 0xEC
    f32 mAccelTime;          // 0xF0
    f32 mDecel;              // 0xF4
    f32 mDecelTime;          // 0xF8
    u8 _FC[0x130 - 0xFC];
    SoundCurve mTurnCurve;  // 0x130
};

struct TurnRate {
    u8 _00[0x24];
    f32 mRate;  // 0x24, degrees per second
};

struct TurnSource {
    u8 _00[0x2E8];
    TurnRate** mRate;  // 0x2E8
};

struct Accumulator {
    u8 _00[0xB0];
    Vec3 mVel;  // 0xB0
    u8 _BC[0xC8 - 0xBC];
    Vec3 mDir;  // 0xC8
    u8 _D4[0x10C - 0xD4];
    f32 mCount;  // 0x10C
    u8 _110[4];
    bool mUsed;  // 0x114
};

struct Mover {
    u8 _00[0x20];
    Body* mBody;  // 0x20
    u8 _28[0xC8 - 0x28];
    u32 mTurnSource;  // 0xC8
    u8 _CC[0xD8 - 0xCC];
    u32 mAccumulator;  // 0xD8
    u8 _DC[4];
    u32 mDriver;  // 0xE0
    u8 _E4[0x3B0 - 0xE4];
    Vec3 mTarget;     // 0x3B0
    bool mHasTarget;  // 0x3BC
    u8 _3BD[0x444 - 0x3BD];
    f32 mSpeed;  // 0x444
    u8 _448[4];
    f32 mOverrideSpeed;  // 0x44C
    bool mOverride;      // 0x450
};

struct State {
    u8 _00[0x98];
    s32 mState;  // 0x98
    u8 _9C[0xAD - 0x9C];
    bool mFixed;  // 0xAD
};

struct Driver {
    u8 _00[0x140];
    u32 mRecord;  // 0x140
    u8 _144[0x1C0 - 0x144];
    u32 mUnk1C0;  // 0x1C0
};

struct Record {
    u32 mHandle;  // 0x00
    u8 _04[0x84 - 0x04];
    Vec3 mVel;  // 0x84
    u8 _90[0x14C - 0x90];
    s32 mState;  // 0x14C
};

struct Linked {
    u8 _00[0x120];
    u32 mLink;  // 0x120
};

struct CallbackObj;
struct Output {
    u8 _00[0x20];
    Body* mBody;  // 0x20
    u8 _28[0x420 - 0x28];
    Vec3 mVel;  // 0x420
    Vec3 mDir;  // 0x42C
    u8 _438[0x444 - 0x438];
    f32 mSpeed;  // 0x444
    u8 _448[0x570 - 0x448];
    CallbackObj* mCbObj;           // 0x570
    void (CallbackObj::*mCbFn)();  // 0x578
    void* mCbExtra;                // 0x588
};

struct GroupNode {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x20 - 0x1D];
    Body* mBody;  // 0x20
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

struct Steer {
    u8 _00[8];
    Settings* mSettings;  // 0x08
    u8 _10[0x24 - 0x10];
    u32 mMover;      // 0x24
    u32 mCorrector;  // 0x28
    u8 _2C[4];
    u32 mStateEntity;  // 0x30
    Vec3 mPrevVel;     // 0x34
    Vec3 mVel;         // 0x40
    f32 mSpeed;        // 0x4C
    f32 mAccelTime;    // 0x50
    f32 mDecelTime;    // 0x54
    f32 mTurn;         // 0x58
};

u32 SameSide(EntityWorld* world, const Body* body, const OptVec3* at) __asm__("Fn_71005EFB34");
OptVec2 Correct(EntityBase* corrector, EntityWorld* world, const f32* xz, f32 speed)
    __asm__("Fn_7100359FEC");

// the entity behind a handle, asked for its type (the answer is not used)
template <typename T>
[[gnu::always_inline]] static inline T* Get(EntityWorld* world, u32 handle) {
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    e->GetTypeId();
    return (T*)e;
}

static inline EntityBase* FindTyped(EntityWorld* world, u32 handle, u32 type) {
    if (handle == kNullHandle)
        return nullptr;
    EntityBase* e = world->mEntries[SlotOf(handle)].mEntity;
    if (e && e->mHandle == handle && IsAlive(e) && e->GetTypeId() == type)
        return e;
    return nullptr;
}

static inline EntityBase* FindAlive(EntityWorld* world, u32 handle) {
    if (handle == kNullHandle)
        return nullptr;
    return FindAliveEntity(world, handle);
}

// the body of the entity linked to the kTypeTargeting entity of a parameter set when it is active (0xD8)
static inline Body* LinkedBody(EntityWorld* world, const ParamSet* params) {
    EntityBase* e = FindTypedEntity(world, params->GetCounted(kTypeTargeting), kTypeTargeting);
    if (!e)
        return nullptr;
    EntityBase* l = FindAlive(world, ((Linked*)e)->mLink);
    if (!l)
        return nullptr;
    Body* b = ((Mover*)l)->mBody;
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

bool SteerMover(Steer* self, EntityWorld* world, f32 dt)
    __asm__("_Z17SteerMover12D709CP12Steer12D709CP11EntityWorldf");  // 0x71012D709C

// M: equiv.py --real --no-step-in on tools/synth/SteerMover12D709C.py: no difference, 96 % / 96 % (weak notes only
// on a left-over s7 at the Fn_7100359FEC call); 22 of 24 mutants caught. Registers and scheduling differ.
// 0x71012D709C
bool SteerMover(Steer* self, EntityWorld* world, f32 dt) {
    Output* out = (Output*)FindTyped(world, self->mMover, kTypeNavigation);
    self->mPrevVel = self->mVel;
    s32 state = Get<State>(world, self->mStateEntity)->mState;
    if (state == 2) {
        Mover* m = Get<Mover>(world, self->mMover);
        Driver* d = (Driver*)FindTyped(world, m->mDriver, kTypeCharacterPhysics);
        if (world->mFrame == 0 && d->mUnk1C0 == 0) {
            self->mVel = {0.0f, 0.0f, 0.0f};
            self->mSpeed = 0.0f;
        } else if (RecordTable* table = world->mRecords) {
            u32 h = d->mRecord;
            if (h != kNullHandle) {
                Record* r = (Record*)table->mRecords[RecordSlotOf(h)];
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
        Settings* set = self->mSettings;
        Mover* mover = Get<Mover>(world, self->mMover);
        Vec3 fwd = mover->mBody->mTransform->Forward();
        f32 speed = mover->mSpeed;
        f32 target;
        Mover* m1 = Get<Mover>(world, self->mMover);
        if (m1->mOverride) {
            target = m1->mOverrideSpeed;
        } else {
            target = set->mSpeed;
            State* st = Get<State>(world, self->mStateEntity);
            if (st->mState != 1 && !st->mFixed) {
                Body* body = Get<Mover>(world, self->mMover)->mBody;
                Body* other = LinkedBody(world, body->Params());
                if (other) {
                    OptVec3 at;
                    at.mValue = other->mTransform->mPos;
                    at.mHas = true;
                    u32 side = SameSide(world, body, &at);
                    Groups* groups = (Groups*)world->mComponentTables;
                    if (groups->mCount != 0) {
                        Vec3 to = {body->mTransform->mPos.x - at.mValue.x, 0.0f,
                                           body->mTransform->mPos.z - at.mValue.z};
                        f32 best = 6.2831855f;
                        f32 count = 1.0f;
                        for (GroupSlot *s = groups->mSlots, *sEnd = s + groups->mCount; s != sEnd; ++s) {
                            if (!s->mBucket)
                                continue;
                            for (GroupNode* n = s->mBucket->mFirst; n; n = n->mNext) {
                                if ((n->mFlags & 0xF8) != 0xD8)
                                    continue;
                                Body* nb = n->mBody;
                                if (nb->mId == body->mId)
                                    continue;
                                EntityBase* ne = FindTypedEntity(world, nb->Params()->GetSel(0x1F4352A4), 0x1F4352A4);
                                if (!ne)
                                    continue;
                                if ((SameSide(world, ((Mover*)ne)->mBody, &at) ^ side) & 1)
                                    continue;
                                Transform* t = ((Mover*)ne)->mBody->mTransform;
                                Vec3 p = {t->mPos.x - at.mValue.x, 0.0f, t->mPos.z - at.mValue.z};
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
        State* st = (State*)FindTyped(world, self->mStateEntity, 0x1F4352A4);
        self->mVel = Scale(fwd, self->mSpeed);
        Transform* tr = mover->mBody->mTransform;
        Vec3 pos = tr->mPos;
        Vec3 goal = mover->mHasTarget ? mover->mTarget : pos;
        Vec3 d = {goal.x - pos.x, goal.y - pos.y, goal.z - pos.z};
        if (CanNormalize(d)) {
            s32 s = st->mState;
            if ((u32)s <= 5 && (1 << s) & 0x32) {
                self->mVel = Scale(NormalizedInline(d), self->mSpeed);
            } else {
                Mover* m2 = Get<Mover>(world, self->mMover);
                TurnSource* ts = Get<TurnSource>(world, m2->mTurnSource);
                f32 maxTurn = (*ts->mRate)->mRate * dt * 0.017453292f;
                f32 angle = AngleBetween(fwd, d);
                Vec3 n = NormalizedInline(d);
                if (angle > maxTurn) {
                    Vec3 c = Cross(fwd, n);
                    if (CanNormalize(c)) {
                        Vec3 axis = NormalizedInline(c);
                        Vec3 u = Cross(axis, fwd);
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
            Vec3 up = Scale(Vec3{0.0f, 1.0f, 0.0f}, k);
            Vec3 v = {self->mVel.x, 0.0f, self->mVel.z};
            self->mVel = Add(up, v);
        }
    }
    if (EntityBase* c = FindTyped(world, self->mCorrector, kTypeAvoider)) {
        f32 xz[2] = {self->mVel.x, self->mVel.z};
        OptVec2 r = Correct(c, world, xz, self->mSettings->mSpeed);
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
    s32 s = Get<State>(world, self->mStateEntity)->mState;
    if ((u32)s <= 6) {
        Vec3 dir;
        bool moving = !(__builtin_fabsf(self->mSpeed) < 1e-05f);
        if ((1 << s) & 0x69) {
            if (moving)
                dir = NormalizedInline(out->mVel);
            else
                dir = Get<Mover>(world, self->mMover)->mBody->mTransform->Forward();
        } else if ((1 << s) & 0x12) {
            if (moving)
                dir = NormalizedInline(out->mVel);
            else
                dir = Get<Mover>(world, self->mMover)->mBody->mTransform->Forward();
            if (Body* b = LinkedBody(world, out->mBody->Params())) {
                Transform* t = b->mTransform;
                Transform* o = out->mBody->mTransform;
                Vec3 n = SafeNormalized({t->mPos.x - o->mPos.x, 0.0f, t->mPos.z - o->mPos.z});
                if (n.z != 0.0f || n.x != 0.0f || n.y != 0.0f)
                    dir = n;
            }
        } else if (self->mSpeed <= 8.0f) {
            dir = Get<Mover>(world, self->mMover)->mBody->mTransform->Forward();
        } else {
            dir = NormalizedInline(out->mVel);
        }
        out->mDir = dir;
    }
    if (!out->mCbObj && !out->mCbFn && !out->mCbExtra) {
        Mover* m = Get<Mover>(world, self->mMover);
        Accumulator* acc = Get<Accumulator>(world, m->mAccumulator);
        acc->mCount = acc->mCount + 1.0f;
        acc->mUsed = true;
        acc->mVel = Add(out->mVel, acc->mVel);
        acc->mDir = Add(out->mDir, acc->mDir);
    }
    s32 s2 = Get<State>(world, self->mStateEntity)->mState;
    f32 turn = 0.0f;
    if (s2 < 2 || (u32)(s2 - 4) <= 2) {
        Settings* set = self->mSettings;
        turn = set->mTurnCurve.Evaluate(self->mPrevVel.z * self->mVel.x - self->mVel.z * self->mPrevVel.x, nullptr);
    }
    self->mTurn = Approach(self->mTurn, turn, dt + dt);
    return true;
}
