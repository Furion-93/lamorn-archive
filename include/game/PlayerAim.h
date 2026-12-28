#pragma once
// The player's aiming: the free aim that moves the shot around while a target is locked, the lock-on itself and what
// they aim at. The game's class names are not known, only their ids. What a class is for comes from its script
// functions, which have the original's names:
//   FreeAim     IncrementFreeAimDisallowedCount, ClearLockOnFreeAimToggle, UpdateLockOnFreeAimToggle,
//               UpdateLockOnGyroAimEngaged
//   LockOn      HasLockOnTarget, ClearLockOnTarget, UpdateLockOnTimes, IsLockOnButtonHeld,
//   UpdateLockOnTargetForTransition PlayerInput read by every "...ButtonHeld" and "...ButtonPressedRecently"
// Members marked "script" are proven that way; all other names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

enum PlayerAimClass : u32 {
    kFreeAimClass = 0x23766EB1,
    kLockOnClass = 0xF29B7124,
    kPlayerInputClass = 0xCDF88CA0,
    kTargetableClass = 0x3254E042,       // what can be locked on to
    kTargetFinderClass = 0x7D3512D7,     // lists the targets around an entity, also for the bike's shots
    kTargetPointsClass = 0xCEAFD99C,     // the points of a target that can be aimed at
    kPlayerMoveClass = 0x97E16E10,       // read by IsPlayerTryingToMove
    kPlayerGunClass = 0x48DC4314,        // read by AllowShooting
    kFirstPersonViewClass = 0x5148C30E,  // reset by RecenterPsychicVaultAim and ClearGrappleFPSControlScaleIfNeeded
    kPointerClass = 0x4B348F82,          // gives a point on the screen
    kMoverClass = 0x0FBBDACD,
    kMoverClass2 = 0x21C57D2B,  // the same, preferred when an entity has both
};

struct AimVec2 {
    f32 x, y;
};
struct AimVec3 {
    f32 x, y, z;
};
struct AimMatrix {
    f32 m[3][4];
};
struct OptAimVec2 {
    AimVec2 mValue;
    bool mHas;  // 0x08
};
struct OptAimVec3 {
    AimVec3 mValue;
    bool mHas;  // 0x0C
};

// a curve of the settings with its limits
struct AimCurve {
    u8 _00[0x20];
    f32 mMin;  // 0x20
    f32 mMax;  // 0x24
    u8 _28[2];
    s8 mMode;  // 0x2A, 1: keep the result inside the limits, 2: wrap it into them
    u8 _2B[5];
};
static_assert(sizeof(AimCurve) == 0x30);

static constexpr u32 kNone = 0xFFFFFFFF;                // no handle, no point
extern const u32 kNoComponent __asm__("g_71013CE3C0");  // -1
// an entity with the handles of its components
struct AimEntity {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[0x38 - 0x1D];
    void* mPlacement;  // 0x38, begins with its AimMatrix
    u8 _40[0xB0 - 0x40];
    u32* mComponents;  // 0xB0, handles, parallel to both lists of classes
    u8 _B8[0xC8 - 0xB8];
    s32 mBaseClassCount;  // 0xC8
    u32* mBaseClasses;    // 0xD0
    u8 _D8[0xE8 - 0xD8];
    s32 mClassCount;  // 0xE8
    u32* mClasses;    // 0xF0

    // enabled and running
    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }
};
OFFSET_ASSERT(AimEntity, mClasses, 0xF0);

// The handle of an entity's component of a class, -1 without one. Not a member function: the compiler may read ahead
// through `this`, and then the code differs from the original's.
[[gnu::always_inline]] inline u32 GetComponent(const AimEntity* entity, u32 cls) {
    u32* classes = entity->mClasses;
    s32 n = entity->mClassCount;
    u32* end = classes + n;
    u32* it = classes;
    if (n != 0) {
        for (; it != end; it++)
            if (*it == cls)
                break;
    }
    const u32* handle = it != end ? (const u32*)((u8*)entity->mComponents + ((u8*)it - (u8*)classes)) : &kNoComponent;
    return *handle;
}

// what all of the components below begin with
struct AimComponent {
    void* mVtable;
    u8 _08[8];
    u8* mLinkOwner;  // 0x10, its links are at +0x40
    u32 mHandle;     // 0x18
    u8 mFlags;       // 0x1C
    u8 _1D[3];
    AimEntity* mEntity;  // 0x20
    u8 _28[8];
};
static_assert(sizeof(AimComponent) == 0x30);

struct AimView {
    u8 _00[0x98];
    f32 mAspect;  // 0x98, from the screen's width to its height
};
struct AimCamera {
    u8 _00[0x10];
    AimView* mView;  // 0x10
};
inline AimCamera* CameraOf(EntityWorld* world) { return *(AimCamera**)((u8*)world + 0x6F0298); }
// the entity a component belongs to
inline AimEntity* EntityOf(EntityBase* component) { return ((AimComponent*)component)->mEntity; }

// ---- the player's commands ----

struct PlayerCommand {
    f32 mSincePressed;  // 0x00 (script: "PressedRecently" is up to 0.2 s)
    bool mIsHeld;       // 0x04 (script)
    bool mIsPressed;    // 0x05, in this step
    u8 _06[2];
};
static_assert(sizeof(PlayerCommand) == 8);

struct PlayerInput : AimComponent {
    static constexpr u32 kClass = kPlayerInputClass;

    u8 _30[0xA8 - 0x30];
    s32 mCommandCount;  // 0x0A8
    u8 _AC[4];
    u32* mCommandIds;  // 0x0B0, sorted
    u8 _B8[8];
    PlayerCommand* mCommands;  // 0x0C0, parallel to mCommandIds
    u8 _C8[0x387 - 0xC8];
    bool mGyroReset;  // 0x387

    // the state of a command, null for an unknown one
    const PlayerCommand* FindCommand(u32 id) const {
        u32* it = mCommandIds;
        u32* end = mCommandIds + mCommandCount;
        long n = end - it;
        while (n > 0) {
            long half = n >> 1;
            u32* mid = it + half;
            if (*mid < id) {
                it = mid + 1;
                n = n - half - 1;
            } else {
                n = half;
            }
        }
        if (it == end || id < *it || !mCommands)
            return nullptr;
        return &mCommands[it - mCommandIds];
    }
};
OFFSET_ASSERT(PlayerInput, mGyroReset, 0x387);

struct PlayerMove : AimComponent {
    static constexpr u32 kClass = kPlayerMoveClass;
};

struct FirstPersonView : AimComponent {
    static constexpr u32 kClass = kFirstPersonViewClass;

    u8 _30[0x318 - 0x30];
    AimVec2 mTurn;  // 0x318
};
OFFSET_ASSERT(FirstPersonView, mTurn, 0x318);

// the component of PlayerGun.h as the aiming reads it; either flag stops the gun (script: AllowShooting)
struct PlayerGunState : AimComponent {
    static constexpr u32 kClass = kPlayerGunClass;

    u8 _30[0x3D6 - 0x30];
    bool mUnk3D6;  // 0x3D6
    bool mUnk3D7;  // 0x3D7
};
OFFSET_ASSERT(PlayerGunState, mUnk3D7, 0x3D7);

// ---- lock-on ----

struct LockOn : AimComponent {
    static constexpr u32 kClass = kLockOnClass;
    // how long the lock-on counts as just released
    static constexpr f32 kReleaseTime = 1.0f / 3.0f;

    u8 _30[0x124 - 0x30];
    u32 mOrbitTarget;  // 0x124, used while nothing is locked (script: IsOrbitTargetScannable)
    u8 _128[0x160 - 0x128];
    u32 mTargetable;  // 0x160, handle of the target's Targetable
    u32 mTarget;      // 0x164, handle of the locked target (script: HasLockOnTarget)
    u8 _168[0x178 - 0x168];
    u32 mTargetPoints;  // 0x178, handle of the target's points
    u8 _17C[4];
    u32 mTargetPoint;          // 0x180, which of them
    f32 mButtonHeldTime;       // 0x184 (script: UpdateLockOnTimes)
    f32 mSinceButtonReleased;  // 0x188 (script: UpdateLockOnTimes), 100 at most
    u8 _18C[0x1E1 - 0x18C];
    bool mIsButtonHeld;  // 0x1E1 (script: UpdateLockOnTargetForTransition)
};
OFFSET_ASSERT(LockOn, mTarget, 0x164);
OFFSET_ASSERT(LockOn, mIsButtonHeld, 0x1E1);

// ---- targets ----

// asks which of a target's points is nearest to a position
struct TargetPointFinder {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual u32 FindNearest(EntityWorld* world, AimEntity* entity, const AimVec3* pos);  // +0x20
};
struct TargetPoints : AimComponent {
    static constexpr u32 kClass = kTargetPointsClass;

    u8 _30[0x98 - 0x30];
    TargetPointFinder* mFinder;  // 0x98
};
OFFSET_ASSERT(TargetPoints, mFinder, 0x98);

struct TargetableProps {
    u8 _00[8];
    u32 mMask;  // 0x08, what kind of target it is
    u8 _0C[0x44 - 0x0C];
    f32 mScoreScale;  // 0x44
    f32 mScoreBonus;  // 0x48
    f32 mRadius;      // 0x4C
    f32 mMinRange;    // 0x50
    f32 mMaxRange;    // 0x54
    u8 _58[0x7B - 0x58];
    bool mUnk7B;  // 0x7B
    u8 _7C;
    bool mUnk7D[3];  // 0x7D
};

struct Targetable : AimComponent {
    static constexpr u32 kClass = kTargetableClass;

    TargetableProps* mProps;  // 0x30
};

struct ScoredTarget {
    u32 mMask;        // 0x00
    u32 mUnk04;       // 0x04
    u32 mTargetable;  // 0x08, handle
    u32 mEntity;      // 0x0C, handle
    AimVec3 mPos;     // 0x10
    f32 mScore;       // 0x1C, the smallest is the best
    f32 mSize;        // 0x20
    struct {
        bool b[3];
    } mUnk24;     // 0x24
    bool mUnk27;  // 0x27
    bool mUnk28;  // 0x28
    bool mUnk29;  // 0x29
    bool mUnk2A;  // 0x2A
};
static_assert(sizeof(ScoredTarget) == 0x2C);

// sorted by score; up to 32 targets inside, more on the heap
struct ScoredTargetList {
    static constexpr s32 kInlineCapacity = 0x20;

    s32 mCount;    // 0x000
    bool mOnHeap;  // 0x004
    u8 _005[3];
    s32 mInlineCount;  // 0x008
    ScoredTarget mInline[kInlineCapacity];  // 0x00C
    u8 _58C[4];
    s32 mHeapCount;     // 0x590
    s32 mHeapCapacity;  // 0x594
    void* mHeap;        // 0x598
    ScoredTarget* mData;  // 0x5A0

    s32 Capacity() const { return mOnHeap ? mHeapCapacity : kInlineCapacity; }
    ScoredTarget* begin() const { return mData; }
    ScoredTarget* end() const { return mData + mCount; }
    void Clear() {
        mCount = 0;
        mInlineCount = 0;
        mHeapCount = 0;
    }
};
static_assert(sizeof(ScoredTargetList) == 0x5A8);

struct TargetDirectionList {
    s32 mCount;      // 0x00
    s32 mCapacity;   // 0x04
    AimVec2* mData;  // 0x08

    // for util/VectorInsert.h
    static AimVec2* Allocate(u64 cap);
    static void Release(AimVec2* data);
};

// ---- free aim ----

// one axis of a stick or of the gyro in the settings
struct AimInputRef {
    u8 _00[0x14];
};

struct FreeAimProps {
    u8 _000[8];
    AimInputRef mStickX;  // 0x008
    AimInputRef mStickY;  // 0x01C
    AimInputRef mGyroX;   // 0x030
    AimInputRef mGyroY;   // 0x044
    u8 _058[0x6C - 0x58];
    u32 mToggleCommand;  // 0x06C (script: UpdateLockOnFreeAimToggle)
    u8 _070[0xC8 - 0x70];
    AimCurve mStickSmoothing;  // 0x0C8
    AimCurve mStickSpeed;      // 0x0F8
    u32 mFreeAimCommand;       // 0x128, free aim is allowed while it is held
    u8 _12C[0x164 - 0x12C];
    u32 mSelectCommand;  // 0x164, while it is held the aim picks points of the target
    u8 _168[0x1B4 - 0x168];
    f32 mMaxX;  // 0x1B4, the cursor's limits on the screen
    f32 mMaxY;  // 0x1B8
    u8 _1BC[0x1C8 - 0x1BC];
    // how much each part counts in a target's score
    f32 mAngleWeight;     // 0x1C8
    f32 mScreenWeight;    // 0x1CC
    f32 mDistanceWeight;  // 0x1D0
    f32 mDepthWeight;     // 0x1D4
};
OFFSET_ASSERT(FreeAimProps, mStickSmoothing, 0xC8);
OFFSET_ASSERT(FreeAimProps, mDepthWeight, 0x1D4);

struct AimOverrideTarget;
// a bound member function that may give the aim point and its target
struct AimOverride {
    AimOverrideTarget* mObj;                                                             // 0x00
    void (AimOverrideTarget::*mFn)(EntityWorld* world, OptAimVec3* point, u32* target);  // 0x08
    void* mExtra;                                                                        // 0x18

    bool IsSet() const { return mObj || mFn || mExtra; }
};

struct FreeAim : AimComponent {
    static constexpr u32 kClass = kFreeAimClass;
    static constexpr s32 kHistory = 12;

    // whether the stick moves the selection (see mStickStart and mStickStop)
    enum StickState : s32 { kStickMoving = 0, kStickResting = 1 };

    FreeAimProps* mProps;  // 0x030
    u8 _038[0x98 - 0x38];
    AimOverride mOverride;  // 0x098
    // from the screen (x and y in -1..1) to the camera's space and back
    AimMatrix mScreenToCamera;   // 0x0B8
    AimMatrix mCameraToScreen;   // 0x0E8
    AimVec3 mAimPoint;           // 0x118, what the shot goes to
    AimVec2 mPush;               // 0x124, what the target's surface moves the cursor by
    OptAimVec3 mTargetPointPos;  // 0x12C, of mTargetPoint
    OptAimVec3 mLastHit;         // 0x13C
    OptAimVec3 mHit;             // 0x14C, where the target was hit
    OptAimVec3 mSelectedPos;     // 0x15C
    u8 _16C[0x17C - 0x16C];
    OptAimVec3 mLastTargetPos;  // 0x17C
    OptAimVec3 mTargetPos;      // 0x18C
    // the target's speed in the last steps
    s32 mTargetSpeedCount;            // 0x19C
    AimVec3 mTargetSpeeds[kHistory];  // 0x1A0
    u32 mTargetSpeedIndex;            // 0x230
    s32 mHitSpeedCount;               // 0x234
    AimVec2 mHitSpeed;                // 0x238, of mHit on the screen
    u32 mHitSpeedIndex;               // 0x240
    s32 mTurnCount;                   // 0x244
    AimVec2 mTurns[kHistory];         // 0x248, the stick's in the last steps
    u32 mTurnIndex;                   // 0x2A8
    u8 _2AC[4];
    // the gyro's turns, one for each frame (a ring from mGyroBegin to mGyroEnd)
    s32 mGyroCount;             // 0x2B0
    AimVec2 mGyro[kHistory];    // 0x2B4
    AimVec2 mGyroBufferEnd[0];  // 0x314
    u8 _314[4];
    AimVec2* mGyroBegin;  // 0x318
    AimVec2* mGyroEnd;    // 0x320
    AimVec2 mGyroSum;     // 0x328, not yet a whole frame
    f32 mGyroTime;        // 0x330
    u8 _334[4];
    AimVec2 mGyroTurn;  // 0x338
    u32 mLockedTarget;  // 0x340, LockOn::mTarget
    u8 _344[4];
    u32 mUnk348;  // 0x348, a handle
    f32 mUnk34C;  // 0x34C
    u8 _350[0x35C - 0x350];
    AimVec2 mTurn;        // 0x35C, what the player asks for
    AimVec2 mLastTurn;    // 0x364, the last one that was not zero
    AimVec2 mCursorTurn;  // 0x36C
    u8 _374[4];
    AimVec2 mCursorSpeed;     // 0x378
    AimVec2 mShownCursor;     // 0x380, follows mCursor
    AimVec2 mCursor;          // 0x388, on the screen, 0 is its middle
    AimVec2 mStickTurn;       // 0x390
    f32 mTurnAngle;           // 0x398, between the last two turns
    f32 mStickStop;           // 0x39C
    f32 mStickStart;          // 0x3A0
    s32 mStickState;          // 0x3A4
    f32 mStickLength;         // 0x3A8
    f32 mSmoothStickLength;   // 0x3AC
    f32 mStickSpeed;          // 0x3B0
    f32 mCursorPause;         // 0x3B4, the cursor takes no input before it ends
    f32 mCursorPauseTime;     // 0x3B8
    f32 mCursorFollow;        // 0x3BC, how fast mShownCursor follows when it is far away
    f32 mPullTime;            // 0x3C0, the cursor is drawn to mSelectedPos until it ends
    f32 mSinceStick;          // 0x3C4
    f32 mSinceToggleCommand;  // 0x3C8 (script)
    u8 _3CC[4];
    f32 mSinceGyroReset;   // 0x3D0
    f32 mBlockedTime;      // 0x3D4, no free aim before it ends
    s32 mDisallowedCount;  // 0x3D8 (script)
    // when the cursor goes back to the middle by itself
    bool mUnk3DC;  // 0x3DC
    bool mUnk3DD;  // 0x3DD
    bool mUnk3DE;  // 0x3DE
    u8 _3DF;
    bool mIsToggled;      // 0x3E0 (script)
    bool mIsGyroEngaged;  // 0x3E1 (script)
    u8 _3E2[2];
    u32 mLastTarget;                        // 0x3E4
    u32 mTarget;                            // 0x3E8, handle of the selected Targetable
    u32 mTargetPoint;                       // 0x3EC, the selected point, -1: none
    u32 mBaseMask;                          // 0x3F0, the kinds of targets it looks for
    u32 mMask;                              // 0x3F4
    ScoredTargetList mTargets;              // 0x3F8
    TargetDirectionList mTargetDirections;  // 0x9A0, parallel to mTargets
    u8 _9B0[0xC60 - 0x9B0];
    f32 mTurnDelay;  // 0xC60, counts only while the stick is moved
    bool mIsFree;    // 0xC64, free aim without a lock
};
OFFSET_ASSERT(FreeAim, mAimPoint, 0x118);
OFFSET_ASSERT(FreeAim, mSelectedPos, 0x15C);
OFFSET_ASSERT(FreeAim, mTargetSpeedIndex, 0x230);
OFFSET_ASSERT(FreeAim, mTurnIndex, 0x2A8);
OFFSET_ASSERT(FreeAim, mGyroBegin, 0x318);
OFFSET_ASSERT(FreeAim, mCursor, 0x388);
OFFSET_ASSERT(FreeAim, mTargetPoint, 0x3EC);
OFFSET_ASSERT(FreeAim, mTargetDirections, 0x9A0);
OFFSET_ASSERT(FreeAim, mIsFree, 0xC64);

// 0x710120DF90, lists what can be aimed at: `screenPos` is where the aim is (without one the cursor), `wanted` the
// direction on the screen to look in, `mask` the kinds of targets
void ScoreTargets(FreeAim* self, EntityWorld* world, const AimVec2* wanted, const OptAimVec2* screenPos, const u32* mask, ScoredTargetList* targets, TargetDirectionList* directions) __asm__(
    "_Z18PickTargets120DF90P13Picker120DF90P11EntityWorldPK12Vec2_120DF90PK15OptVec2_120DF90PKjP17TargetList120DF"
    "90P14DirList120DF90");
