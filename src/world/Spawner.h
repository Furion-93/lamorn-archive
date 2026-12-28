#pragma once
// The component that makes entities appear, and what it hands on step by step: it picks the places (PickPoints2E0CA4),
// creates the entities (SpawnGroup2DE678), puts each at its place (ApplyPlacement2DFBD0) and moves along what hangs on
// them (PropagateMoves2E3220). What starts it is its Spawn (0x71002DD480). Names are guesses.
#include "audio/AudioVec.h"
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "game/MatrixOwner.h"
#include "math/Transform.h"
#include "ui/ComponentLinks.h"
#include "util/Heap.h"
#include "util/Random.h"
#include "world/PointVec2E0CA4.h"
#include "world/TargetList.h"

struct SpawnerProps {
    // where the entities appear when no places are linked
    enum : s32 {
        kAtSource = 0,        // where the one is who starts it
        kAtSpawner = 2,       // at the spawner itself
        kAtSourceTurned = 3,  // where the one is who starts it, turned like the spawner
    };

    u8 _00[0x84];
    s32 mPlaceMode;       // 0x84
    f32 mSettleDistance;  // 0x88, passed on only
    u8 _8C[0x9F - 0x8C];
    bool mUsesEachPlaceOnce;  // 0x9F, before one is used again
    bool mKeepsAsStart;       // 0xA0, their places count as the ones they were placed at first
    u8 _A1[0xA7 - 0xA1];
    bool mPutsOnGround;  // 0xA7
    bool mSettles;       // 0xA8, only with mPutsOnGround
};
OFFSET_ASSERT(SpawnerProps, mSettles, 0xA8);

// the random numbers of a scene
struct SceneRandom {
    [[gnu::always_inline]] static u32 Next(u32* seed) {
        u32 value = StepRandom(*seed);
        *seed = value;
        return value;
    }
    // from 0 to count - 1
    [[gnu::always_inline]] static s32 NextIndex(u32* seed, s32 count) { return (s32)(Next(seed) >> 16) % count; }
    // from 0 to 1, without 1
    [[gnu::always_inline]] static f32 NextUnit(u32* seed) { return RandomUnit(Next(seed)); }
};

struct SpawnerEntity : MatrixOwner {
    u32* GetSeed() const { return *(u32* const*)((const u8*)this + 0x90); }  // the scene starts with it
};

struct Spawner {
    static constexpr u32 kClass = kTypeSpawner;
    static constexpr u32 kLinkPlaces = 0x108ECD2B;  // to the entities that mark the places

    u8 _00[0x20];
    SpawnerEntity* mEntity;  // 0x20
    u8 _28[8];
    SpawnerProps* mProps;  // 0x30
    u8 _38[0xF8 - 0x38];
    u8 mGroundSource[1];  // 0xF8, passed on only
};

// how the entities are created and placed
struct SpawnParams {
    enum : u16 { kActivates = 1 };

    u8 _00[0x16];
    u16 mMode;  // 0x16
    u32 mKind;  // 0x18, passed on only
    Matrix34 mBase;     // 0x1C, what mIsRelative refers to
    AudioVec3 mOffset;  // 0x4C
    AudioVec3 mAngles;  // 0x58, about x, z and y
    s32 mAngleOrder;    // 0x64
    AudioVec3 mTarget;  // 0x68, what the entity looks at
    bool mHasTarget;    // 0x74
    u8 _75[3];
    f32 mMinScale;  // 0x78, the scale is random
    f32 mMaxScale;  // 0x7C
    bool mTurnsLocally;    // 0x80, the angles come first, and the offset turns with the entity
    bool mKeepsRotation;   // 0x81, not with mAddsRotation
    bool mAddsRotation;    // 0x82, the entity's own rotation stays on top of that of the place
    bool mIsRelative;      // 0x83, it keeps its way from mBase
    bool mSetsStart;       // 0x84
    bool mUnk85;           // 0x85, passed on only
    bool mIsSilent;        // 0x86, it is not activated afterwards; also passed on
    bool mStaysUpright;    // 0x87
    bool mKeepsStart;      // 0x88, against mSetsStart
};
OFFSET_ASSERT(SpawnParams, mKeepsStart, 0x88);

// what a spawner has created: handles
struct SpawnedHandles {
    SpawnedHandles() : mCount(0), mCapacity(0), mHandles(nullptr) {}
    ~SpawnedHandles() {
        if (mHandles)
            HeapFree(mHandles);
    }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mHandles;  // 0x08
};
// `unk` is kept at +0x38 of the spawner, -1 for the callers that are known
u32 Spawn(Spawner* self, EntityWorld* world, const EntityPlace* source, SpawnedHandles* out, s32 unk)
    __asm__("Fn_71002DD480");  // 0x71002DD480
void PickPlaces(Spawner* self, EntityWorld* world, const EntityPlace* source, s32 count, PlaceList* out)
    __asm__("fn_71002E0CA4");  // 0x71002E0CA4
// without a valid place it starts from where the entity is
void PlaceSpawned(u32* seed, MatrixOwner* entity, const OptionalMatrix34* place, const SpawnParams* params)
    __asm__("fn_71002DFBD0");  // 0x71002DFBD0
