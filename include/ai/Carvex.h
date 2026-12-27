#pragma once
// The boss Carvex: a core with several vines around it (script functions CarvexCore_... and CarvexVine_...). Names are
// guesses unless marked "script".
#include "ai/AiEntity.h"
#include "audio/AudioVec.h"
#include "util/FastMath.h"

extern "C" float acosf(float);

// the component kCarvexCoreClass, found from the vines through the core's entity
struct CarvexCore : AiComponent {
    u8 _30[0x8C - 0x30];
    u32 mHealthHolder;  // 0x8C, handle; its phase says how far the fight is (script: CarvexVine_IsInPhase)
    u8 _90[0xB0 - 0x90];
    s32 mVineCount;  // 0xB0
    u8 _B4[4];
    u32* mVines;  // 0xB8, handles of their entities
};
OFFSET_ASSERT(CarvexCore, mVines, 0xB8);

// collects the pushes for one step
struct PhysicsBody : AiComponent {
    u8 _30[0xB0 - 0x30];
    AudioVec3 mPush;  // 0xB0
    u8 _BC[0xC8 - 0xBC];
    AudioVec3 mTurn;  // 0xC8, for the vines a direction to face
    u8 _D4[0x10C - 0xD4];
    f32 mPushCount;  // 0x10C
    s32 mLocked;     // 0x110, 1: takes no pushes
    bool mIsPushed;  // 0x114
};
OFFSET_ASSERT(PhysicsBody, mIsPushed, 0x114);

struct VineFacingProps {
    u8 _00[8];
    f32 mMaxTurn;        // 0x08, degrees away from the rest pose while attacking
    f32 mLeadTime;       // 0x0C, how far ahead of a moving target the vine aims
    f32 mAttackDegrees;  // 0x10, for the turn node
};

// the last velocities of the target
struct VelocityRing {
    s32 mCount;              // 0x000
    AudioVec3 mSamples[30];  // 0x004
    AudioVec3* mFirst;       // 0x170
    AudioVec3* mEnd;         // 0x178
};

struct TurnNode {
    u8 _00[0x24];
    f32 mDegrees;  // 0x24
};
struct TurnNodeProps {
    u8 _00[0xF8];
    f32 mIdleDegrees;  // 0xF8
};
// a component with the node that turns the vine
struct TurnNodeHolder : AiComponent {
    TurnNodeProps* mProps;  // 0x30
    u8 _38[0x2E8 - 0x38];
    TurnNode** mNode;  // 0x2E8
};
OFFSET_ASSERT(TurnNodeHolder, mNode, 0x2E8);

// where a vine faces (script: UpdateVineFacingForAttack, UpdateVineFacingForIdle)
struct VineFacing : AiComponent {
    VineFacingProps* mProps;  // 0x30
    u32 mTurnNode;            // 0x38, handle of a TurnNodeHolder
    u8 _3C[4];
    u32 mTargeting;            // 0x40, handle
    u32 mPhysics;              // 0x44, handle
    u32 mCoreEntity;           // 0x48, handle
    f32 mRestPose[3][4];       // 0x4C
    f32 mIdleTurn;             // 0x7C, away from the target
    AudioVec3 mLastDirection;  // 0x80
    bool mHasLastDirection;    // 0x8C
    u8 _8D[3];
    AudioVec3 mAimPoint;  // 0x90, smoothed
    bool mHasAimPoint;    // 0x9C
    u8 _9D[3];
    u32 mTracked;  // 0xA0, the target's entity, begins the records about its motion (BufferSet29DA70)
    u8 _A4[0x100 - 0xA4];
    VelocityRing* mVelocities;  // 0x100
    u8 _108[0x118 - 0x108];
    bool mTracks;  // 0x118
    u8 _119[0x120 - 0x119];
    f32 mTrackTimer;  // 0x120
    u8 _124;
    bool mTurnsStepwise;  // 0x125
    bool mFacesTarget;    // 0x126
    bool mLeadsTarget;    // 0x127
    bool mIsIdle;         // 0x128
};
OFFSET_ASSERT(VineFacing, mVelocities, 0x100);
OFFSET_ASSERT(VineFacing, mIsIdle, 0x128);

[[gnu::always_inline]] inline EntityBase* FindLiveIn(EntityEntry* table, u32 handle) {
    if (handle == kNoHandle)
        return nullptr;
    EntityBase* e = table[handle & 0x1FFFF].mEntity;
    if (e && e->mHandle == handle && IsAlive(e))
        return e;
    return nullptr;
}

// the angle between two directions on the ground, 0 when one is too short
static inline f32 GroundAngle(f32 ax, f32 az, f32 bx, f32 bz) {
    f32 la = FastSqrt(ax * ax + 0.0f * 0.0f + az * az);
    f32 lb = FastSqrt(bx * bx + 0.0f * 0.0f + bz * bz);
    if (la > 1.1920929e-7f && lb > 1.1920929e-7f) {
        f32 c = (ax * bx + az * bz) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c - 1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}
