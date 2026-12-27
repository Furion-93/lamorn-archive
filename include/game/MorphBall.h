#pragma once
// The player's morph ball as far as it is known. The class name is not known. Members marked "script" are proven by a
// script function of the original (table made next to 0x7101232938): it reads or writes just them. All other names are
// guesses.
#include "game/PlayerAim.h"

struct Listener;
// a bound member function in a list
struct ListenerNode {
    u8 _00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mObj;       // 0x18
    u64 mFn;              // 0x20, a member function pointer: address or offset in the vtable
    s64 mAdj;             // 0x28
};

struct AimQuat {
    f32 w, x, y, z;
};
struct AimVec4 {
    f32 x, y, z, w;
};

struct MorphBallProps {
    u8 _000[0xBC];
    f32 mFastSpeed;  // 0x0BC, see MorphBall::mFastTime
    u8 _0C0[0xD4 - 0xC0];
    f32 mSpinOutTime;  // 0x0D4 (script: IsMorphBallSpinOutOver)
    u8 _0D8[0x4E8 - 0xD8];
    u8 mStraightEffects[0x5EC - 0x4E8];  // 0x4E8, descriptions of the two sets of effects
    u8 mFastEffects[0x798 - 0x5EC];      // 0x5EC
    // the game variables that raise the level of the effects (0x14 bytes each, only the id is read here)
    struct LevelVariable {
        u32 mId;
        u8 _04[0x10];
    } mLevels[4];  // 0x798
};
OFFSET_ASSERT(MorphBallProps, mLevels, 0x798);

struct MorphBall : AimComponent {
    // where the values go in an effect, -1: the effect has no such parameter
    struct EffectParams {
        s16 mColor, mUnk2, mUnk4, mUnk6, mUnk8, mUnkA, mUnkC, mUnkE, mUnk10, mPos;
    };
    struct EffectValues {
        AimVec4 mColor;  // 0x00
        f32 mUnk10[6];   // 0x10
        u32 mUnk28[2];   // 0x28
        AimVec3 mPos;    // 0x30
    };
    static_assert(sizeof(EffectValues) == 0x3C);
    static constexpr f32 kFadeTime = 0.5f;

    MorphBallProps* mProps;  // 0x0030
    u8 _0038[0x1A0 - 0x38];
    ListenerNode* mBeforeUpdate;  // 0x01A0
    u8 _01A8[0x1B8 - 0x1A8];
    ListenerNode* mAfterUpdate;  // 0x01B8
    u8 _01C0[0x1E8 - 0x1C0];
    ListenerNode* mAllowsTrail;  // 0x01E8, one of them is enough
    u8 _01F0[0x200 - 0x1F0];
    ListenerNode* mTrailOverrides;  // 0x0200 (script: CancelMorphBallTrailOverride), the last one gives the trail
    u8 _0208[0xCE0 - 0x208];
    s32 mBoostState;  // 0x0CE0 (script), 3: should boost, 5: boosts on
    u8 _0CE4[4];
    f32 mBoostTime;  // 0x0CE8 (script: IsMorphBallBoostOver)
    u8 _0CEC[0xEA0 - 0xCEC];
    s32 mBoostDisabledCount;  // 0x0EA0 (script: PushMorphBallBoostDisabled)
    u8 _0EA4[0xF7C - 0xEA4];
    f32 mBounceTime;  // 0x0F7C (script: IsMorphBallBounceOver)
    f32 mBounceEnd;   // 0x0F80
    u8 _0F84[8];
    f32 mSpinOutTime;  // 0x0F8C (script: IsMorphBallSpinOutOver)
    u8 _0F90[0x105C - 0xF90];
    bool mPausesPhysics;  // 0x105C (script: ShouldPauseMorphBallPhysics)
    u8 _105D[0x109C - 0x105D];
    AimQuat mStraightRotation;  // 0x109C, the last one while it rolled straight
    bool mHasStraightRotation;  // 0x10AC
    u8 _10AD[0x10D0 - 0x10AD];
    void* mEffect;  // 0x10D0
    u8 _10D8[0x1110 - 0x10D8];
    void* mTrail;      // 0x1110
    s32 mEffectLevel;  // 0x1118, 0 to 4
    u8 _111C[4];
    u8 mStraightEffects[0xB8];  // 0x1120
    u8 mFastEffects[0xB8];      // 0x11D8
    u8 _1290[0x1340 - 0x1290];
    EffectParams mEffectParams;  // 0x1340
    EffectValues mEffectValues;  // 0x1354
    EffectParams mTrailParams;   // 0x1390
    EffectValues mTrailValues;   // 0x13A4
    u8 _13E0[0x13FC - 0x13E0];
    // each runs up to kFadeTime while it is the case and back again
    f32 mStraightTime;        // 0x13FC, rolls around its own axis
    f32 mFastTime;            // 0x1400, moves faster than mFastSpeed but not straight
    f32 mTrailOverrideTime;   // 0x1404
    bool mIsTrailOverridden;  // 0x1408 (script: CancelMorphBallTrailOverride)
    OptAimVec3 mGroundPos;    // 0x140C, where the body below it was
    u32 mGround;              // 0x141C, handle of that body
    u8 _1420[0x25D8 - 0x1420];
    s32 mToggleDisallowedCount;  // 0x25D8 (script: IncrementDisallowMorphBallToggle)
    u8 _25DC[0x266C - 0x25DC];
    bool mIsInMorphBall;  // 0x266C (script: IsInMorphBall)
    u8 _266D[2];
    bool mShowsTrail;  // 0x266F, needs no mAllowsTrail
    u8 _2670[0x2693 - 0x2670];
    bool mIsShown;  // 0x2693, to the camera
    u8 _2694[4];
    bool mUsesOwnTime;  // 0x2698, the time of the update, else that of the world
};
OFFSET_ASSERT(MorphBall, mTrailOverrides, 0x200);
OFFSET_ASSERT(MorphBall, mSpinOutTime, 0xF8C);
OFFSET_ASSERT(MorphBall, mEffect, 0x10D0);
OFFSET_ASSERT(MorphBall, mEffectParams, 0x1340);
OFFSET_ASSERT(MorphBall, mTrailValues, 0x13A4);
OFFSET_ASSERT(MorphBall, mStraightTime, 0x13FC);
OFFSET_ASSERT(MorphBall, mGround, 0x141C);
OFFSET_ASSERT(MorphBall, mUsesOwnTime, 0x2698);

// a body of the physics (the record behind EntityBase::mLinkHandle)
struct PhysicsBody {
    u32 mHandle;  // 0x000
    u8 _004[0x28 - 4];
    f64 mPos[3];  // 0x028
    u8 _040[0x84 - 0x40];
    AimVec3 mVelocity;  // 0x084
    AimVec3 mSpin;      // 0x090, the axis it turns around
    u8 _09C[0x120 - 0x9C];
    f64 mOrigin[3];  // 0x120, what mPos is relative to
    u32 mGround;     // 0x138, handle of the body it stands on
};
OFFSET_ASSERT(PhysicsBody, mGround, 0x138);
