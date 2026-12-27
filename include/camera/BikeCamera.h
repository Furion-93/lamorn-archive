#pragma once
// The camera that follows the player on a bike. That it is the bike's is a guess: the component it takes a value from
// (kBikeClass) is the one that the script functions BikeBoostSubflow, BikePowerSlideSubflow and FinishedBoostCombo ask.
// All other names are guesses, too; angles are in radians unless the name says degrees.
#include "audio/SoundShape.h"
#include "math/Transform.h"
#include "unk/ParamSet.h"

static constexpr u32 kBikeClass = 0xD77368BB;
static constexpr u32 kPlayerClass = 0x3FFFCCB4;      // IsInMorphBall, SummonBike, EnsureFirstPersonCameraOn
static constexpr u32 kPlayerBaseClass = 0x7AA90231;  // what it is derived from

struct FollowedPlayer {
    virtual void V00();
    virtual void V08();
    virtual u32 GetTypeId();  // +0x10
    virtual u32 GetFamily();  // +0x18
    u8 _08[0x10];
    u32 mHandle;  // 0x18
    u8 mFlags;    // 0x1C
    u8 _1D[3];
    ParamSet* mParams;  // 0x20
    u8 _28[0x140 - 0x28];
    f32 mSpeed;  // 0x140, from 25 on the camera starts at its wide end
    f32 mUnk144;
    f32 mOtherSpeed;  // 0x148, used like mSpeed
    u8 _14C[0x48C - 0x14C];
    Matrix34 mMatrix;  // 0x48C
    u8 _4BC[0x5A4 - 0x4BC];
    AudioVec3 mFocus;     // 0x5A4, the point to look at
    u32 mFocusEndsFrame;  // 0x5B0
    bool mHasFocus;       // 0x5B4
    u8 _5B5[3];
    u32 mFocusFrame;     // 0x5B8, the last frame in which it was asked for
    bool mFocusIsAsked;  // 0x5BC
};
OFFSET_ASSERT(FollowedPlayer, mFocusIsAsked, 0x5BC);

struct BikeCameraSettings {
    u8 _000[0x1C0];
    u8 mCurve1C0[0x30];  // 0x1C0
    f32 mUnk1F0;         // 0x1F0
    f32 mUnk1F4;         // 0x1F4
    f32 mUnk1F8;         // 0x1F8
    u8 _1FC[4];
    u8 mCurve200[0x30];    // 0x200
    u8 mPitchCurve[0x20];  // 0x230, a value for each pitch in degrees
    f32 mCurveMin;         // 0x250
    f32 mCurveMax;         // 0x254
    u8 _258[2];
    s8 mCurveMode;  // 0x25A, 1: limited to mCurveMin..mCurveMax, 2: wrapped into it
    u8 _25B[5];
    u8 mPitchCurve260[0x60];  // 0x260
    f32 mBlendNear;           // 0x2C0, the value of a slow bike
    f32 mBlendFar;            // 0x2C4, of a fast one
    f32 mBlendTarget;         // 0x2C8
    f32 mUnk2CC[4];           // 0x2CC
    u8 _2DC[0x2E8 - 0x2DC];
    f32 mUnk2E8;           // 0x2E8
    f32 mUnk2EC;           // 0x2EC
    f32 mMinPitchDegrees;  // 0x2F0
    f32 mMaxPitchDegrees;  // 0x2F4
    f32 mPitchDegrees;     // 0x2F8, at the start
    f32 mUnk2FCDegrees;    // 0x2FC
    f32 mUnk300;           // 0x300
};
OFFSET_ASSERT(BikeCameraSettings, mPitchCurve260, 0x260);
OFFSET_ASSERT(BikeCameraSettings, mBlendNear, 0x2C0);
OFFSET_ASSERT(BikeCameraSettings, mPitchDegrees, 0x2F8);

// the last ten values of something, a ring
struct CameraHistory {
    u32 mCount;     // 0x00
    u32 mData[20];  // 0x04, two words for each value
    u64* mFirst;    // 0x58
    u64* mNext;     // 0x60
};
static_assert(sizeof(CameraHistory) == 0x68);

struct CameraFloatList {
    s32 mCount;
    f32 mValues[10];
};

// a place on the way the camera takes from low behind the player to high above
struct BikeCameraHeight {
    f32 mPitch;     // 0x00
    f32 mPosition;  // 0x04, 0 at 15 degrees, 60 at -20 degrees, up to 90
};

// smooths a value over the last frames
struct CameraFilter {
    u8 _00[0xC0];
};

// where the camera is around the player
struct BikeCameraView {
    s32 mMode;          // 0x000, 1: it turns to where the player moves
    f32 mWantedYaw;     // 0x004
    f32 mYaw;           // 0x008, follows mWantedYaw
    f32 mPitch;         // 0x00C, the sum of mHeightPitch and mSlopePitch
    f32 mSlopePitch;    // 0x010, for driving up or down
    f32 mSetPitch;      // 0x014, what SetPitch (0x71006507E8) sets
    CameraFilter mMovePitchFilter;   // 0x018
    f32 mMovePitch;                  // 0x0D8, of the direction the player moves in
    u8 _0DC[4];
    CameraFilter mSlopePitchFilter;  // 0x0E0
    BikeCameraHeight mHeight;        // 0x1A0, where the player wants it
    u8 _1A8[8];
    f32 mHeightPitch;     // 0x1B0
    f32 mHeightPosition;  // 0x1B4, follows BikeCameraHeight::mPosition
    s32 mHeightPart;      // 0x1B8, 0: below 60, 1: below 90, 2: at the end
    f32 mHeightInPart;    // 0x1BC, how far it is in this part
    bool mHasTimer;       // 0x1C0
    u8 _1C1[3];
    f32 mTimerEnd;             // 0x1C4
    f32 mTimer;                // 0x1C8
    AudioVec3 mTurnedAt;       // 0x1CC, where the player was when mMoveDir was last changed
    AudioVec3 mMoveDir;        // 0x1D8, the direction the player moves in
    AudioVec3 mWantedForward;  // 0x1E4
    AudioVec3 mForward;        // 0x1F0, follows mWantedForward
    AudioVec3 mPlayerPos;      // 0x1FC, in the last frame
    bool mUsesOtherHeight;     // 0x208
    bool mIsHeightNew;         // 0x209, it moves there faster
    u8 _20A[2];
    f32 mNewPitch;  // 0x20C, mIsHeightNew ends when mHeight has another
    u8 _210[0xC];
    BikeCameraHeight mOtherHeight;  // 0x21C
    u8 _224[8];
    f32 mTimeSinceReset;  // 0x22C, at most 2 seconds
    u8 _230[0x270 - 0x230];
};
OFFSET_ASSERT(BikeCameraView, mMovePitch, 0xD8);
OFFSET_ASSERT(BikeCameraView, mTurnedAt, 0x1CC);
OFFSET_ASSERT(BikeCameraView, mTimeSinceReset, 0x22C);

struct BikeCamera {
    u8 _000[0x10];
    BikeCameraSettings* mSettings;  // 0x010
    BikeCameraView mView;           // 0x018
    bool mUnk288;                   // 0x288
    u8 _289[3];
    AudioVec3 mPos;  // 0x28C
    bool mHasStart;  // 0x298
    u8 _299[3];
    AudioVec3 mStart;  // 0x29C
    u32 mUnk2A8;       // 0x2A8
    u8 mUnk2AC;        // 0x2AC
    u8 _2AD[7];
    u8 mUnk2B4;  // 0x2B4
    u8 _2B5[3];
    u32 mUnk2B8;         // 0x2B8
    AudioVec3 mForward;  // 0x2BC
    u32 mUnk2C8;         // 0x2C8
    f32 mYaw;            // 0x2CC
    f32 mWantedYaw;      // 0x2D0
    u8 _2D4[4];
    u8 mPlacement[0x110];  // 0x2D8, the parameters of PlaceCamera
    u8 mBlend[0x2C];       // 0x3E8, between a slow and a fast bike
    AudioVec3 mPlayerPos;  // 0x414
    bool mUnk420;          // 0x420
    u8 _421[3];
    AudioVec3 mPlayerPos424;  // 0x424
    u8 _430[0x448 - 0x430];
    bool mHasNoFocus;  // 0x448
    u8 _449[0x490 - 0x449];
    u32 mUnk490;  // 0x490, this and the next five are reset together, with the focus
    u8 _494[4];
    u32 mUnk498;  // 0x498
    u8 _49C[8];
    u32 mUnk4A4;  // 0x4A4
    u32 mUnk4A8;  // 0x4A8
    u32 mUnk4AC;  // 0x4AC
    u8 _4B0[8];
    u32 mUnk4B8;  // 0x4B8
    u8 _4BC[4];
    CameraHistory mHistories[3];  // 0x4C0
    u8 _5F8[0x628 - 0x5F8];
    u8 mSmoothed[3][0x38];  // 0x628, values that follow others with a delay
    f32 mUnk6D0[3];         // 0x6D0
    f32 mPitchFactor;       // 0x6DC, 1 unless the pitch is steep
    f32 mUnk6E0[2];         // 0x6E0
    u8 mBikeLink[0x228];    // 0x6E8
    AudioVec3 mUnk910;      // 0x910
    f32 mFocusOffset;       // 0x91C, from the player along its forward axis
    u32 mAimState;          // 0x920
    f32 mYaws[4];           // 0x924
    u8 _934[0xA18 - 0x934];
    f32 mYawA18;  // 0xA18
    u8 _A1C[0xA6C - 0xA1C];
    CameraFloatList mListA6C;  // 0xA6C
    CameraFloatList mListA98;  // 0xA98
    u8 _AC4[0xB2C - 0xAC4];
    u32 mUnkB2C[2];  // 0xB2C
    u8 mUnkB34;      // 0xB34
    u8 _B35[3];
    AudioVec3 mPlayerPosB38;  // 0xB38
    u32 mUnkB44;              // 0xB44
    u8 mUnkB48;               // 0xB48
    u8 mUnkB49;               // 0xB49
    u8 _B4A[2];
    u32 mUnkB4C;  // 0xB4C
    u8 _B50[0xCC0 - 0xB50];
    u8 mPitch[8];       // 0xCC0, a pitch with its limits (SetPitchLimits)
    f32 mCurrentPitch;  // 0xCC8
    u8 _CCC[0xDB0 - 0xCCC];
    AudioVec3 mViewPos;       // 0xDB0
    f32 mUnkDBC[3];           // 0xDBC
    f32 mUnkDC8;              // 0xDC8
    AudioVec3 mStartViewPos;  // 0xDCC
    AudioVec3 mUnkDD8;        // 0xDD8
    u32 mUnkDE4[4];           // 0xDE4
    bool mIsReady;            // 0xDF4
};
OFFSET_ASSERT(BikeCamera, mPlacement, 0x2D8);
OFFSET_ASSERT(BikeCamera, mUnk4B8, 0x4B8);
OFFSET_ASSERT(BikeCamera, mHistories, 0x4C0);
OFFSET_ASSERT(BikeCamera, mFocusOffset, 0x91C);
OFFSET_ASSERT(BikeCamera, mListA98, 0xA98);
OFFSET_ASSERT(BikeCamera, mViewPos, 0xDB0);
OFFSET_ASSERT(BikeCamera, mIsReady, 0xDF4);

struct OptionalPitch {
    f32 mValue;  // 0x00
    bool mHas;   // 0x04
};

extern const f32 kDegToRad __asm__("g_71013BEF24");  // 0x71013BEF24

// Puts the camera behind the player at `pos` that looks along `forward`; `pitch` (or a default one) tilts it, and the
// curves give the distances for that pitch
Matrix34 PlaceCamera(const AudioVec3* pos, const AudioVec3* forward, u8* placement, const u8* curve200,
                     const u8* curve1C0, const u8* pitchCurve, const u8* pitchCurve260,
                     const OptionalPitch* pitch) __asm__("Fn_7100650C40");  // 0x7100650C40
// turns the view along `forward`, around the player
void SetViewDirection(BikeCameraView* view, const AudioVec3* forward,
                      const Matrix34* player) __asm__("Fn_7100650A3C");  // 0x7100650A3C

// Puts the camera behind the player and forgets the movements so far. Without `full` it keeps its view and pitch;
// without `pitch` it starts with the one of the settings.
void ResetBikeCamera(BikeCamera* self, void* world, const u32* playerHandle, const OptionalPitch* pitch, bool full,
                     u8 usesOtherSpeed) __asm__("_Z11Reset650338PhPvPKjPK14PitchOpt650338bh");  // 0x7100650338
