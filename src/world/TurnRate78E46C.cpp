// Turns an object while it is driven in mode 1 and exactly one of the two direction flags (+0x1B0, +0x2FC)
// is set: both records (+0x68, +0x1B4) must be in state 1 and the blocker test (Fn_7100253634) must
// pass. The turn rate (+0x30C, in radians; the sign from +0x1B0) is reset when the direction changes, or
// taken from the input curve (+0x130) of the stick value; it grows with the acceleration curve (+0x100)
// over the time (+0x310) unless a linked 0x97EE0FEA entity faces the other way and still moves fast
// shortly after the start. It is clamped to the configured degrees per second, and the object's angular
// velocity (+0xC0) gets the rotation about its local x axis, scaled. Names are guesses.
// Status M: equiv no difference at 70 % / 72 % (332 inputs); a broken flag store and a broken rotation term
// are caught. Block layout differs (the curve evaluations and the condition order).
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "graph/GraphMath.h"
#include "unk/ParamSet.h"
#include "util/Product.h"

extern const f32 kTurnEps78E46C __asm__("g_71013BEEAC");      // 1e-5
extern const f32 kStartTime78E46C __asm__("g_71013BEC88");    // 0.1
extern const f32 kFastSq78E46C __asm__("g_71013BECAC");       // 625
extern const f32 kInv360_78E46C __asm__("g_71013BED94");      // 1 / 360
extern const f32 kSpinEps78E46C __asm__("g_71013BEF94");      // 0.005

void EnsureRecords1235A20(EntityWorld* world) __asm__("Fn_710017316C");

struct Self78E46C;
bool Blocked253634(Self78E46C* self, EntityWorld* world) __asm__("Fn_7100253634");

struct Config78E46C {
    u8 _00[0x100];
    SoundCurve mAccel;  // 0x100
    SoundCurve mInput;  // 0x130
    u8 _160[0x170 - 0x160];
    f32 mMaxTurn;  // 0x170, degrees per second
};

struct Placement78E46C {
    u8 _00[8];
    f32 mFwdX;  // 0x08
    u8 _0C[0x18 - 0x0C];
    f32 mFwdY;  // 0x18
    u8 _1C[0x28 - 0x1C];
    f32 mFwdZ;  // 0x28
};

struct Self78E46C {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20, the placement at +0x38 of it
    u8 _28[8];
    Config78E46C* mConfig;  // 0x30
    u8 _38[0x68 - 0x38];
    u32 mRecordA;  // 0x68
    u8 _6C[0x1B0 - 0x6C];
    u8 mReverse;  // 0x1B0
    u8 _1B1[3];
    u32 mRecordB;  // 0x1B4
    u8 _1B8[0x2FC - 0x1B8];
    u8 mForward;  // 0x2FC
    u8 _2FD[0x30C - 0x2FD];
    f32 mRate;  // 0x30C
    f32 mTime;  // 0x310
};

struct Linked78E46C {
    u8 _00[0x20];
    const ParamSet* mParams;  // 0x20
    u8 _28[0x694 - 0x28];
    f32 mDir[3];    // 0x694
    f32 mVel[3];    // 0x6A0
};

struct QuatW {
    f32 w, x, y, z;
};

struct Driven78E46C {
    u8 _00[0x18];
    u64 mFlags;  // 0x18
    u8 _20[4];
    f32 mScale;  // 0x24
    u8 _28[0x40 - 0x28];
    QuatW mRot;  // 0x40
    u8 _50[0xC0 - 0x50];
    f32 mSpin[3];  // 0xC0
    u8 _CC[0x14C - 0xCC];
    s32 mMode;  // 0x14C
};

struct Stick78E46C {
    f32 x, y;
};

static inline bool RecordInState1(RecordTable* t, u32 h) {
    if (h == 0xFFFFFFFF)
        return false;
    u32* r = t->mRecords[h & 0x7FF];
    return r && *r == h && r[4] == 1;
}

// q * v * conj(q) (QuatRotate, src/math/Quat.cpp)
static inline void Rotate78E46C(const QuatW& q, f32 vx, f32 vy, f32 vz, f32* out) {
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    out[0] = tx * qw + qx * tw - ty * qz + qy * tz;
    out[1] = ty * qw + qy * tw - tz * qx + qz * tx;
    out[2] = tz * qw + qz * tw - tx * qy + qx * ty;
}

void TurnRate78E46C(Self78E46C* self, EntityWorld* world, Driven78E46C* obj, bool keep, const Stick78E46C* stick,
                    f32 dt) __asm__("fn_710078E46C");

// 0x710078E46C
void TurnRate78E46C(Self78E46C* self, EntityWorld* world, Driven78E46C* obj, bool keep, const Stick78E46C* stick,
                    f32 dt) {
    u8 reverse = self->mReverse;
    if (((reverse != 0) ^ (self->mForward != 0)) && obj->mMode == 1) {
        if (!world->mRecords)
            EnsureRecords1235A20(world);
        RecordTable* t = world->mRecords;
        if (RecordInState1(t, self->mRecordA) && RecordInState1(t, self->mRecordB) && !Blocked253634(self, world)) {
            f32 sign = reverse ? -1.0f : 1.0f;
            if (keep) {
                if (!(__builtin_fabsf(sign - (self->mRate >= 0.0f ? 1.0f : -1.0f)) < kTurnEps78E46C)) {
                    self->mRate = 0.0f;
                    self->mTime = 0.0f;
                }
            } else {
                f32 v = stick->y;
                if (!(__builtin_fabsf(v) < kTurnEps78E46C)) {
                    Config78E46C* cfg = self->mConfig;
                    self->mRate = sign * (cfg->mInput.Evaluate(-v, nullptr) * kGraphDegToRad);
                }
            }
            self->mTime = self->mTime + dt;
            bool coast = false;
            Linked78E46C* a =
                (Linked78E46C*)FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xD77368BB), 0xD77368BB);
            if (a) {
                const ParamSet* ps = self->mParams;
                Linked78E46C* b =
                    (Linked78E46C*)FindTypedEntityTwiceOnce(world, ps->GetCounted(0x97EE0FEA), 0x97EE0FEA);
                bool facing = false;
                if (b) {
                    Placement78E46C* p = *(Placement78E46C**)((u8*)ps + 0x38);
                    facing = b->mDir[0] * p->mFwdX + b->mDir[1] * p->mFwdY + b->mDir[2] * p->mFwdZ > 0.0f;
                }
                if ((reverse != 0) != facing && self->mTime > 0.0f && self->mTime < kStartTime78E46C) {
                    Linked78E46C* c = (Linked78E46C*)FindTypedEntityTwiceOnce(
                        world, a->mParams->GetCounted(0x97EE0FEA), 0x97EE0FEA);
                    f32 vx = 0.0f, vy = 0.0f, vz = 0.0f;
                    if (c) {
                        vx = c->mVel[0];
                        vy = c->mVel[1];
                        vz = c->mVel[2];
                    }
                    coast = vx * vx + vy * vy + vz * vz >= kFastSq78E46C;
                }
            }
            f32 rate;
            if (coast) {
                rate = self->mRate;
            } else {
                Config78E46C* cfg = self->mConfig;
                f32 r = cfg->mAccel.Evaluate(self->mTime, nullptr);
                f32 prod1 = sign * r * dt;
                rate = self->mRate + Product(prod1, kGraphDegToRad);
                self->mRate = rate;
            }
            f32 max = self->mConfig->mMaxTurn * kInv360_78E46C * kGraphTwoPi;
            rate = rate - max >= 0.0f ? max : rate;
            self->mRate = rate;
            if (__builtin_fabsf(rate) < kTurnEps78E46C)
                return;
            f32 zero = rate * 0.0f;
            f32 r[3];
            Rotate78E46C(obj->mRot, rate, zero, zero, r);
            f32 s = obj->mScale;
            f32 x = s * r[0], y = s * r[1], z = s * r[2];
            if (__builtin_fabsf(x) < kSpinEps78E46C && __builtin_fabsf(y) < kSpinEps78E46C &&
                __builtin_fabsf(z) < kSpinEps78E46C)
                return;
            obj->mFlags |= 0x800;
            obj->mSpin[0] = x + obj->mSpin[0];
            obj->mSpin[1] = y + obj->mSpin[1];
            obj->mSpin[2] = z + obj->mSpin[2];
            return;
        }
    }
    self->mRate = 0.0f;
    self->mTime = 0.0f;
}
