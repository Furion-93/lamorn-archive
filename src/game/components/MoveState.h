#pragma once
// The component that knows how a character moves (kTypeMoveState): stands, falls, flies, ... Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) MoveState : Component {
    explicit MoveState(ComponentCreateDesc* desc);
    ~MoveState() __asm__("Fn_7100C0AEB4");  // 0x7100C0AEB4

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;          // 0x040
    ComponentListener mListener2;         // 0x080
    ComponentUnique mHookB = {nullptr};   // 0x0C0
    u32 mCharacterPhysics = kNullHandle;  // 0x0C8, other components of the entity
    u32 mModel = kNullHandle;             // 0x0CC
    u32 mMovement = kNullHandle;          // 0x0D0
    u32 mScript = kNullHandle;            // 0x0D4
    u32 mState;                           // 0x0D8
    u32 mUnkDC;                           // 0x0DC
    u64 mUnkE0[4] = {};                   // 0x0E0
    u32 mUnk100 = kNullHandle;            // 0x100
    u32 mUnk104;                          // 0x104
    u32 mUnk108;                          // 0x108
    u8 _10C[0x118 - 0x10C];
    bool mUnk118 = false;  // 0x118
    u8 _119[0x120 - 0x119];
    ComponentUnique mHookA = {nullptr};  // 0x120
    PodArray mUnk128;                    // 0x128
    PodArray mUnk138;                    // 0x138
    PodArray mUnk148;                    // 0x148
    ComponentTransform mPlacement;       // 0x158, of the entity
    ComponentTransform mLastPlacement;   // 0x188
    u8 _1B8[0x1BC - 0x1B8];
    bool mUnk1BC = false;  // 0x1BC
    u8 _1BD[0x1C0 - 0x1BD];
    u8 mUnk1C0;            // 0x1C0
    bool mUnk1C1 = false;  // 0x1C1
};
SIZE_ASSERT(MoveState, 0x200);
