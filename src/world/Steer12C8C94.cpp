// Computes the next velocity of a steered body (kind kTypeNavigation behind self+0x18): the wanted direction
// and speed come from Fn_71012C852C; a still body or one whose resolved state (+0x115) is off gets no
// velocity. An avoider (kind kTypeAvoider behind self+0x1C) may replace the wanted velocity. Mode 0 eases
// the speed toward the wanted one by the configured acceleration and turns the current direction toward
// the wanted one by a speed dependent rate; mode 1 turns the wanted direction from the current one, caps
// the speed by a curve of the angle between them and accelerates up to that. Finally, when the limits
// ask for it, the step is shortened so it does not overshoot the distance left to the target (or the
// anchor at +0x3B0), down to a minimum speed. Names are guesses.
// Status M: block layout and registers differ. equiv (generated inputs) 100 %/100 %, 0 different, only weak
// notes on stale frame words in executed callees; a swapped min-speed select is caught (DIFFERENT).
#include <arm_neon.h>

#include "game/EntityWorld.h"
#include "math/Directions.h"
#include "math/Functions.h"
#include "math/Vectors.h"
#include "util/FastMath.h"

bool CanNormalizeVec(const Vec3* v);                                                      // 0x7100490D48
Vec3 Normalized(const Vec3* v);                                                      // 0x7100490DAC
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);                                // 0x7100018B48

extern const f32 kStillEps __asm__("g_71013BEE0C");  // 1e-4
extern const f32 kSpeedEps __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kAngleScale __asm__("g_71013BEE04");
extern f32 gTurnFalloff __asm__("g_7101A743A8");

struct Obj;
struct Limits;
struct XformTarget {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};
struct Target {
    u8 _00[0x38];
    XformTarget* mXform;  // 0x38
};
f32 RangeLeft(Obj* self, Limits* limits, const Vec3* pos) __asm__("_Z9Get354C68P9Obj354C68PhS1_");  // 0x7100354C68

struct Body {
    u8 _000[0x170];
    u8 mRange[0x230 - 0x170];  // 0x170
    Vec3 mMotion;              // 0x230
    u8 _23C[0x398 - 0x23C];
    s32 mMode;                 // 0x398
    u8 _39C[0x3B0 - 0x39C];
    Vec3 mAnchor;              // 0x3B0
    bool mHasAnchor;           // 0x3BC
    u8 _3BD[0x420 - 0x3BD];
    Vec3 mVelocity;            // 0x420
    u8 _42C[0x444 - 0x42C];
    f32 mSpeed;                // 0x444
};
Body* CastBody(EntityBase* e) __asm__("Fn_71007C0AA8");  // kind 0x228A335D

struct Avoider;
Avoider* CastAvoider(EntityBase* e) __asm__("Fn_7100F60484");  // kind 0x444959AD
struct Avoid {
    Vec3 mVelocity;  // 0x00
    bool mHas;       // 0x0C
    u8 _0D[0x18 - 0x0D];
};
Avoid AskAvoider(Avoider* a, EntityWorld* world, const Vec3* wanted, f32 maxSpeed) __asm__("Fn_7100359F50");

struct State {
    u8 _000[0x115];
    bool mActive;  // 0x115
};
struct LimitFlagsA8 {
    u8 _000[0xD13];
    bool mLimit;  // 0xD13
};
struct LimitFlags30 {
    u8 _00[0xB4];
    bool mForce;  // 0xB4
};
struct Limits {
    u8 _00[0x30];
    LimitFlags30* mFlags30;  // 0x30
    u8 _38[0xA8 - 0x38];
    LimitFlagsA8* mFlagsA8;  // 0xA8
};
struct MinSpeedData {
    u8 _000[0x534];
    f32 mMinSpeed;  // 0x534
};
struct MinSpeed {
    MinSpeedData* mData;
};

struct Config {
    u8 _00[0x5C];
    f32 mAccel;   // 0x5C
    f32 mAccel1;  // 0x60
    u8 _64[0x90 - 0x64];
    u8 mCurve[1];  // 0x90
};
struct Self {
    u8 _00[8];
    Config* mConfig;  // 0x08
    u8 _10[0x18 - 0x10];
    u32 mBody;     // 0x18
    u32 mAvoider;  // 0x1C
};

void Wanted(Self* self, EntityWorld* world, Vec3* dir, f32* speed, Vec3* facing) __asm__("Fn_71012C852C");
f32 MaxSpeed(Self* self, EntityWorld* world) __asm__("Fn_71012C7E10");
State* GetState(Self* self, EntityWorld* world) __asm__("fn_71012C8934");
Limits* GetLimits(Self* self, EntityWorld* world) __asm__("fn_71012C84B4");
Target* GetTarget(Self* self, EntityWorld* world) __asm__("Fn_71012C6B38");
MinSpeed* GetMinSpeed(Self* self, EntityWorld* world) __asm__("fn_71012C6B60");

// sqrt through one Newton step of the estimate, 0 for x <= 0
static inline f32 Sqrt1Step(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrsqrte_f32(v);
    uint32x2_t neg = vclez_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), neg));
    return x * vget_lane_f32(e, 0);
}

// degrees per second the direction turns at the given speed
static inline f32 TurnRate(f32 speed, f32 dt) {
    f32 a = (1.0f - (speed - 12.0f) * gTurnFalloff) * 180.0f;
    a = a - 45.0f >= 0.0f ? a : 45.0f;
    return a * dt * kDegToRad;
}

enum Mode : s32 { kEase = 0, kTurn = 1 };

// what the body is asked to do
struct Wish {
    Vec3 mDir;
    f32 mSpeed;
    Vec3 mFacing;
};

[[gnu::always_inline]] static inline void AvoidOthers(Self* self, EntityWorld* world, const Body* body, f32 maxSpeed,
                                                      Wish* wish) {
    Vec3 wanted = vec::Scale(wish->mDir, wish->mSpeed);
    Avoider* avoider = CastAvoider(FindAliveEntity(world->GetTable(), self->mAvoider));
    if (!avoider)
        return;
    Avoid other = AskAvoider(avoider, world, &wanted, maxSpeed);
    if (!other.mHas)
        return;
    if (NearlyEqual(other.mVelocity, kZero, kStillEps)) {
        wish->mSpeed = 0.0f;
        wish->mDir = {0.0f, 0.0f, 0.0f};
        return;
    }
    wish->mSpeed = Vec3Length(&other.mVelocity);
    wish->mDir = vec::Scale(other.mVelocity, FastRecip(wish->mSpeed));
    if (body->mMode == kEase)
        wish->mFacing = wish->mDir;
}

// turns toward the wanted direction; the sharper the turn, the slower
[[gnu::always_inline]] static inline void SteerTurning(const Self* self, const Vec3& velocity, f32 speed,
                                                       f32 maxSpeed, Vec3 dir, Vec3* outVel, f32* outSpeed,
                                                       f32 dt) {
    if (CanNormalizeVec(&dir) && CanNormalizeVec(&velocity)) {
        Vec3 now = Normalized(&velocity);
        f32 angle = AngleBetween(dir, now) * kAngleScale * 360.0f;
        maxSpeed = maxSpeed * EvaluateCurveAt(self->mConfig->mCurve, angle, nullptr);
        f32 rate = TurnRate(speed, dt);
        dir = RotateToward(&now, &dir, &rate);
    }
    f32 next = self->mConfig->mAccel1 * dt + speed;
    next = next > maxSpeed ? maxSpeed : next;
    *outSpeed = next;
    *outVel = vec::Scale(dir, next);
}

[[gnu::always_inline]] static inline void SteerEasing(const Self* self, const Vec3& velocity, f32 speed,
                                                      const Wish& wish, Vec3* outVel, f32* outSpeed, f32 dt) {
    f32 accel = self->mConfig->mAccel * dt;
    f32 left = wish.mSpeed - speed;
    f32 sign = left >= 0.0f ? 1.0f : -1.0f;
    *outSpeed = accel < __builtin_fabsf(left) - 1.1920929e-07f ? accel * sign + speed : wish.mSpeed;
    Vec3 dir;
    if (CanNormalizeVec(&velocity) && CanNormalizeVec(&wish.mDir)) {
        Vec3 now = Normalized(&velocity);
        f32 rate = TurnRate(*outSpeed, dt);
        dir = RotateToward(&now, &wish.mDir, &rate);
    } else {
        f32 a = __builtin_fabsf(wish.mSpeed);
        dir = a < kSpeedEps ? Vec3{a, a, a} : wish.mDir;
    }
    *outVel = vec::Scale(dir, *outSpeed);
}

// shortens the step to the way left, but not below the minimum speed
[[gnu::always_inline]] static inline void StopAtTarget(Self* self, EntityWorld* world, Body* body, Limits* limits,
                                                       bool hasAnchor, const Vec3& anchor, Vec3* outVel,
                                                       f32* outSpeed, f32 dt) {
    f32 range = RangeLeft((Obj*)body->mRange, limits, &GetTarget(self, world)->mXform->mPos);
    f32 leftSq = 3.4028235e+38f;
    if (hasAnchor) {
        const Vec3& pos = GetTarget(self, world)->mXform->mPos;
        f32 dx = pos.x - anchor.x;
        f32 dy = pos.y - anchor.y;
        f32 dz = pos.z - anchor.z;
        leftSq = dx * dx + dy * dy + dz * dz;
    }
    leftSq = range - leftSq >= 0.0f ? leftSq : range;
    f32 step = *outSpeed * dt;
    if (!(leftSq < step * step))
        return;
    f32 speed = Sqrt1Step(leftSq) / dt;
    *outSpeed = speed;
    f32 min = GetMinSpeed(self, world)->mData->mMinSpeed;
    *outSpeed = speed - min >= 0.0f ? speed : min;
    Vec3 dir = SafeNormalized(outVel);
    *outVel = vec::Scale(dir, *outSpeed);
}

void Steer(Self* self, EntityWorld* world, Vec3* outVel, f32* outSpeed, Vec3* outFacing,
           f32 dt) __asm__("_Z12Steer12C8C94P11Self12C8C94P12World12C8C94P9AudioVec3PfS4_f");  // 0x71012C8C94

// 0x71012C8C94
void Steer(Self* self, EntityWorld* world, Vec3* outVel, f32* outSpeed, Vec3* outFacing, f32 dt) {
    Body* body = CastBody(FindAliveEntity(world->GetTable(), self->mBody));
    Wish wish;
    wish.mSpeed = 0.0f;
    Wanted(self, world, &wish.mDir, &wish.mSpeed, &wish.mFacing);
    if (NearlyEqual(body->mMotion, kZero, kStillEps) || !GetState(self, world)->mActive) {
        *outVel = {0.0f, 0.0f, 0.0f};
        *outSpeed = 0.0f;
        *outFacing = wish.mFacing;
        return;
    }
    // copies: outVel and outSpeed may be the body's own
    bool hasAnchor = body->mHasAnchor;
    Vec3 anchor;
    if (hasAnchor)
        anchor = body->mAnchor;
    Limits* limits = GetLimits(self, world);
    Vec3 velocity = body->mVelocity;
    f32 speed = body->mSpeed;
    f32 maxSpeed = MaxSpeed(self, world);
    AvoidOthers(self, world, body, maxSpeed, &wish);
    if (body->mMode == kTurn)
        SteerTurning(self, velocity, speed, maxSpeed, wish.mDir, outVel, outSpeed, dt);
    else if (body->mMode == kEase)
        SteerEasing(self, velocity, speed, wish, outVel, outSpeed, dt);
    if (!limits->mFlagsA8->mLimit || limits->mFlags30->mForce)
        StopAtTarget(self, world, body, limits, hasAnchor, anchor, outVel, outSpeed, dt);
    *outFacing = wish.mFacing;
}
