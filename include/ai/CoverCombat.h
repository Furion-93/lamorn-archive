#pragma once
// The component that lets an enemy fight from cover (script functions CoverCombat_...): it walks to a cover point,
// enters it in one of several ways and leaves it again. Names are guesses unless marked "script".
#include "ai/AiEntity.h"

enum CoverEntryKind : s32 {
    kEnterFromFront = 2,   // walk up to the point from the side it faces
    kEnterInPlace = 3,     // the point is right in front already
    kEnterFromBehind = 4,  // walk up to it from the other side
};

struct CoverPoint : AiComponent {
    u8 _30[0x84 - 0x30];
    u8 mEntryKinds;  // 0x84, one bit per CoverEntryKind that is possible here
};
OFFSET_ASSERT(CoverPoint, mEntryKinds, 0x84);

// has the point that an entity uses now
struct PointUser : AiComponent {
    u8 _30[8];
    u32 mPoint;  // 0x38, handle
};

struct CoverEntry {
    s32 mKind;      // 0x00, CoverEntryKind
    f32 mDistance;  // 0x04, from the point, where it starts
};

struct CoverCombatProps {
    u8 _00[0x94];
    f32 mSightRange;  // 0x94, 0: do not look
    u8 _98[2];
    bool mLeavesInTime;  // 0x9A, see mTime3C8 and mTime3D4
    u8 _9B[2];
    bool mCheck9D;  // 0x9D
    bool mCheck9E;  // 0x9E
};

struct CoverCombat : AiComponent {
    void UpdateNavigationTarget(EntityWorld* world) __asm__("_ZN11AimerBFEF646UpdateEP11EntityWorld");  // 0x7100BFEF64

    CoverCombatProps* mProps;  // 0x30
    u8 _38[0x94 - 0x38];
    u32 mUnk94;  // 0x94, handle
    u8 _98[0xA0 - 0x98];
    u32 mNavigation;  // 0xA0, handle
    u8 _A4[0xAC - 0xA4];
    u32 mMovement;   // 0xAC, handle
    u32 mPhysics;    // 0xB0, handle
    u32 mPointUser;  // 0xB4, handle
    u32 mUnkB8;      // 0xB8, handle of a component with a state at +0x88
    u8 _BC[0x3C8 - 0xBC];
    f32 mTime3C8;     // 0x3C8, seconds; what the four measure is not known
    f32 mTime3CC;     // 0x3CC
    f32 mTime3D0;     // 0x3D0
    f32 mTime3D4;     // 0x3D4
    s32 mEntryCount;  // 0x3D8
    u8 _3DC[4];
    CoverEntry* mEntries;  // 0x3E0
    CoverEntry* mEntry;    // 0x3E8, the chosen one (script: DetermineCoverEntryMethod)
    u8 _3F0[0x3F8 - 0x3F0];
    bool mUsesPoint;  // 0x3F8
    u8 _3F9;
    bool mIsHurried;  // 0x3FA, waits 1 second instead of 2
    u8 _3FB[2];
    bool mMustLeave;  // 0x3FD
    bool mMustStay;   // 0x3FE
    u8 _3FF;
    u32 mForcedPoint;  // 0x400, handle; it stays while there is one
};
OFFSET_ASSERT(CoverCombat, mEntry, 0x3E8);
OFFSET_ASSERT(CoverCombat, mForcedPoint, 0x400);
