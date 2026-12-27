// Aims a shot at a moving target. A shot without gravity flies straight at the preferred speed; it is refused when its
// direction is outside the limits of the weapon. With gravity the elevation is searched: 20 tries of
// SolveShotAtAngle, first in steps through the allowed range until one has an allowed speed, then closer and closer to
// the one whose speed is nearest to the preferred one. Names are guesses.
// Status M: REAL-EQUAL on tools/synth/AimShot3CC730.py (96 states, 98 % of the original covered).
#include "util/FastTrig.h"
#include "world/Ballistics.h"

extern const f32 kNoGravity __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5
extern const f32 kPi __asm__("g_71013BED30");         // 0x71013BED30
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float asinf(float);

struct WeaponFrame {
    Matrix34 mMatrix;  // 0x00
    bool mIsLimited;   // 0x30, the limits count, in this frame
};

struct ShotLimits {
    f32 mMinSpeed;        // 0x00
    f32 mMaxSpeed;        // 0x04
    f32 mMinElevation;    // 0x08
    f32 mMaxElevation;    // 0x0C
    f32 mConeAngle;       // 0x10, to each side; pi: any direction
    f32 mPreferredSpeed;  // 0x14

    bool HasCone() const { return mConeAngle < kPi; }
};

bool AimShot(const AudioVec3* to, const AudioVec3* velocity, const AudioVec3* acceleration, const AudioVec3* from,
             const WeaponFrame* frame, const ShotLimits* limits, AudioVec3* outVelocity, AudioVec3* outImpact,
             f32 gravity) __asm__("fn_71003CC730");

// whether `dir`, seen from above in the frame, is inside the cone around the frame's z axis
static inline bool IsInCone(const Matrix34& frame, const AudioVec3& dir, f32 coneCosSq) {
    f32 x = frame.m[0][0] * dir.x + frame.m[1][0] * dir.y + frame.m[2][0] * dir.z;
    f32 z = frame.m[0][2] * dir.x + frame.m[1][2] * dir.y + frame.m[2][2] * dir.z;
    f32 forward = x * 0.0f + z;
    return vec::SignedSquare(forward) > coneCosSq * (x * x + z * z);
}

// the height in the world of the direction that points up by `elevation` in the frame
static inline f32 HeightOfElevation(const WeaponFrame* frame, f32 elevation) {
    f32 s = sinf(elevation);
    f32 c = cosf(elevation);
    f32 y = s + 0.0f, z = c + 0.0f;
    if (!frame->mIsLimited)
        return y;
    const Matrix34& m = frame->mMatrix;
    return m.m[1][0] * 0.0f + m.m[1][1] * y + m.m[1][2] * z;
}

static inline bool IsAllowed(const WeaponFrame* frame, const ShotLimits* limits, const AudioVec3& shot) {
    f32 minHeight = FastSin(limits->mMinElevation);
    f32 maxHeight = FastSin(limits->mMaxElevation);
    AudioVec3 dir = vec::SafeNormalized(shot);
    const Matrix34& m = frame->mMatrix;
    f32 height = m.m[0][1] * dir.x + m.m[1][1] * dir.y + m.m[2][1] * dir.z;
    if (limits->HasCone() && !IsInCone(m, dir, vec::SignedSquare(FastCos(limits->mConeAngle))))
        return false;
    return !(height < minHeight || height > maxHeight);
}

static inline bool AimStraight(const AudioVec3* to, const AudioVec3* velocity, const AudioVec3* from,
                               const WeaponFrame* frame, const ShotLimits* limits, AudioVec3* outVelocity,
                               AudioVec3* outImpact) {
    if (!Intercept(from, to, velocity, outImpact, limits->mPreferredSpeed))
        return false;
    AudioVec3 shot = vec::Sub(*outImpact, *from);
    if (frame->mIsLimited && !IsAllowed(frame, limits, shot))
        return false;
    AudioVec3 dir = vec::SafeNormalized(shot);
    f32 speed = limits->mPreferredSpeed;
    outVelocity->x = dir.x * speed;
    outVelocity->y = dir.y * speed;
    outVelocity->z = dir.z * speed;
    return true;
}

// the range of elevations that is searched, and the elevation of the next try
struct ElevationSearch {
    f32 mLow, mHigh;
    f32 mMiddle;
    f32 mStep;  // until a shot is found
    f32 mAngle;
    bool mHasShot;

    // the last try was the best so far
    void Accept() {
        f32 above = mStep + mAngle;
        bool fits = !(above > mHigh);
        f32 nextAngle = fits ? above : (mHigh + mAngle) * 0.5f;
        f32 nextLow = fits ? mLow : vec::Max(mLow, mAngle - mStep);
        f32 halfHigh = mAngle < mMiddle ? mMiddle : mHigh;
        f32 halfLow = mAngle < mMiddle ? mLow : mMiddle;
        if (!mHasShot) {
            mLow = nextLow;
            mMiddle = nextAngle;
        } else {
            mHigh = halfHigh;
            mLow = halfLow;
            mMiddle = (halfHigh + halfLow) * 0.5f;
        }
        mHasShot = true;
        mAngle = mMiddle;
    }
    void Reject() {
        if (mHasShot) {
            if (mAngle < mMiddle)
                mLow = mAngle;
            else
                mHigh = mAngle;
            mAngle = (mHigh + mLow) * 0.5f;
        } else {
            mAngle = mStep + mAngle;
            if (mAngle > mHigh) {
                mStep = mStep * 0.5f;
                mAngle = mStep * 0.5f + mLow;
            }
        }
    }
};

// 0x71003CC730
bool AimShot(const AudioVec3* to, const AudioVec3* velocity, const AudioVec3* acceleration, const AudioVec3* from,
             const WeaponFrame* frame, const ShotLimits* limits, AudioVec3* outVelocity, AudioVec3* outImpact,
             f32 gravity) {
    if (__builtin_fabsf(gravity) < kNoGravity)
        return AimStraight(to, velocity, from, frame, limits, outVelocity, outImpact);

    static constexpr s32 kTries = 20;
    f32 coneCos = FastCos(limits->mConeAngle);
    f32 minSpeedSq = limits->mMinSpeed * limits->mMinSpeed;
    f32 maxSpeedSq = limits->mMaxSpeed * limits->mMaxSpeed;
    f32 preferredSq = limits->mPreferredSpeed * limits->mPreferredSpeed;
    f32 minHeight = HeightOfElevation(frame, limits->mMinElevation);
    f32 maxHeight = HeightOfElevation(frame, limits->mMaxElevation);
    ElevationSearch search;
    search.mLow = asinf(vec::Min(vec::Max(-1.0f, minHeight), 1.0f));
    search.mHigh = asinf(vec::Min(vec::Max(-1.0f, maxHeight), 1.0f));
    search.mMiddle = (search.mLow + search.mHigh) * 0.5f;
    search.mStep = search.mHigh - search.mLow;
    search.mAngle = search.mMiddle;
    search.mHasShot = false;
    f32 coneCosSq = vec::SignedSquare(coneCos);
    f32 bestError = 3.4028235e+38f;
    for (s32 i = 0; i < kTries; ++i) {
        AudioVec3 shot = {0.0f, 0.0f, 0.0f};
        AudioVec3 impact = {0.0f, 0.0f, 0.0f};
        if (SolveShotAtAngle(from, to, velocity, acceleration, &shot, &impact, search.mAngle,
                             limits->mPreferredSpeed, gravity)) {
            f32 speedSq = vec::Dot(shot, shot);
            bool isAllowed = speedSq >= minSpeedSq && speedSq <= maxSpeedSq &&
                             !(frame->mIsLimited && limits->HasCone() &&
                               !IsInCone(frame->mMatrix, vec::SafeNormalized(shot), coneCosSq));
            f32 error = __builtin_fabsf(preferredSq - speedSq);
            if (isAllowed && !(search.mHasShot && error >= bestError)) {
                *outVelocity = shot;
                *outImpact = impact;
                search.Accept();
                bestError = error;
                continue;
            }
        }
        search.Reject();
    }
    return search.mHasShot;
}
