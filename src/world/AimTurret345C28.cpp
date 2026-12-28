// One step of the view of the bike's camera. It follows the direction in which the player moves: that direction is
// taken over when the player has moved far enough, or turned; the faster the player, the closer the view follows. On a
// slope the camera tilts. The right stick turns the view, and the height that the player has chosen gives the pitch.
// See camera/BikeCamera.h for what the values are. That this is the bike's camera follows from its caller,
// 0x7101374144, and from SetViewDirection, which starts the same values. Names are guesses.
// Status M: tools/synth/AimTurret345C28.py
#include <arm_neon.h>

#include "camera/BikeCamera.h"
#include "math/Vectors.h"
#include "util/FastTrig.h"

extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float asinf(float);
extern "C" float acosf(float);
extern "C" float exp2f(float);

static constexpr f32 kHalfPi = 1.5707964f;
static constexpr f32 kPi = 3.1415927f;
static constexpr f32 kTwoPi = 6.2831855f;
static constexpr f32 kToDegrees = 57.295776f;
static constexpr f32 kToRadians = 0.017453292f;
static constexpr f32 kEpsilon = 1e-5f;

// The time in which the height follows, for a new one and for one the player changes: the first at a small distance,
// the second is added at a large one
extern const f32 kHeightTime[2] __asm__("g_71013BF450");      // 0x71013BF450, 0.6, 0.2
extern const f32 kHeightTimeFar[2] __asm__("g_71013BF568");   // 0x71013BF568, 0.4, 0.4
extern const f32 kHeightPartSize[3] __asm__("g_71013BF500");  // 0x71013BF500, 60, 30, 0

f32 Smooth(CameraFilter* filter, f32 value) __asm__("Fn_71003472D0");  // 0x71003472D0
f32 YawOf(const AudioVec3* dir) __asm__("Fn_710069F440");              // 0x710069F440
AudioVec3 RotateToward(const AudioVec3* from, const AudioVec3* to, const f32* maxAngle)
    __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");  // 0x710026FD54

void UpdateBikeView(BikeCameraView* self, const AudioVec3* player, const AudioVec3* groundNormal, u32 unused,
                    u32 hasInput, f32 stickX, f32 stickY, f32 extraTurn, f32 unusedTurn, f32 sensitivity,
                    f32 dt) __asm__("Fn_7100345C28");

static inline bool IsZero(f32 x) { return __builtin_fabsf(x) < kEpsilon; }

static inline f32 ClampCosine(f32 c) { return vec::Min(vec::Max(-1.0f, c), 1.0f); }

static inline AudioVec3 RotateAround(const AudioVec3& axis, f32 angle, const AudioVec3& v) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return vec::Rotate(vec::FromAxisAngle(axis, c, s), v);
}

// of a direction with length 1
static inline f32 PitchOf(const AudioVec3& dir) {
    return vec::Min(vec::Max(-kHalfPi, asinf(ClampCosine(-dir.y))), kHalfPi);
}

static inline f32 WrapTwoPi(f32 a) {
    a = a - (f32)(s32)(a * 0.15915494f) * kTwoPi;
    if (a < 0.0f)
        a = a + kTwoPi;
    return a;
}

// whether the player has moved far enough since the last change; less is enough when they go on in about the same
// direction
static inline bool HasMoved(const BikeCameraView* self, const AudioVec3& way) {
    static constexpr f32 kSameDirection = 0.7071f;  // 45 degrees
    if (vec::Dot(way, way) < 0.01f)
        return false;
    f32 cosine = vec::Dot(self->mMoveDir, vec::SafeNormalized(way));
    if (cosine > kSameDirection)
        return true;
    f32 c = vec::Max(-1.0f, cosine);
    f32 t = c + -kSameDirection >= 0.0f ? 1.0f : (c + 1.0f) / 1.7071f;
    f32 minWay = t * -0.7f + 1.0f;
    return FastSqrt(way.y * way.y + way.x * way.x + way.z * way.z) >= minWay;
}

static inline void UpdateMoveDir(BikeCameraView* self, const AudioVec3* player, f32 dt) {
    AudioVec3 way = vec::Sub(*player, self->mTurnedAt);
    if (HasMoved(self, way)) {
        if (CanNormalize(way))
            self->mMoveDir = NormalizedInline(way);
        self->mTurnedAt = *player;
    }
    if (IsZero(dt) || IsZero(self->mTimeSinceReset + -2.0f))
        return;
    // In the first two seconds a slow player's direction is kept flat
    f32 dx = player->x - self->mPlayerPos.x;
    f32 dz = player->z - self->mPlayerPos.z;
    f32 time = vec::Max(1.5f, self->mTimeSinceReset);
    f32 late = time + -1.5f;
    f32 t = time + -2.0f >= 0.0f ? 1.0f : late + late;
    f32 byTime = 1.0f - FastSin(kHalfPi - t * kHalfPi);
    f32 speed = vec::Max(5.0f, FastSqrt(dz * dz + dx * dx) / dt);
    f32 bySpeed = speed + -10.0f >= 0.0f ? 1.0f : (speed + -5.0f) / 5.0f;
    f32 height = vec::Max(byTime, bySpeed);
    if (!IsZero(height + -1.0f)) {
        self->mMoveDir.y = height * self->mMoveDir.y;
        self->mMoveDir = vec::SafeNormalized(self->mMoveDir);
    }
}

static inline void UpdateWantedForward(BikeCameraView* self) {
    if (!CanNormalize(self->mMoveDir))
        return;
    AudioVec3 dir = NormalizedInline(self->mMoveDir);
    f32 pitch = Smooth(&self->mMovePitchFilter, PitchOf(dir) * kToDegrees) * kToRadians;
    self->mMovePitch = pitch;
    AudioVec3 right = {1.0f, 0.0f, 0.0f};
    AudioVec3 forward = {0.0f, 0.0f, 1.0f};
    self->mWantedForward = RotateAround(NormalizedInline(right), pitch, forward);
    AudioVec3 copy = dir;
    f32 yaw = YawOf(&copy) * kToDegrees * kToRadians;
    AudioVec3 up = {0.0f, 1.0f, 0.0f};
    self->mWantedForward = RotateAround(NormalizedInline(up), yaw, self->mWantedForward);
}

// turns `from` by a part of the angle to `to`
static inline AudioVec3 TurnedPart(const AudioVec3& from, const AudioVec3& to, f32 part) {
    f32 angle = acosf(ClampCosine(vec::Dot(to, from)));
    AudioVec3 axis = {from.y * to.z - to.y * from.z, from.z * to.x - to.z * from.x, from.x * to.y - to.x * from.y};
    if (!CanNormalize(axis))
        return from;
    f32 turn = part * angle;
    AudioVec3 across = vec::Cross(NormalizedInline(axis), from);
    AudioVec3 along = vec::Scale(from, cosf(turn));
    AudioVec3 side = vec::Scale(across, sinf(turn));
    return {along.x + side.x, along.y + side.y, along.z + side.z};
}

static inline void UpdateForward(BikeCameraView* self, const AudioVec3* player, f32 dt) {
    static constexpr f32 kSteep = 0.996f;
    f32 dx = player->x - self->mPlayerPos.x;
    f32 dy = player->y - self->mPlayerPos.y;
    f32 dz = player->z - self->mPlayerPos.z;
    f32 speed = vec::Max(2.0f, FastSqrt(dy * dy + dx * dx + dz * dz) / dt);
    f32 part = speed + -10.0f >= 0.0f ? 0.1f : (speed + -2.0f) * 0.125f * 0.1f;
    if (__builtin_fabsf(self->mWantedForward.y) >= kSteep || __builtin_fabsf(self->mForward.y) >= kSteep) {
        f32 turn = part * acosf(ClampCosine(vec::Dot(self->mWantedForward, self->mForward)));
        AudioVec3 r = RotateToward(&self->mForward, &self->mWantedForward, &turn);
        self->mForward.x = r.x;
        self->mForward.y = r.y;
        self->mForward.z = r.z;
        return;
    }
    // yaw and pitch on their own
    f32 wantedPitch = PitchOf(vec::SafeNormalized(self->mWantedForward));
    f32 oldPitch = PitchOf(vec::SafeNormalized(self->mForward));
    AudioVec3 wantedFlat = vec::SafeNormalized({self->mWantedForward.x, 0.0f, self->mWantedForward.z});
    AudioVec3 oldFlat = vec::SafeNormalized({self->mForward.x, 0.0f, self->mForward.z});
    AudioVec3 flat = TurnedPart(oldFlat, wantedFlat, part);
    f32 zero = flat.y * 0.0f;
    AudioVec3 side = {flat.z - zero, 0.0f, flat.y * 0.0f - flat.x};
    f32 pitch = part * (wantedPitch - oldPitch) + oldPitch;
    AudioVec3 axis = vec::SafeNormalized(vec::SafeNormalized(side));
    self->mForward = RotateAround(axis, pitch, flat);
}

// how far the camera tilts on a slope, in degrees
static inline f32 GetSlopePitch(const BikeCameraView* self, const AudioVec3& forward, const AudioVec3* groundNormal) {
    static constexpr f32 kMax = 45.0f;
    f32 up = forward.x * 0.0f + forward.y + forward.z * 0.0f;
    if (IsZero(__builtin_fabsf(up) + -1.0f))
        return up < 0.0f ? -kMax : kMax;
    AudioVec3 flat = vec::SafeNormalized({forward.x, 0.0f, forward.z});
    f32 slopeXY = flat.x * groundNormal->x + flat.y * groundNormal->y;
    f32 angle = acosf(ClampCosine(vec::Dot(forward, flat)));
    f32 upNow = self->mForward.x * 0.0f + self->mForward.y + self->mForward.z * 0.0f;
    f32 degrees = angle * 180.0f / kPi + -5.0f;
    degrees = degrees >= 0.0f ? degrees : 0.0f;
    f32 slope = upNow < 0.0f ? flat.z * groundNormal->z + slopeXY : -(flat.z * groundNormal->z + slopeXY);
    return vec::Min(vec::Max(-kMax, degrees * (slope * 0.5f)), kMax);
}

// the stick reaches 1 at the edge of a square, not of a circle
static inline f32 SquareStickX(f32 x, f32 y) {
    if (!(IsFinite(x) && IsFinite(y) && x * x + y * y >= 1e-28f))
        return x;
    f32 inverse = 1.0f / FastSqrt(y * y + x * x);
    f32 ax = __builtin_fabsf(x * inverse), ay = __builtin_fabsf(y * inverse);
    return vec::Min(vec::Max(-1.0f, ax > ay ? x / ax : x / ay), 1.0f);
}

static inline void TurnByStick(BikeCameraView* self, f32 stickX, f32 extraTurn, f32 sensitivity, f32 dt) {
    f32 turn = dt * kHalfPi * vec::Min(vec::Max(-2.0f, -(stickX * sensitivity)), 2.0f);
    turn = turn + 0.0f;
    // 1 / 10
    float32x2_t ten = {10.0f, 1.0f};
    float32x2_t e = vrecpe_f32(ten);
    e = vmul_f32(e, vrecps_f32(e, ten));
    e = vmul_f32(e, vrecps_f32(e, ten));
    [[gnu::nodebug]] f32 perUnit = dt * vget_lane_f32(e, 0) * kHalfPi;
    f32 extra = vec::Min(vec::Max(-100.0f, -extraTurn), 100.0f) * perUnit;
    f32 sum = turn + extra;
    self->mWantedYaw = WrapTwoPi(self->mWantedYaw + sum);
}

// the shorter way around
static inline void FollowYaw(BikeCameraView* self, f32 dt) {
    f32 e = exp2f(dt * -45.0f);
    f32 part = 1.0f - vec::Min(e, 1.0f);
    f32 distance = __builtin_fabsf(self->mWantedYaw - self->mYaw);
    f32 sign = self->mWantedYaw < self->mYaw ? -1.0f : 1.0f;
    if (distance > kPi) {
        sign = -sign;
        distance = kTwoPi - distance;
    }
    f32 step = part * (sign * distance);
    self->mYaw = WrapTwoPi(self->mYaw + step);
}

// where x is between 0 and `end`, from 0 to 1; 1 when they are the same
static inline f32 PartOf(f32 x, f32 end) {
    f32 lo = 0.0f - end >= 0.0f ? end : 0.0f;
    f32 hi = 0.0f - end >= 0.0f ? 0.0f : end;
    if (IsZero(hi - lo))
        return 1.0f;
    return (vec::Min(vec::Max(lo, x), hi) - lo) / (hi - lo);
}

static inline void UpdateHeight(BikeCameraView* self, f32 dt) {
    const BikeCameraHeight* height = self->mUsesOtherHeight ? &self->mOtherHeight : &self->mHeight;
    f32 wanted = height->mPosition;
    f32 distance = vec::Max(10.0f, __builtin_fabsf(self->mHeightPosition - wanted));
    f32 far = distance + -50.0f >= 0.0f ? 1.0f : (distance + -10.0f) / 40.0f;
    s32 row = self->mIsHeightNew == 0;
    f32 part = PartOf(dt, kHeightTime[row] + kHeightTimeFar[row] * far);
    self->mHeightPart = 0;
    self->mHeightInPart = 0.0f;
    f32 position = (wanted - self->mHeightPosition) * part + self->mHeightPosition;
    self->mHeightPosition = position;

    s32 heightPart = 0;
    f32 inPart = position;
    if (position >= 60.0f) {
        heightPart = 1;
        self->mHeightPart = 1;
        inPart = position + -60.0f;
        if (inPart >= 30.0f) {
            heightPart = 2;
            self->mHeightPart = 2;
        } else {
            self->mHeightInPart = inPart;
        }
    } else {
        self->mHeightInPart = position;
    }
    f32 t = PartOf(inPart, kHeightPartSize[heightPart]);
    f32 degrees = heightPart == 0 ? t * -35.0f + 15.0f : heightPart == 1 ? t * -10.0f + -10.5f : 0.0f;
    self->mHeightPitch = degrees * kToRadians;
}

// 0x7100345C28
void UpdateBikeView(BikeCameraView* self, const AudioVec3* player, const AudioVec3* groundNormal, u32 unused,
                    u32 hasInput, f32 stickX, f32 stickY, f32 extraTurn, f32 unusedTurn, f32 sensitivity, f32 dt) {
    self->mTimeSinceReset = vec::Min(self->mTimeSinceReset + dt, 2.0f);
    if (self->mMode == 1) {
        UpdateMoveDir(self, player, dt);
        UpdateWantedForward(self);
        if (!IsZero(dt))
            UpdateForward(self, player, dt);
        f32 degrees = GetSlopePitch(self, self->mForward, groundNormal);
        self->mSlopePitch = Smooth(&self->mSlopePitchFilter, degrees) * kToRadians;
    }
    self->mPlayerPos = *player;
    if (self->mIsHeightNew && !self->mUsesOtherHeight &&
        !IsZero(self->mNewPitch * kToDegrees - self->mHeight.mPitch * kToDegrees))
        self->mIsHeightNew = false;
    stickX = SquareStickX(stickX, stickY);
    if ((hasInput & 0xFF) == 1)
        TurnByStick(self, stickX, extraTurn, sensitivity, dt);
    FollowYaw(self, dt);
    UpdateHeight(self, dt);
    if (self->mHasTimer) {
        f32 time = self->mTimer + dt;
        self->mTimer = time;
        if (!(time < self->mTimerEnd)) {
            self->mTimer = self->mTimerEnd;
            self->mHasTimer = false;
        }
    }
    static constexpr f32 kMinPitch = -0.34906584f, kMaxPitch = 0.2617994f;  // -20 and 15 degrees
    self->mPitch = vec::Min(vec::Max(kMinPitch, self->mHeightPitch + self->mSlopePitch), kMaxPitch);
}
