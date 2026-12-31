#pragma once
// The component kTypeSpawn. Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) SpawnComponent : Component {
    explicit SpawnComponent(ComponentCreateDesc* desc);
    ~SpawnComponent() __asm__("_ZN15ComponentC181E0D1Ev");  // 0x7100C181E0

    PodArray mUnk38;                                             // 0x038
    PodArray mCallbacks;                                         // 0x048
    ComponentTrackedArray<ComponentInlineArray<0xA4>> mRecords;  // 0x058
    u32 mModel = kNullHandle;                                    // 0x120, other components of the entity
    u32 mCharacterPhysics = kNullHandle;                         // 0x124
    u32 mScript = kNullHandle;                                   // 0x128
    u32 mJump = kNullHandle;                                     // 0x12C
    u32 mMoveState = kNullHandle;                                // 0x130
    u32 mTargeting = kNullHandle;                                // 0x134
    u32 mUnk138 = kNullHandle;                                   // 0x138
    u8 _13C[0x16C - 0x13C];
    u32 mUnk16C = 0;           // 0x16C
    ComponentEnumRef mUnk170;  // 0x170
    u32 mUnk184;               // 0x184
    u32 mNameA = kNullHandle;  // 0x188, hashes of the names of two animations
    u32 mNameB = kNullHandle;  // 0x18C
    bool mUnk190 = false;      // 0x190
    u8 mClearNodes;            // 0x191
    bool mUnk192 = false;      // 0x192
    bool mUnk193 = false;      // 0x193
    bool mUnk194 = false;      // 0x194
    u8 mClearNodes2;           // 0x195
};
SIZE_ASSERT(SpawnComponent, 0x1C0);
