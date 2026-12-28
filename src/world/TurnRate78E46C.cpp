// Turns an object while its body stands on something and exactly one of the two direction flags (+0x1B0, +0x2FC)
// is set: both records (+0x68, +0x1B4) must be in state 1 and the blocker test (Fn_7100253634) must
// pass. The turn rate (+0x30C, in radians; the sign from +0x1B0) is reset when the direction changes, or
// taken from the input curve (+0x130) of the stick value; it grows with the acceleration curve (+0x100)
// over the time (+0x310) unless a linked kTypePlayerLocomotion entity faces the other way and still moves fast
// shortly after the start. It is clamped to the configured degrees per second, and the body's turn
// (+0xC0) gets the rotation about its local x axis, scaled. Names are guesses.
// Status M: equiv no difference at 70 % / 72 % (332 inputs); a broken flag store and a broken rotation term
// are caught. Block layout differs (the curve evaluations and the condition order).
#include "audio/Curve.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "graph/GraphMath.h"
#include "math/Near.h"
#include "physics/Physics.h"
#include "unk/ParamSet.h"
#include "util/Product.h"

extern const f32 kTurnEps __asm__("g_71013BEEAC");    // 1e-5
extern const f32 kStartTime __asm__("g_71013BEC88");  // 0.1
extern const f32 kFastSq __asm__("g_71013BECAC");     // 625
extern const f32 kInv360 __asm__("g_71013BED94");     // 1 / 360
extern const f32 kSpinEps __asm__("g_71013BEF94");    // 0.005

struct Self;
bool Blocked(Self* self, EntityWorld* world) __asm__("Fn_7100253634");

struct Config {
    u8 _00[0x100];
    SoundCurve mAccel;  // 0x100
    SoundCurve mInput;  // 0x130
    u8 _160[0x170 - 0x160];
    f32 mMaxTurn;  // 0x170, degrees per second
};

struct Placement {
    u8 _00[8];
    f32 mFwdX;  // 0x08
    u8 _0C[0x18 - 0x0C];
    f32 mFwdY;  // 0x18
    u8 _1C[0x28 - 0x1C];
    f32 mFwdZ;  // 0x28
};

struct PlacedEntity {
    u8 _00[0x38];
    Placement* mPlacement;  // 0x38
};

struct Self {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20, begins the entity, see PlacedEntity
    u8 _28[8];
    Config* mConfig;          // 0x30
    u8 _38[0x68 - 0x38];
    u32 mRecordA;             // 0x68
    u8 _6C[0x1B0 - 0x6C];
    u8 mReverse;              // 0x1B0
    u8 _1B1[3];
    u32 mRecordB;             // 0x1B4
    u8 _1B8[0x2FC - 0x1B8];
    u8 mForward;              // 0x2FC
    u8 _2FD[0x30C - 0x2FD];
    f32 mRate;                // 0x30C
    f32 mTime;                // 0x310
};

struct Linked {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x694 - 0x28];
    f32 mDir[3];  // 0x694
    f32 mVel[3];  // 0x6A0
};

struct Stick {
    f32 x, y;
};

static inline bool RecordInState1(RecordTable* t, u32 h) {
    if (h == kNullHandle)
        return false;
    u32* r = t->mRecords[RecordSlotOf(h)];
    return r && *r == h && r[4] == 1;
}

// q * v * conj(q) (QuatRotate, src/math/Quat.cpp)
static inline void Rotate(const phys::Quat& q, f32 vx, f32 vy, f32 vz, f32* out) {
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    out[0] = tx * qw + qx * tw - ty * qz + qy * tz;
    out[1] = ty * qw + qy * tw - tz * qx + qz * tx;
    out[2] = tz * qw + qz * tw - tx * qy + qx * ty;
}

static inline Linked* FindLinked(EntityWorld* world, const ParamSet* params, u32 type) {
    return (Linked*)FindTypedEntityTwiceOnce(world, params->GetCounted(type), type);
}

[[gnu::always_inline]] static inline bool CanTurn(Self* self, EntityWorld* world, const phys::Body* obj) {
    if ((self->mReverse != 0) == (self->mForward != 0) || obj->mNow.mIsGrounded != 1)
        return false;
    if (!world->mRecords)
        CreatePhysics(world);
    RecordTable* table = world->mRecords;
    return RecordInState1(table, self->mRecordA) && RecordInState1(table, self->mRecordB) && !Blocked(self, world);
}

// just after the start, while the driver faces the other way and what carries it is still fast, the rate stays
[[gnu::always_inline]] static inline bool KeepsRate(Self* self, EntityWorld* world, bool isReverse) {
    Linked* carrier = FindLinked(world, self->mParams, kTypeBike);
    if (!carrier)
        return false;
    const ParamSet* params = self->mParams;
    Linked* driver = FindLinked(world, params, kTypePlayerLocomotion);
    bool isFacing = false;
    if (driver) {
        Placement* p = ((const PlacedEntity*)params)->mPlacement;
        isFacing = driver->mDir[0] * p->mFwdX + driver->mDir[1] * p->mFwdY + driver->mDir[2] * p->mFwdZ > 0.0f;
    }
    if (isReverse == isFacing || !(self->mTime > 0.0f) || !(self->mTime < kStartTime))
        return false;
    Linked* other = FindLinked(world, carrier->mParams, kTypePlayerLocomotion);
    f32 vx = 0.0f, vy = 0.0f, vz = 0.0f;
    if (other) {
        vx = other->mVel[0];
        vy = other->mVel[1];
        vz = other->mVel[2];
    }
    return vx * vx + vy * vy + vz * vz >= kFastSq;
}

// adds the turn about the object's own x axis to its turn for this step
[[gnu::always_inline]] static inline void AddSpin(phys::Body* obj, f32 rate) {
    f32 zero = rate * 0.0f;
    f32 r[3];
    Rotate(obj->mNow.mRot, rate, zero, zero, r);
    f32 scale = obj->mNow.mMass;
    f32 x = scale * r[0], y = scale * r[1], z = scale * r[2];
    if (__builtin_fabsf(x) < kSpinEps && __builtin_fabsf(y) < kSpinEps && __builtin_fabsf(z) < kSpinEps)
        return;
    phys::Vec3& turn = obj->mNow.mTurn;
    obj->mNow.mChanged |= phys::MotionState::kTurn;
    turn.x = x + turn.x;
    turn.y = y + turn.y;
    turn.z = z + turn.z;
}

void TurnRate(Self* self, EntityWorld* world, phys::Body* obj, bool keep, const Stick* stick,
              f32 dt) __asm__("fn_710078E46C");

// 0x710078E46C
void TurnRate(Self* self, EntityWorld* world, phys::Body* obj, bool keep, const Stick* stick, f32 dt) {
    bool isReverse = self->mReverse != 0;
    if (!CanTurn(self, world, obj)) {
        self->mRate = 0.0f;
        self->mTime = 0.0f;
        return;
    }
    f32 sign = isReverse ? -1.0f : 1.0f;
    if (keep) {
        f32 before = self->mRate >= 0.0f ? 1.0f : -1.0f;
        if (!IsNear(sign, before, kTurnEps)) {
            self->mRate = 0.0f;
            self->mTime = 0.0f;
        }
    } else if (!(__builtin_fabsf(stick->y) < kTurnEps)) {
        self->mRate = sign * (self->mConfig->mInput.Evaluate(-stick->y, nullptr) * kDegToRad);
    }
    self->mTime = self->mTime + dt;
    if (!KeepsRate(self, world, isReverse)) {
        f32 step = sign * self->mConfig->mAccel.Evaluate(self->mTime, nullptr) * dt;
        self->mRate = self->mRate + Product(step, kDegToRad);
    }
    f32 max = self->mConfig->mMaxTurn * kInv360 * kTwoPi;
    f32 rate = self->mRate - max >= 0.0f ? max : self->mRate;
    self->mRate = rate;
    if (!(__builtin_fabsf(rate) < kTurnEps))
        AddSpin(obj, rate);
}
