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
f32 AngleBetween(const Vec3f& a, const Vec3f& b);              // 0x71002570E8
AudioVec3 RotateToward26FD54(const AudioVec3* a, const AudioVec3* b, const f32* angle);  // 0x710026FD54
AudioVec3 SafeNormalized(const AudioVec3* v);                  // 0x710034ACF4
f32 Vec3Length(const AudioVec3* v);                            // 0x7100482E10
bool CanNormalizeVec(const AudioVec3* v);                      // 0x7100490D48
AudioVec3 Normalized(const AudioVec3* v);                      // 0x7100490DAC
f32 EvaluateCurveAt(const void* curve, f32 x, const void* unk);  // 0x7100018B48

extern const AudioVec3 kZero12C8C94 __asm__("g_71013BFA7C");
extern const f32 kStillEps12C8C94 __asm__("g_71013BEE0C");  // 1e-4
extern const f32 kSpeedEps12C8C94 __asm__("g_71013BEEAC");  // 1e-5
extern const f32 kAngleScale12C8C94 __asm__("g_71013BEE04");
extern const f32 kDegToRad12C8C94 __asm__("g_71013BEF24");
extern f32 gTurnFalloff12C8C94 __asm__("g_7101A743A8");

struct EntityTable;
struct EntityBase;
EntityBase* FindAliveEntity31DF70(EntityTable* table, u64 handle);  // 0x710031DF70

struct Obj354C68;
struct Limits12C8C94;
struct XformTarget12C8C94 {
    u8 _00[0x3C];
    AudioVec3 mPos;  // 0x3C
};
struct Target12C8C94 {
    u8 _00[0x38];
    XformTarget12C8C94* mXform;  // 0x38
};
f32 Get354C68(Obj354C68* self, Limits12C8C94* limits, const AudioVec3* pos)
    __asm__("_Z9Get354C68P9Obj354C68PhS1_");  // 0x7100354C68

struct Body12C8C94 {
    u8 _000[0x170];
    u8 mRange[0x230 - 0x170];  // 0x170
    AudioVec3 mMotion;         // 0x230
    u8 _23C[0x398 - 0x23C];
    s32 mMode;                 // 0x398
    u8 _39C[0x3B0 - 0x39C];
    AudioVec3 mAnchor;         // 0x3B0
    bool mHasAnchor;           // 0x3BC
    u8 _3BD[0x420 - 0x3BD];
    AudioVec3 mVelocity;       // 0x420
    u8 _42C[0x444 - 0x42C];
    f32 mSpeed;                // 0x444
};
Body12C8C94* CastBody12C8C94(EntityBase* e) __asm__("Fn_71007C0AA8");  // kind 0x228A335D

struct Avoider12C8C94;
Avoider12C8C94* CastAvoider12C8C94(EntityBase* e) __asm__("Fn_7100F60484");  // kind 0x444959AD
struct Avoid12C8C94 {
    AudioVec3 mVelocity;  // 0x00
    bool mHas;            // 0x0C
    u8 _0D[0x18 - 0x0D];
};
struct World12C8C94 {
    u8 _00[0x38];
    u8 mTable[0x10];  // 0x38
};
Avoid12C8C94 Avoid12C8C94Fn(Avoider12C8C94* a, World12C8C94* world, const AudioVec3* wanted, f32 maxSpeed)
    __asm__("Fn_7100359F50");

struct State12C8C94 {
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
struct Limits12C8C94 {
    u8 _00[0x30];
    LimitFlags30* mFlags30;  // 0x30
    u8 _38[0xA8 - 0x38];
    LimitFlagsA8* mFlagsA8;  // 0xA8
};
struct MinSpeedData12C8C94 {
    u8 _000[0x534];
    f32 mMinSpeed;  // 0x534
};
struct MinSpeed12C8C94 {
    MinSpeedData12C8C94* mData;
};

struct Config12C8C94 {
    u8 _00[0x5C];
    f32 mAccel;     // 0x5C
    f32 mAccel1;    // 0x60
    u8 _64[0x90 - 0x64];
    u8 mCurve[1];   // 0x90
};
struct Self12C8C94 {
    u8 _00[8];
    Config12C8C94* mConfig;  // 0x08
    u8 _10[0x18 - 0x10];
    u32 mBody;     // 0x18
    u32 mAvoider;  // 0x1C
};

void Wanted12C8C94(Self12C8C94* self, World12C8C94* world, AudioVec3* dir, f32* speed, AudioVec3* facing)
    __asm__("Fn_71012C852C");
f32 MaxSpeed12C8C94(Self12C8C94* self, World12C8C94* world) __asm__("Fn_71012C7E10");
State12C8C94* State12C8C94Fn(Self12C8C94* self, World12C8C94* world) __asm__("fn_71012C8934");
Limits12C8C94* Limits12C8C94Fn(Self12C8C94* self, World12C8C94* world) __asm__("fn_71012C84B4");
Target12C8C94* Target12C8C94Fn(Self12C8C94* self, World12C8C94* world) __asm__("Fn_71012C6B38");
MinSpeed12C8C94* MinSpeed12C8C94Fn(Self12C8C94* self, World12C8C94* world) __asm__("fn_71012C6B60");

// sqrt through one Newton step of the estimate, 0 for x <= 0
static inline f32 Sqrt1Step12C8C94(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrsqrte_f32(v);
    uint32x2_t neg = vclez_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), neg));
    return x * vget_lane_f32(e, 0);
}

// degrees per second the direction turns at the given speed
static inline f32 TurnRate12C8C94(f32 speed, f32 dt) {
    f32 a = (1.0f - (speed - 12.0f) * gTurnFalloff12C8C94) * 180.0f;
    a = a - 45.0f >= 0.0f ? a : 45.0f;
    return a * dt * kDegToRad12C8C94;
}

void Steer12C8C94(Self12C8C94* self, World12C8C94* world, AudioVec3* outVel, f32* outSpeed, AudioVec3* outFacing,
                  f32 dt);  // 0x71012C8C94

// 0x71012C8C94
void Steer12C8C94(Self12C8C94* self, World12C8C94* world, AudioVec3* outVel, f32* outSpeed, AudioVec3* outFacing,
                  f32 dt) {
    EntityTable* table = (EntityTable*)world->mTable;
    Body12C8C94* body = CastBody12C8C94(FindAliveEntity31DF70(table, self->mBody));
    AudioVec3 dir;
    f32 speed = 0.0f;
    AudioVec3 facing;
    Wanted12C8C94(self, world, &dir, &speed, &facing);
    if (Vec3NearlyEqual(*(const Vec3f*)&body->mMotion, *(const Vec3f*)&kZero12C8C94, kStillEps12C8C94) ||
        !State12C8C94Fn(self, world)->mActive) {
        outVel->x = 0.0f;
        outVel->y = 0.0f;
        outVel->z = 0.0f;
        *outSpeed = 0.0f;
    } else {
        bool hasAnchor = body->mHasAnchor;
        AudioVec3 anchor;
        if (hasAnchor)
            anchor = body->mAnchor;
        Limits12C8C94* limits = Limits12C8C94Fn(self, world);
        AudioVec3 cur = body->mVelocity;
        f32 curSpeed = body->mSpeed;
        f32 maxSpeed = MaxSpeed12C8C94(self, world);
        AudioVec3 wanted = {speed * dir.x, speed * dir.y, speed * dir.z};
        if (Avoider12C8C94* a = CastAvoider12C8C94(FindAliveEntity31DF70(table, self->mAvoider))) {
            Avoid12C8C94 r = Avoid12C8C94Fn(a, world, &wanted, maxSpeed);
            if (r.mHas) {
                if (Vec3NearlyEqual(*(const Vec3f*)&r.mVelocity, *(const Vec3f*)&kZero12C8C94,
                                    kStillEps12C8C94)) {
                    speed = 0.0f;
                    wanted = {0.0f, 0.0f, 0.0f};
                    dir = {0.0f, 0.0f, 0.0f};
                } else {
                    wanted = r.mVelocity;
                    speed = Vec3Length(&r.mVelocity);
                    f32 inv = FastRecip(speed);
                    dir = {wanted.x * inv, wanted.y * inv, wanted.z * inv};
                    if (body->mMode == 0)
                        facing = dir;
                }
            }
        }
        s32 mode = body->mMode;
        if (mode == 1) {
            if (CanNormalizeVec(&dir) && CanNormalizeVec(&cur)) {
                AudioVec3 n = Normalized(&cur);
                [[gnu::nodebug]] f32 angle = AngleBetween(*(const Vec3f*)&dir, *(const Vec3f*)&n) * kAngleScale12C8C94;
                f32 prod1 = angle * 360.0f;
                maxSpeed = maxSpeed * EvaluateCurveAt(self->mConfig->mCurve, prod1, nullptr);
                f32 rate = TurnRate12C8C94(curSpeed, dt);
                dir = RotateToward26FD54(&n, &dir, &rate);
            }
            f32 s = self->mConfig->mAccel1 * dt + curSpeed;
            s = s > maxSpeed ? maxSpeed : s;
            *outSpeed = s;
            outVel->x = dir.x * s;
            outVel->y = dir.y * s;
            outVel->z = s * dir.z;
        } else if (mode == 0) {
            f32 accel = self->mConfig->mAccel * dt;
            f32 sign = speed - curSpeed >= 0.0f ? 1.0f : -1.0f;
            *outSpeed = accel < __builtin_fabsf(speed - curSpeed) - 1.1920929e-07f ? accel * sign + curSpeed : speed;
            if (CanNormalizeVec(&cur) && CanNormalizeVec(&dir)) {
                AudioVec3 n = Normalized(&cur);
                f32 rate = TurnRate12C8C94(*outSpeed, dt);
                AudioVec3 v = RotateToward26FD54(&n, &dir, &rate);
                f32 s = *outSpeed;
                outVel->x = s * v.x;
                outVel->y = s * v.y;
                outVel->z = s * v.z;
            } else {
                f32 a = __builtin_fabsf(speed);
                AudioVec3 d = a < kSpeedEps12C8C94 ? AudioVec3{a, a, a} : dir;
                f32 s = *outSpeed;
                outVel->x = d.x * s;
                outVel->y = d.y * s;
                outVel->z = d.z * s;
            }
        }
        if (!limits->mFlagsA8->mLimit || limits->mFlags30->mForce) {
            f32 range = Get354C68((Obj354C68*)body->mRange, limits, &Target12C8C94Fn(self, world)->mXform->mPos);
            f32 d2;
            if (hasAnchor) {
                const AudioVec3& p = Target12C8C94Fn(self, world)->mXform->mPos;
                f32 dx = p.x - anchor.x;
                f32 dy = p.y - anchor.y;
                f32 dz = p.z - anchor.z;
                d2 = dx * dx + dy * dy + dz * dz;
            } else {
                d2 = 3.4028235e+38f;
            }
            d2 = range - d2 >= 0.0f ? d2 : range;
            f32 step = *outSpeed * dt;
            if (d2 < step * step) {
                f32 s = Sqrt1Step12C8C94(d2) / dt;
                *outSpeed = s;
                f32 mn = MinSpeed12C8C94Fn(self, world)->mData->mMinSpeed;
                *outSpeed = s - mn >= 0.0f ? s : mn;
                AudioVec3 n = SafeNormalized(outVel);
                f32 k = *outSpeed;
                outVel->x = k * n.x;
                outVel->y = k * n.y;
                outVel->z = k * n.z;
            }
        }
    }
    *outFacing = facing;
}
