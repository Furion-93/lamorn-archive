#pragma once
// The player's morph ball as far as it is known. The class name is not known. Members marked "script" are proven by a
// script function of the original (table made next to 0x7101232938): it reads or writes just them. All other names are
// guesses.
#include "effect/ValuePlace.h"
#include "game/GameVariables.h"
#include "game/PlayerAim.h"
#include "math/Types.h"
#include "util/OptionalOf.h"
#include "util/VirtualSlots.h"

struct Listener;
// a bound member function in a list
struct ListenerNode {
    u8 _00[0x10];
    ListenerNode* mNext;  // 0x10
    Listener* mObj;       // 0x18
    u64 mFn;              // 0x20, a member function pointer: address or offset in the vtable
    s64 mAdj;             // 0x28
};

// the functions of EffectModel that the ball uses, each group with its place in the vtable
struct UpdatedModel : VirtualSlots<6> {
    virtual void Update(f64 dt, s32 unk);  // +0x30
};
struct PlacedModel : VirtualSlots<32> {
    virtual void SetPosition(const Vec3* pos);  // +0x100
    virtual void Unk108();
    virtual void Unk110();
    virtual void Unk118();
    virtual void SetMovement(const OptionalOf<Vec3>* movement);  // +0x120
    virtual void ClearMovement();                          // +0x128
};
// the values of a model's parameters lie one after the other; the layout tells where each begins
struct EffectParamLayout {
    struct Param {
        u8 _00[4];
        u32 mPlace;  // 0x04, the low 11 bits: index of its first word
    };
    u8 _00[0x18];
    Param* mParams;  // 0x18
};
struct EffectModel {
    enum : u8 { kHasJobs = 1 };

    // of the parameter with this index
    [[gnu::always_inline]] u32* GetParam(s16 index) {
        return mParamValues + ValueIndexOf(mParamLayout->mParams[index].mPlace);
    }
    // it is carried along with what the ball stands on
    [[gnu::always_inline]] void SetMovement(const OptionalOf<Vec3>* movement) {
        if (movement->mHas)
            ((PlacedModel*)this)->SetMovement(movement);
        else if (mHasMovement)
            ((PlacedModel*)this)->ClearMovement();
    }
    [[gnu::always_inline]] void SetPosition(const Vec3* pos) { ((PlacedModel*)this)->SetPosition(pos); }
    [[gnu::always_inline]] void Update(f64 dt, s32 unk) { ((UpdatedModel*)this)->Update(dt, unk); }

    const void* mVtable;               // 0x000
    u8 _008[0xAC - 8];
    bool mHasMovement;                 // 0x0AC
    u8 _0AD[0x120 - 0xAD];
    EffectParamLayout* mParamLayout;   // 0x120, null: it has none
    u32* mParamValues;                 // 0x128
    u8 _130[0x178 - 0x130];
    u8 mJobFlags;                      // 0x178
};
OFFSET_ASSERT(EffectModel, mJobFlags, 0x178);

// several models that make up one effect, such as the trail
struct EffectAsset;
struct NoPlacement {
    u8 _00[0x30];
    bool mHas;  // 0x30
};
struct EffectGroup : VirtualSlots<4> {
    virtual void Update(f32 dt, const Matrix34* pose, EntityWorld* world, s32 unk);  // +0x20
    virtual void Start(AimEntity* entity, EntityWorld* world, s32 unk, EffectAsset** asset, s32 unk2, s32 unk3,
                       const NoPlacement* place);  // +0x28
    virtual void Stop(s32 unk);                    // +0x30

    struct ModelHolder {
        EffectModel* mModel;
    };
    u8 _008[0x28 - 8];
    s32 mModelCount;                   // 0x028
    ModelHolder** mModels;             // 0x030
    u8 _038[0x108 - 0x38];
    f32 mColor[4];                     // 0x108, the last one is how much of it shows
};
OFFSET_ASSERT(EffectGroup, mColor, 0x108);

struct MorphBallProps {
    u8 _000[0xBC];
    f32 mFastSpeed;                      // 0x0BC, see MorphBall::mFastTime
    u8 _0C0[0xD4 - 0xC0];
    f32 mSpinOutTime;                    // 0x0D4 (script: IsMorphBallSpinOutOver)
    u8 _0D8[0x4E8 - 0xD8];
    u8 mStraightEffects[0x5EC - 0x4E8];  // 0x4E8, descriptions of the two sets of effects
    u8 mFastEffects[0x798 - 0x5EC];      // 0x5EC
    GameVariableRef mLevels[4];          // 0x798, the game variables that raise the level of the effects
};
OFFSET_ASSERT(MorphBallProps, mLevels, 0x798);

struct MorphBall : AimComponent {
    // where the values go in an effect, -1: the effect has no such parameter
    struct EffectParams {
        s16 mColor, mUnk2, mUnk4, mUnk6, mUnk8, mUnkA, mUnkC, mUnkE, mUnk10, mPos;
    };
    struct EffectValues {
        Vec4 mColor;    // 0x00
        f32 mUnk10[6];  // 0x10
        u32 mUnk28[2];  // 0x28
        Vec3 mPos;      // 0x30
    };
    static_assert(sizeof(EffectValues) == 0x3C);
    static constexpr f32 kFadeTime = 0.5f;

    MorphBallProps* mProps;         // 0x0030
    u8 _0038[0x1A0 - 0x38];
    ListenerNode* mBeforeUpdate;    // 0x01A0
    u8 _01A8[0x1B8 - 0x1A8];
    ListenerNode* mAfterUpdate;     // 0x01B8
    u8 _01C0[0x1E8 - 0x1C0];
    ListenerNode* mAllowsTrail;     // 0x01E8, one of them is enough
    u8 _01F0[0x200 - 0x1F0];
    ListenerNode* mTrailOverrides;  // 0x0200 (script: CancelMorphBallTrailOverride), the last one gives the trail
    u8 _0208[0xCE0 - 0x208];
    s32 mBoostState;                // 0x0CE0 (script), 3: should boost, 5: boosts on
    u8 _0CE4[4];
    f32 mBoostTime;                 // 0x0CE8 (script: IsMorphBallBoostOver)
    u8 _0CEC[0xEA0 - 0xCEC];
    s32 mBoostDisabledCount;        // 0x0EA0 (script: PushMorphBallBoostDisabled)
    u8 _0EA4[0xF7C - 0xEA4];
    f32 mBounceTime;                // 0x0F7C (script: IsMorphBallBounceOver)
    f32 mBounceEnd;                 // 0x0F80
    u8 _0F84[8];
    f32 mSpinOutTime;               // 0x0F8C (script: IsMorphBallSpinOutOver)
    u8 _0F90[0x105C - 0xF90];
    bool mPausesPhysics;            // 0x105C (script: ShouldPauseMorphBallPhysics)
    u8 _105D[0x109C - 0x105D];
    Quat mStraightRotation;         // 0x109C, the last one while it rolled straight
    bool mHasStraightRotation;      // 0x10AC
    u8 _10AD[0x10D0 - 0x10AD];
    EffectModel* mEffect;           // 0x10D0
    u8 _10D8[0x1110 - 0x10D8];
    EffectGroup* mTrail;            // 0x1110
    s32 mEffectLevel;               // 0x1118, 0 to 4
    u8 _111C[4];
    u8 mStraightEffects[0xB8];      // 0x1120
    u8 mFastEffects[0xB8];          // 0x11D8
    u8 _1290[0x1340 - 0x1290];
    EffectParams mEffectParams;     // 0x1340
    EffectValues mEffectValues;     // 0x1354
    EffectParams mTrailParams;      // 0x1390
    EffectValues mTrailValues;      // 0x13A4
    u8 _13E0[0x13FC - 0x13E0];
    // each runs up to kFadeTime while it is the case and back again
    f32 mStraightTime;        // 0x13FC, rolls around its own axis
    f32 mFastTime;            // 0x1400, moves faster than mFastSpeed but not straight
    f32 mTrailOverrideTime;   // 0x1404
    bool mIsTrailOverridden;  // 0x1408 (script: CancelMorphBallTrailOverride)
    OptionalOf<Vec3> mGroundPos;    // 0x140C, where the body below it was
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
