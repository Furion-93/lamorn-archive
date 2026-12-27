#pragma once
// A component that lets a spawner put copies along a spline one after the other, as something grows or runs along it.
// CurveTrack98843C moves it on, PlaceStep988948 places one copy. Names are guesses.
#include "audio/Curve.h"
#include "world/FirstLinked.h"
#include "world/Spawner.h"

struct SplineSpawnerProps {
    u8 _000[0x48];
    SoundCurve mProgress;     // 0x048, how far it has come (0 to 1) by the way that was covered
    SoundCurve mSpeed;        // 0x078, by the time, on top of mBaseSpeed
    SoundCurve mScale;        // 0x0A8, of a copy by its place on the spline
    SoundCurve mPlace;        // 0x0D8, of a copy on the spline (0 to 1)
    AudioVec3 mUp;            // 0x108
    u8 _114[4];
    f32 mSpacing;             // 0x118
    f32 mOffset;              // 0x11C
    f32 mJitter;              // 0x120, at most so far from its place along the spline
    f32 mGroundLift;          // 0x124, the ground is looked for from here
    f32 mGroundReach;         // 0x128
    f32 mYaw;                 // 0x12C, degrees
    f32 mBaseSpeed;           // 0x130
    s32 mRunsForward;         // 0x134, 0: from the end of the spline
    bool mSpreadsEvenly;      // 0x138, over the whole length instead of mSpacing
    bool mSpreadsEvenly2;     // 0x139, the same
    bool mPutsOnGround;       // 0x13A
    bool mNeedsGround;        // 0x13B, without ground there is no copy
    bool mTurnsRandomly;      // 0x13C
    bool mTurnsAlongSpline;   // 0x13D
    u8 _13E[0x141 - 0x13E];
    bool mUsesCallersTime;    // 0x141, not the time of the scene
    u8 _142;
    bool mUsesUp;             // 0x143
};
OFFSET_ASSERT(SplineSpawnerProps, mBaseSpeed, 0x130);
OFFSET_ASSERT(SplineSpawnerProps, mUsesUp, 0x143);

struct SplineFinished {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Call(void* arg, bool unk);  // +0x10
};

struct SplineProgress;

struct SplineSpawner : LinkEntityFL {
    static constexpr u32 kLinkSpline = 0xBD5EB6B5;
    static constexpr u32 kSplineClass = 0xF0240D23;
    static constexpr u32 kLinkSpawner = 0xAEF0C565;

    [[gnu::always_inline]] LinkEntityFL* FindSpline(EntityWorld* world) {
        LinkFilterFL filter = {gLinkFilterVtableFL};
        return FindFirstLinked(this, (LinkWorldFL*)world, kLinkSpline, kSplineClass, kSplineClass, &filter);
    }

    SpawnerEntity* mEntity;  // 0x20
    u8 _28[8];
    SplineSpawnerProps* mProps;  // 0x30
    u8 _38[8];
    u8 mOnFinishedArg[8];         // 0x40
    SplineFinished* mOnFinished;  // 0x48
    u8 _50[0x80 - 0x50];
    const void* mGroundFilter;  // 0x80, null: the usual one
    u8 _88[0xA0 - 0x88];
    s32 mNumCopies;             // 0xA0
    s32 mNextCopy;              // 0xA4
    f32 mWay;                   // 0xA8, covered so far
    f32 mTime;                  // 0xAC
    SplineProgress* mReports;   // 0xB0
    BlendTargetList mTargets;   // 0xB8, get the progress as their value
    bool mIsRunning;            // 0x190
};
OFFSET_ASSERT(SplineSpawner, mGroundFilter, 0x80);
OFFSET_ASSERT(SplineSpawner, mTargets, 0xB8);
OFFSET_ASSERT(SplineSpawner, mIsRunning, 0x190);

void PlaceNextCopy(SplineSpawner* self, EntityWorld* world) __asm__("fn_7100988948");  // 0x7100988948
