#pragma once
// What belongs to the scene of an entity: its random numbers, its key, what is drawn, the signals that tick its
// components and the queues of deferred calls. Names are guesses.
#include "types.h"
#include "util/SharedPtr.h"

struct ImageScene;

struct SceneCalls {
    u32 mRandomSeed;                 // 0x00, state of the scene's random numbers
    u8 _04[0x10 - 0x04];
    u64 mSceneKey[2];                // 0x10, what the asset loader knows the scene as
    u8 _20[0x90 - 0x20];
    TSharedPtr<ImageScene> mScene;   // 0x90, what is drawn
    u8 _A0[0x1C0 - 0xA0];
    u8 mInputTickSignal[0x100];      // 0x1C0, what reads input ticks here (CListController); see ui/Ticker.h
    u8 mTickSignal[0x100];           // 0x2C0
    u8 mSyncTickSignal[0x100];       // 0x3C0, CListController applies here what others asked for
    u8 _4C0[0xFC0 - 0x4C0];
    u8 mAnimationTickSignal[0x100];  // 0xFC0, CImageWidget moves models here
    u8 _10C0[0x12C0 - 0x10C0];
    u8 mPlacementTickSignal[0x100];  // 0x12C0, CImageWidget follows entities here
    u8 _13C0[0x3ECF - 0x13C0];
    u8 mFreezesAnimations;           // 0x3ECF, not while the next one is set
    u8 mKeepsAnimations;             // 0x3ED0
    u8 _3ED1[0x3EE8 - 0x3ED1];
    u8 mUntilDoneQueue[0x10];        // 0x3EE8, functions that are called until they return true
    u8 mUntilDoneCursor[0x10];       // 0x3EF8
    u8 _3F08[0x3F28 - 0x3F08];
    u8 mQueue[0x10];                 // 0x3F28
    u8 mCursor[0x10];                // 0x3F38
};
