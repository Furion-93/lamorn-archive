// The steering update of a mover: by the state of its state entity (+0x30) it takes the velocity of its
// record (state 2) or steers: the target speed (the settings' speed, slowed down when other movers of the
// same group are close in angle on the same side, or the mover's override) is reached through the
// acceleration / deceleration curves, the velocity turns toward the mover's target by at most the turn
// rate, a kTypeAvoider entity may correct it. The result goes to the kTypeNavigation entity (velocity, speed,
// facing), into the accumulator entity when that one has no callback, and the turn value approaches the
// turn curve's value by at most 2 * dt. Names are guesses.
#include "audio/AudioVec.h"
#include "audio/Curve.h"
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityLookup.h"
#include "game/EntityWorld.h"
#include "game/SteerGroups.h"
#include "math/CMath.h"
#include "math/MatrixMath.h"
#include "math/Near.h"
#include "math/Numbers.h"
#include "math/Types.h"
#include "math/Vectors.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/FastMath.h"
#include "util/OptionalOf.h"
#include "world/EntityPlace.h"

using namespace vec;

static constexpr u32 kAeronaut = kTypePsydroidAeronaut;

// the angle between two vectors, 0 when one of them is (almost) zero
static inline f32 AngleBetween(const Vec3& a, const Vec3& b) {
    f32 la = Length(a);
    f32 lb = Length(b);
    if (la > kFloatEpsilon && lb > kFloatEpsilon) {
        f32 c = Dot(a, b) / (la * lb);
        c = ClampSigned(c);
        return acosf(c);
    }
    return 0.0f;
}

struct Entity : EntityBase {};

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

struct Mover : EntityComponent {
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

struct Linked {
    u8 _00[0x120];
    u32 mLink;  // 0x120
};

struct CallbackObj;
struct Output : EntityComponent {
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

struct GroupNode : EntityComponent {
    u8 _28[0x40 - 0x28];
    GroupNode* mNext;  // 0x40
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

u32 SameSide(EntityWorld* world, const ParamSet* body, const OptionalOf<Vec3>* at) __asm__("Fn_71005EFB34");
OptVec2 Correct(EntityBase* corrector, EntityWorld* world, const f32* xz, f32 speed)
    __asm__("Fn_7100359FEC");

// the body of the entity linked to the kTypeTargeting entity of a parameter set when it is active
static inline ParamSet* LinkedBody(EntityWorld* world, const ParamSet* params) {
    EntityBase* e = FindTypedEntity(world, params->GetCounted(kTypeTargeting), kTypeTargeting);
    if (!e)
        return nullptr;
    EntityBase* l = FindLiveEntity(world, ((Linked*)e)->mLink);
    if (!l)
        return nullptr;
    ParamSet* b = ((Mover*)l)->mEntity;
    if (!b || !IsActiveState(b->mFlags))
        return nullptr;
    return b;
}

// the value approached by at most step
static inline f32 Approach(f32 value, f32 target, f32 step) {
    f32 hi = value + step;
    f32 lo = value - step;
    f32 up = Min(target, hi);
    f32 down = Max(target, lo);
    return target >= value ? up : down;
}

bool SteerMover(Steer* self, EntityWorld* world, f32 dt)
    __asm__("_Z17SteerMover12D709CP12Steer12D709CP11EntityWorldf");  // 0x71012D709C

// M: equiv.py --real --no-step-in on tools/synth/SteerMover12D709C.py: no difference, 96 % / 96 % (weak notes only
// on a left-over s7 at the Fn_7100359FEC call); 22 of 24 mutants caught. Registers and scheduling differ.
// 0x71012D709C
bool SteerMover(Steer* self, EntityWorld* world, f32 dt) {
    Output* out = (Output*)FindTypedEntityEven(world, self->mMover, kTypeNavigation);
    self->mPrevVel = self->mVel;
    s32 state = Get<State>(world, self->mStateEntity)->mState;
    if (state == 2) {
        Mover* m = Get<Mover>(world, self->mMover);
        Driver* d = (Driver*)FindTypedEntityEven(world, m->mDriver, kTypeCharacterPhysics);
        if (world->mFrame == 0 && d->mUnk1C0 == 0) {
            self->mVel = {0.0f, 0.0f, 0.0f};
            self->mSpeed = 0.0f;
        } else if (phys::World* physics = world->GetPhysics()) {
            if (phys::Body* r = physics->Find(d->mRecord)) {
                if (r->mNow.mIsGrounded == 1) {
                    self->mVel = {0.0f, 0.0f, 0.0f};
                    self->mSpeed = 0.0f;
                } else {
                    f32 x = r->mNow.mVelocity.x;
                    f32 y = r->mNow.mVelocity.y;
                    f32 z = r->mNow.mVelocity.z;
                    self->mVel.x = x;
                    self->mVel.z = z;
                    self->mSpeed = FastSqrt(z * z + x * x);
                    self->mVel.y = y;
                }
            }
        }
    } else if (state < 2 || (u32)(state - 3) < 4) {
        Settings* set = self->mSettings;
        Mover* mover = Get<Mover>(world, self->mMover);
        Vec3 fwd = ForwardOf(mover->mEntity->mPlace->mToWorld);
        f32 speed = mover->mSpeed;
        f32 target;
        Mover* m1 = Get<Mover>(world, self->mMover);
        if (m1->mOverride) {
            target = m1->mOverrideSpeed;
        } else {
            target = set->mSpeed;
            State* st = Get<State>(world, self->mStateEntity);
            if (st->mState != 1 && !st->mFixed) {
                ParamSet* body = Get<Mover>(world, self->mMover)->mEntity;
                ParamSet* other = LinkedBody(world, body);
                if (other) {
                    OptionalOf<Vec3> at;
                    at.mValue = other->mPlace->mPosition;
                    at.mHas = true;
                    u32 side = SameSide(world, body, &at);
                    Groups* groups = (Groups*)world->mComponentTables;
                    if (groups->mCount != 0) {
                        Vec3 to = {body->mPlace->mPosition.x - at.mValue.x, 0.0f,
                                           body->mPlace->mPosition.z - at.mValue.z};
                        f32 best = numbers::kTwoPi;
                        f32 count = 1.0f;
                        for (GroupSlot *s = groups->mSlots, *sEnd = s + groups->mCount; s != sEnd; ++s) {
                            if (!s->mBucket)
                                continue;
                            for (GroupNode* n = s->mBucket->mFirst; n; n = n->mNext) {
                                if (!IsActiveState(n->mFlags))
                                    continue;
                                ParamSet* nb = n->mEntity;
                                if (nb->mHandle == body->mHandle)
                                    continue;
                                EntityBase* ne = FindTypedEntity(world, nb->GetSel(kAeronaut), kAeronaut);
                                if (!ne)
                                    continue;
                                if ((SameSide(world, ((Mover*)ne)->mEntity, &at) ^ side) & 1)
                                    continue;
                                const EntityPlace* t = ((Mover*)ne)->mEntity->mPlace;
                                Vec3 p = {t->mPosition.x - at.mValue.x, 0.0f, t->mPosition.z - at.mValue.z};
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
                            f32 limit = numbers::kTwoPi / count * 0.5f;
                            if (best < limit)
                                target = (best / limit * 0.25f + 0.75f) * set->mSpeed;
                        }
                    }
                }
            }
        }
        if (IsNear(target, speed, 1e-05f)) {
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
            self->mSpeed = Min(target, v);
        }
        State* st = (State*)FindTypedEntityEven(world, self->mStateEntity, kAeronaut);
        self->mVel = fwd * self->mSpeed;
        const EntityPlace* tr = mover->mEntity->mPlace;
        Vec3 pos = tr->mPosition;
        Vec3 goal = mover->mHasTarget ? mover->mTarget : pos;
        Vec3 d = goal - pos;
        if (CanNormalize(d)) {
            s32 s = st->mState;
            if ((u32)s <= 5 && (1 << s) & 0x32) {
                self->mVel = NormalizedInline(d) * self->mSpeed;
            } else {
                Mover* m2 = Get<Mover>(world, self->mMover);
                TurnSource* ts = Get<TurnSource>(world, m2->mTurnSource);
                f32 maxTurn = (*ts->mRate)->mRate * dt * kRadiansPerDegree;
                f32 angle = AngleBetween(fwd, d);
                Vec3 n = NormalizedInline(d);
                if (angle > maxTurn) {
                    Vec3 c = Cross(fwd, n);
                    if (CanNormalize(c)) {
                        Vec3 axis = NormalizedInline(c);
                        Vec3 u = Cross(axis, fwd);
                        fwd = fwd * cosf(maxTurn) + u * sinf(maxTurn);
                    }
                    self->mVel = fwd * self->mSpeed;
                } else {
                    self->mVel = n * self->mSpeed;
                }
            }
        }
        if (st->mFixed) {
            f32 k = d.y / dt;
            Vec3 up = Vec3{0.0f, 1.0f, 0.0f} * k;
            Vec3 v = {self->mVel.x, 0.0f, self->mVel.z};
            self->mVel = up + v;
        }
    }
    if (EntityBase* c = FindTypedEntityEven(world, self->mCorrector, kTypeAvoider)) {
        f32 xz[2] = {self->mVel.x, self->mVel.z};
        OptVec2 r = Correct(c, world, xz, self->mSettings->mSpeed);
        if (r.mHas && (!IsNear(xz[0], r.x, 1e-04f) || !IsNear(xz[1], r.y, 1e-04f))) {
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
                dir = ForwardOf(Get<Mover>(world, self->mMover)->mEntity->mPlace->mToWorld);
        } else if ((1 << s) & 0x12) {
            if (moving)
                dir = NormalizedInline(out->mVel);
            else
                dir = ForwardOf(Get<Mover>(world, self->mMover)->mEntity->mPlace->mToWorld);
            if (ParamSet* b = LinkedBody(world, out->mEntity)) {
                const EntityPlace* t = b->mPlace;
                const EntityPlace* o = out->mEntity->mPlace;
                Vec3 n = SafeNormalized({t->mPosition.x - o->mPosition.x, 0.0f, t->mPosition.z - o->mPosition.z});
                if (n.z != 0.0f || n.x != 0.0f || n.y != 0.0f)
                    dir = n;
            }
        } else if (self->mSpeed <= 8.0f) {
            dir = ForwardOf(Get<Mover>(world, self->mMover)->mEntity->mPlace->mToWorld);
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
        acc->mVel = out->mVel + acc->mVel;
        acc->mDir = out->mDir + acc->mDir;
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
