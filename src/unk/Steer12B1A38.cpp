// Steering of a turning walker (modes 3 and 4 = turning one way or the other): widens the turn speed
// (0x48, kept in [45, 105]) and the lean (0x4C, at least the source's minimum 0x9C and at most its maximum
// 0x90) while it is not turning yet or the target is within 15 degrees of straight down; when the walker's up
// vector is on the other side by then the turn is reversed (narrower speed and lean, flags 0x78 / 0x79, mode
// flipped), and when the target is farther off, on the wrong side, the side force (0x34) and the flags are cleared. The
// force at 0x28 is the side axis (X axis x offset to the target, normalized, signed by the mode) scaled
// by Fn_71012B2084 less its part along the walker's up vector. Names are guesses.
#include "audio/AudioVec.h"

struct Frame {
    f32 m[3][4];
};
struct Body {
    u8 _00[0x84];
    AudioVec3 mUp;  // 0x84
};
struct Limits {
    u8 _00[0x90];
    f32 mLeanMax;  // 0x90
    u8 _94[8];
    f32 mLeanMin;  // 0x9C
};
struct Walker {
    u8 _00[8];
    Limits* mLimits;  // 0x08
    u8 _10[0x20 - 0x10];
    f32 mTurning;      // 0x20
    f32 mUnk24;        // 0x24
    AudioVec3 mForce;  // 0x28
    f32 mSide[2];      // 0x34
    u8 _3C[0x48 - 0x3C];
    f32 mTurnSpeed;  // 0x48
    f32 mLean;       // 0x4C
    f32 mLeanOut;    // 0x50
    u8 _54[0x78 - 0x54];
    bool mLeft;   // 0x78
    bool mRight;  // 0x79
};

extern const AudioVec3 kDown __asm__("g_71013BFA94");  // {0, -1, 0}
extern const f32 kRadToDeg __asm__("g_71013BE4D4");    // 57.2958
f32 AngleBetween(const AudioVec3& a, const AudioVec3& b) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
AudioVec3 SafeNormalized(const AudioVec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Push(Walker* self, Body* body, const Frame* frame,
         const AudioVec3* target) __asm__("Fn_71012B2084");  // 0x71012B2084

[[gnu::always_inline]] inline f32 ClampLo(f32 a, f32 b) { return b - a >= 0.0f ? b : a; }
[[gnu::always_inline]] inline f32 ClampHi(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }

enum Side : s32 { kOneWay = 3, kOtherWay = 4 };
static constexpr f32 kMaxOff = 15.0f;  // degrees

static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

static inline AudioVec3 Column(const Frame* frame, s32 i) { return {frame->m[0][i], frame->m[1][i], frame->m[2][i]}; }

// whether something that lies ahead by that much is on the side the walker does not turn to
static inline bool IsWrongSide(f32 ahead, s32 mode) { return ahead < 0.0f ? mode == kOtherWay : mode == kOneWay; }

static inline f32 ClampTurnSpeed(f32 speed) { return ClampHi(ClampLo(speed, 45.0f), 105.0f); }

[[gnu::always_inline]] static inline void SetForce(Walker* self, s32 mode, const AudioVec3& up, const Frame* frame,
                                                   const AudioVec3& d, f32 push) {
    AudioVec3 x = Column(frame, 0);
    AudioVec3 n;
    n.x = x.y * d.z + -(d.y * x.z);
    n.y = x.z * d.x + -(d.z * x.x);
    n.z = x.x * d.y + -(d.x * x.y);
    AudioVec3 side = SafeNormalized(&n);
    self->mUnk24 = 0.0f;
    f32 k = Dot(up, side);
    f32 sx = mode == kOneWay ? side.x : -side.x;
    f32 sy = mode == kOneWay ? side.y : -side.y;
    f32 sz = mode == kOneWay ? side.z : -side.z;
    f32 px = push * sx, py = push * sy, pz = push * sz;
    f32 qx = side.x * k, qy = side.y * k, qz = side.z * k;
    self->mForce.x = px - qx;
    self->mForce.y = py - qy;
    self->mForce.z = pz - qz;
}

void Steer(Walker* self, s32 mode, Body* body, const Frame* frame, const AudioVec3* target) __asm__(
    "_Z12Steer12B1A38P13Walker12B1A38iP11Body12B1A38PK12Frame12B1A38PK9AudioVec3");

// Status M: equiv 0 different at 100 % / 100 %; one weak note on the stack word behind the vector given to
// SafeNormalized.
// 0x71012B1A38
void Steer(Walker* self, s32 mode, Body* body, const Frame* frame, const AudioVec3* target) {
    if (mode != kOneWay && mode != kOtherWay)
        return;
    AudioVec3 d;
    d.x = target->x - frame->m[0][3];
    d.y = target->y - frame->m[1][3];
    d.z = target->z - frame->m[2][3];
    AudioVec3 forward = Column(frame, 2);
    bool isTargetWrong = IsWrongSide(Dot(forward, d), mode);
    f32 off = AngleBetween(kDown, d) * kRadToDeg;
    bool isTurning = self->mTurning != 0.0f;
    f32 lean;
    if (isTurning && IsWrongSide(Dot(forward, body->mUp), mode)) {
        if (off > kMaxOff)
            return;
        self->mTurnSpeed = ClampTurnSpeed(self->mTurnSpeed + -7.5f);
        lean = ClampHi(self->mLean + -0.75f, self->mLimits->mLeanMin);
        self->mLeft = mode != kOneWay;
        self->mRight = mode == kOneWay;
        mode = mode == kOneWay ? kOtherWay : kOneWay;
    } else {
        if (isTurning && off > kMaxOff) {
            if (isTargetWrong) {
                self->mSide[0] = 0.0f;
                self->mSide[1] = 0.0f;
                self->mLeft = false;
                self->mRight = false;
            }
            return;
        }
        self->mTurnSpeed = ClampTurnSpeed(self->mTurnSpeed + 15.0f);
        lean = ClampHi(ClampLo(self->mLean + 0.75f, self->mLimits->mLeanMin), self->mLimits->mLeanMax);
    }
    self->mLeanOut = lean;
    f32 push = Push(self, body, frame, target);
    SetForce(self, mode, body->mUp, frame, d, push);
}
