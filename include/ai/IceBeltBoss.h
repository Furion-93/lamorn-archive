#pragma once
// The boss of the Ice Belt (script functions IceBeltBoss_...). Names are guesses unless marked "script".
#include "ai/AiEntity.h"

// a wall in its two forms; mUsesSecondWalls says which one counts now
struct IceWall {
    u32 mFirst;   // 0x00, handle
    u32 mSecond;  // 0x04, handle
    u8 _08[0x14];
};
static_assert(sizeof(IceWall) == 0x1C);

struct WallList {
    s32 mCount;
    u32 mItems[32];  // indices of walls
};

struct IceBeltBossProps {
    u8 _000[0x1F0];
    s32 mPhaseCount;  // 0x1F0
};

struct IceBeltBoss : AiComponent {
    IceBeltBossProps* mProps;  // 0x30
    u8 _38[0xC8 - 0x38];
    u32 mStageCounter;         // 0xC8, handle of a component with a number at +0x98
    u32 mHealthHolder;         // 0xCC, handle
    u8 _D0[0x100 - 0xD0];
    s32 mWallCount;            // 0x100
    IceWall mWalls[1];         // 0x104, the real length is not known
    u8 _120[0x534 - 0x120];
    Vec3 mRollOffset;          // 0x534, from the boss to mRollTarget on the ground
    u8 _540[4];
    Vec3 mArenaCenter;         // 0x544
    f32 mArenaRadius;          // 0x550
    f32 mWallDistance;         // 0x554, from the centre
    Vec3 mRollTarget;          // 0x558 (script: SetDestToChargeRollLocation)
    u8 _564[0x69C - 0x564];
    bool mUsesSecondWalls;     // 0x69C

    void GetActiveWalls(EntityWorld* world, WallList* out) __asm__(
        "_ZN11OwnerA7225C11ActivePairsEP11EntityWorldP15IndexListA7225C");                    // 0x7100A7225C
    void SetRollTarget(EntityWorld* world) __asm__("_ZN12PickerA71E604PickEP11EntityWorld");  // 0x7100A71E60
};
OFFSET_ASSERT(IceBeltBoss, mWalls, 0x104);
OFFSET_ASSERT(IceBeltBoss, mRollTarget, 0x558);
OFFSET_ASSERT(IceBeltBoss, mUsesSecondWalls, 0x69C);

// the entity of a wall in the form that counts now
AiEntity* GetWallEntity(IceBeltBoss* self, EntityWorld* world, const IceWall* wall) __asm__(
    "_Z23SelectedComponent810680P18PairSelector810680P11EntityWorldPK16HandlePair810680");  // 0x7100810680
