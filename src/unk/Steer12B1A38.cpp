// Steering of a turning walker (modes 3 and 4 = turning one way or the other): widens the turn speed
// (0x48, kept in [45, 105]) and the lean (0x4C, at least the source's minimum 0x9C and at most its maximum
// 0x90) while the target lies on the turning side or ahead within 15 degrees; when it lies more than 15
// degrees off on the other side the turn is reversed (narrower speed and lean, flags 0x78 / 0x79, mode
// flipped), and when it is off on the wrong side the side force (0x34) and the flags are cleared. The
// force at 0x28 is the side axis (X axis x offset to the target, normalized, signed by the mode) scaled
// by Fn_71012B2084 less its part along the walker's up vector. Names are guesses.
#include "audio/AudioVec.h"

struct Frame12B1A38 {
    f32 m[3][4];
};
struct Body12B1A38 {
    u8 _00[0x84];
    AudioVec3 mUp;  // 0x84
};
struct Limits12B1A38 {
    u8 _00[0x90];
    f32 mLeanMax;  // 0x90
    u8 _94[8];
    f32 mLeanMin;  // 0x9C
};
struct Walker12B1A38 {
    u8 _00[8];
    Limits12B1A38* mLimits;  // 0x08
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

extern const AudioVec3 kDown12B1A38 __asm__("g_71013BFA94");  // {0, -1, 0}
extern const f32 kRadToDeg12B1A38 __asm__("g_71013BE4D4");    // 57.2958
f32 AngleBetween12B1A38(const AudioVec3& a, const AudioVec3& b) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
AudioVec3 SafeNormalized12B1A38(const AudioVec3* v) __asm__("_Z14SafeNormalizedPK9AudioVec3");
f32 Push12B1A38(Walker12B1A38* self, Body12B1A38* body, const Frame12B1A38* frame, const AudioVec3* target)
    __asm__("Fn_71012B2084");  // 0x71012B2084

[[gnu::always_inline]] inline f32 ClampLo(f32 a, f32 b) {
    return b - a >= 0.0f ? b : a;
}
[[gnu::always_inline]] inline f32 ClampHi(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

void Steer12B1A38(Walker12B1A38* self, s32 mode, Body12B1A38* body, const Frame12B1A38* frame,
                  const AudioVec3* target);

// Status M: equiv ROUNDING at 100 % / 100 %, only in the saved register slot after the d argument of
// AngleBetween (d14 in the original, d10 here); results and memory are the same.
// 0x71012B1A38
void Steer12B1A38(Walker12B1A38* self, s32 mode, Body12B1A38* body, const Frame12B1A38* frame,
                  const AudioVec3* target) {
    if ((u32)(mode - 3) > 1)
        return;
    AudioVec3 d;
    d.x = target->x - frame->m[0][3];
    d.y = target->y - frame->m[1][3];
    d.z = target->z - frame->m[2][3];
    f32 ahead = frame->m[0][2] * d.x + frame->m[1][2] * d.y + frame->m[2][2] * d.z;
    f32 angle = AngleBetween12B1A38(kDown12B1A38, d);
    bool wrongSide = ahead < 0.0f ? mode == 4 : mode == 3;
    f32 lean;
    if (self->mTurning != 0.0f) {
        f32 deg = angle * kRadToDeg12B1A38;
        const AudioVec3& up = body->mUp;
        f32 dotUp = frame->m[0][2] * up.x + frame->m[1][2] * up.y + frame->m[2][2] * up.z;
        bool other = dotUp < 0.0f ? mode == 4 : mode == 3;
        if (other) {
            if (deg > 15.0f)
                return;
            self->mTurnSpeed = ClampHi(ClampLo(self->mTurnSpeed + -7.5f, 45.0f), 105.0f);
            lean = ClampHi(self->mLean + -0.75f, self->mLimits->mLeanMin);
            self->mLeft = mode != 3;
            self->mRight = mode == 3;
            mode = mode == 3 ? 4 : 3;
            goto store;
        }
        if (deg > 15.0f) {
            if (wrongSide) {
                self->mSide[0] = 0.0f;
                self->mSide[1] = 0.0f;
                self->mLeft = false;
                self->mRight = false;
            }
            return;
        }
    }
    self->mTurnSpeed = ClampHi(ClampLo(self->mTurnSpeed + 15.0f, 45.0f), 105.0f);
    lean = ClampHi(ClampLo(self->mLean + 0.75f, self->mLimits->mLeanMin), self->mLimits->mLeanMax);
store:
    self->mLeanOut = lean;
    {
        f32 push = Push12B1A38(self, body, frame, target);
        f32 ax = frame->m[0][0], ay = frame->m[1][0], az = frame->m[2][0];
        AudioVec3 n;
        n.x = ay * d.z + -(d.y * az);
        n.y = az * d.x + -(d.z * ax);
        n.z = ax * d.y + -(d.x * ay);
        AudioVec3 r = SafeNormalized12B1A38(&n);
        const AudioVec3& up = body->mUp;
        self->mUnk24 = 0.0f;
        f32 k = up.x * r.x + up.y * r.y + up.z * r.z;
        f32 sx = mode == 3 ? r.x : -r.x;
        f32 sy = mode == 3 ? r.y : -r.y;
        f32 sz = mode == 3 ? r.z : -r.z;
        f32 px = push * sx, py = push * sy, pz = push * sz;
        f32 qx = r.x * k, qy = r.y * k, qz = r.z * k;
        self->mForce.x = px - qx;
        self->mForce.y = py - qy;
        self->mForce.z = pz - qz;
    }
}
