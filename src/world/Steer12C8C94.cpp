// Computes the next velocity of a steered body (kind 0x228A335D behind self+0x18): the wanted direction
// and speed come from Fn_71012C852C; a still body or one whose resolved state (+0x115) is off gets no
// velocity. An avoider (kind 0x444959AD behind self+0x1C) may replace the wanted velocity. Mode 0 eases
// the speed toward the wanted one by the configured acceleration and turns the current direction toward
// the wanted one by a speed dependent rate; mode 1 turns the wanted direction from the current one, caps
// the speed by a curve of the angle between them and accelerates up to that. Finally, when the limits
// ask for it, the step is shortened so it does not overshoot the distance left to the target (or the
// anchor at +0x3B0), down to a minimum speed. Names are guesses.
// Status M: block layout and registers differ. equiv (generated inputs) 100 %/100 %, 0 different, only weak
// notes on stale frame words in executed callees; a swapped min-speed select is caught (DIFFERENT).
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"

struct AudioVec3 {
    f32 x, y, z;
};
struct Vec3f;

bool Vec3NearlyEqual(const Vec3f& a, const Vec3f& b, f32 eps);  // 0x71002570A0
f32 AngleBetween(const Vec3f& a, const Vec3f& b);               // 0x71002570E8
AudioVec3 RotateToward(const AudioVec3* a, const AudioVec3* b,
                       const f32* angle) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");  // 0x710026FD54
AudioVec3 SafeNormalized(const AudioVec3* v);                                                  // 0x710034ACF4
f32 Vec3Length(const AudioVec3* v);                                                            // 0x7100482E10
bool CanNormalizeVec(const AudioVec3* v);                                                      // 0x7100490D48
AudioVec3 Normalized(const AudioVec3* v);                                                      // 0x7100490DAC
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);                                // 0x7100018B48

extern const AudioVec3 kZero __asm__("g_71013BFA7C");
extern const f32 kStillEps __asm__("g_71013BEE0C");  // 1e-4
extern const f32 kSpeedEps __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kAngleScale __asm__("g_71013BEE04");
extern const f32 kDegToRad __asm__("g_71013BEF24");
extern f32 gTurnFalloff __asm__("g_7101A743A8");

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity(EntityTable* table,
                            u64 handle) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");  // 0x710031DF70

struct Obj;
struct Limits;
struct XformTarget {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};
struct Target {
    u8 _00[0x38];
    XformTarget* mXform;  // 0x38
};
f32 RangeLeft(Obj* self, Limits* limits, const AudioVec3* pos) __asm__("_Z9Get354C68P9Obj354C68PhS1_");  // 0x7100354C68

struct Body {
    u8 _000[0x170];
    u8 mRange[0x230 - 0x170];  // 0x170
    AudioVec3 mMotion;         // 0x230
    u8 _23C[0x398 - 0x23C];
    s32 mMode;  // 0x398
    u8 _39C[0x3B0 - 0x39C];
    AudioVec3 mAnchor;  // 0x3B0
    bool mHasAnchor;    // 0x3BC
    u8 _3BD[0x420 - 0x3BD];
    AudioVec3 mVelocity;  // 0x420
    u8 _42C[0x444 - 0x42C];
    f32 mSpeed;  // 0x444
};
Body* CastBody(EntityBase* e) __asm__("Fn_71007C0AA8");  // kind 0x228A335D

struct Avoider;
Avoider* CastAvoider(EntityBase* e) __asm__("Fn_7100F60484");  // kind 0x444959AD
struct Avoid {
    AudioVec3 mVelocity;  // 0x00
    bool mHas;            // 0x0C
    u8 _0D[0x18 - 0x0D];
};
struct World {
    u8 _00[0x38];
    u8 mTable[0x10];  // 0x38
};
Avoid AskAvoider(Avoider* a, World* world, const AudioVec3* wanted, f32 maxSpeed) __asm__("Fn_7100359F50");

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

void Wanted(Self* self, World* world, AudioVec3* dir, f32* speed, AudioVec3* facing) __asm__("Fn_71012C852C");
f32 MaxSpeed(Self* self, World* world) __asm__("Fn_71012C7E10");
State* GetState(Self* self, World* world) __asm__("fn_71012C8934");
Limits* GetLimits(Self* self, World* world) __asm__("fn_71012C84B4");
Target* GetTarget(Self* self, World* world) __asm__("Fn_71012C6B38");
MinSpeed* GetMinSpeed(Self* self, World* world) __asm__("fn_71012C6B60");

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

static inline const Vec3f& AsVec3f(const AudioVec3& v) { return *(const Vec3f*)&v; }

static inline AudioVec3 Scaled(const AudioVec3& v, f32 s) { return {v.x * s, v.y * s, v.z * s}; }

enum Mode : s32 { kEase = 0, kTurn = 1 };

// what the body is asked to do
struct Wish {
    AudioVec3 mDir;
    f32 mSpeed;
    AudioVec3 mFacing;
};

[[gnu::always_inline]] static inline void AvoidOthers(Self* self, World* world, const Body* body, f32 maxSpeed,
                                                      Wish* wish) {
    AudioVec3 wanted = Scaled(wish->mDir, wish->mSpeed);
    Avoider* avoider = CastAvoider(FindAliveEntity((EntityTable*)world->mTable, self->mAvoider));
    if (!avoider)
        return;
    Avoid other = AskAvoider(avoider, world, &wanted, maxSpeed);
    if (!other.mHas)
        return;
    if (Vec3NearlyEqual(AsVec3f(other.mVelocity), AsVec3f(kZero), kStillEps)) {
        wish->mSpeed = 0.0f;
        wish->mDir = {0.0f, 0.0f, 0.0f};
        return;
    }
    wish->mSpeed = Vec3Length(&other.mVelocity);
    wish->mDir = Scaled(other.mVelocity, FastRecip(wish->mSpeed));
    if (body->mMode == kEase)
        wish->mFacing = wish->mDir;
}

// turns toward the wanted direction; the sharper the turn, the slower
[[gnu::always_inline]] static inline void SteerTurning(const Self* self, const AudioVec3& velocity, f32 speed,
                                                       f32 maxSpeed, AudioVec3 dir, AudioVec3* outVel, f32* outSpeed,
                                                       f32 dt) {
    if (CanNormalizeVec(&dir) && CanNormalizeVec(&velocity)) {
        AudioVec3 now = Normalized(&velocity);
        f32 angle = AngleBetween(AsVec3f(dir), AsVec3f(now)) * kAngleScale * 360.0f;
        maxSpeed = maxSpeed * EvaluateCurveAt(self->mConfig->mCurve, angle, nullptr);
        f32 rate = TurnRate(speed, dt);
        dir = RotateToward(&now, &dir, &rate);
    }
    f32 next = self->mConfig->mAccel1 * dt + speed;
    next = next > maxSpeed ? maxSpeed : next;
    *outSpeed = next;
    *outVel = Scaled(dir, next);
}

[[gnu::always_inline]] static inline void SteerEasing(const Self* self, const AudioVec3& velocity, f32 speed,
                                                      const Wish& wish, AudioVec3* outVel, f32* outSpeed, f32 dt) {
    f32 accel = self->mConfig->mAccel * dt;
    f32 left = wish.mSpeed - speed;
    f32 sign = left >= 0.0f ? 1.0f : -1.0f;
    *outSpeed = accel < __builtin_fabsf(left) - 1.1920929e-07f ? accel * sign + speed : wish.mSpeed;
    AudioVec3 dir;
    if (CanNormalizeVec(&velocity) && CanNormalizeVec(&wish.mDir)) {
        AudioVec3 now = Normalized(&velocity);
        f32 rate = TurnRate(*outSpeed, dt);
        dir = RotateToward(&now, &wish.mDir, &rate);
    } else {
        f32 a = __builtin_fabsf(wish.mSpeed);
        dir = a < kSpeedEps ? AudioVec3{a, a, a} : wish.mDir;
    }
    *outVel = Scaled(dir, *outSpeed);
}

// shortens the step to the way left, but not below the minimum speed
[[gnu::always_inline]] static inline void StopAtTarget(Self* self, World* world, Body* body, Limits* limits,
                                                       bool hasAnchor, const AudioVec3& anchor, AudioVec3* outVel,
                                                       f32* outSpeed, f32 dt) {
    f32 range = RangeLeft((Obj*)body->mRange, limits, &GetTarget(self, world)->mXform->mPos);
    f32 leftSq = 3.4028235e+38f;
    if (hasAnchor) {
        const AudioVec3& pos = GetTarget(self, world)->mXform->mPos;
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
    AudioVec3 dir = SafeNormalized(outVel);
    *outVel = Scaled(dir, *outSpeed);
}

void Steer(Self* self, World* world, AudioVec3* outVel, f32* outSpeed, AudioVec3* outFacing,
           f32 dt) __asm__("_Z12Steer12C8C94P11Self12C8C94P12World12C8C94P9AudioVec3PfS4_f");  // 0x71012C8C94

// 0x71012C8C94
void Steer(Self* self, World* world, AudioVec3* outVel, f32* outSpeed, AudioVec3* outFacing, f32 dt) {
    Body* body = CastBody(FindAliveEntity((EntityTable*)world->mTable, self->mBody));
    Wish wish;
    wish.mSpeed = 0.0f;
    Wanted(self, world, &wish.mDir, &wish.mSpeed, &wish.mFacing);
    if (Vec3NearlyEqual(AsVec3f(body->mMotion), AsVec3f(kZero), kStillEps) || !GetState(self, world)->mActive) {
        *outVel = {0.0f, 0.0f, 0.0f};
        *outSpeed = 0.0f;
        *outFacing = wish.mFacing;
        return;
    }
    // copies: outVel and outSpeed may be the body's own
    bool hasAnchor = body->mHasAnchor;
    AudioVec3 anchor;
    if (hasAnchor)
        anchor = body->mAnchor;
    Limits* limits = GetLimits(self, world);
    AudioVec3 velocity = body->mVelocity;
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
