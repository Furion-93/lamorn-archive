#pragma once
// What the drawing thread knows of the nodes of models (ui/NodeState.h). Names are guesses.
#include "ui/CharacterRenderer.h"
#include "ui/ModelNode.h"
#include "ui/NodeState.h"

struct ModelNodeState : NodeState {
    ModelColors mColors;                      // 0x44
    u32 mChangedAnimations;                   // 0x8C
    AnimationStates mAnimations;              // 0x90
    GivenObjects mGiven;                      // 0xA0
    MaterialParams mParams;                   // 0xB0
    f32 mPosition[3];                         // 0xD0
    TSharedPtr<PlacementMaterial> mMaterial;  // 0xE0
};
OFFSET_ASSERT(ModelNodeState, mAnimations, 0x90);
SIZE_ASSERT(ModelNodeState, 0xF0);

struct SkinnedNodeState : NodeState {
    ModelColors mColors;                      // 0x44
    JointPose* mPose;                         // 0x90
    Aabb* mValidBounds;                       // 0x98
    Aabb mBounds;                             // 0xA0
    u32 mChangedAnimations;                   // 0xB8
    AnimationStates mAnimations;              // 0xC0
    GivenObjects mGiven;                      // 0xD0
    MaterialParams mParams;                   // 0xE0
    f32 mPosition[3];                         // 0x100
    u8 mBoundsKind;                           // 0x10C, 0xFF: not known yet
    TSharedPtr<PlacementMaterial> mMaterial;  // 0x110
};
OFFSET_ASSERT(SkinnedNodeState, mChangedAnimations, 0xB8);
OFFSET_ASSERT(SkinnedNodeState, mParams, 0xE0);
SIZE_ASSERT(SkinnedNodeState, 0x120);

// a ModelNode with more values, vtable 0x71017CC008
struct ValuedModelNode : ModelNode {
    void WriteState() __asm__("_ZN15ModelNodeC0831010WriteStateEv");  // 0x7100C08310

    enum MoreChanges : u8 { kValues = 1 << 0 };

    u8 mMoreChanges;    // 0x158, MoreChanges
    u32 mValues[0x0E];  // 0x15C
};
OFFSET_ASSERT(ValuedModelNode, mValues, 0x15C);
struct ValuedModelNodeState : ModelNodeState {
    u8 mMoreChanges;    // 0xF0, collects them until the drawing thread has seen them
    u32 mValues[0x0E];  // 0xF4
};
OFFSET_ASSERT(ValuedModelNodeState, mValues, 0xF4);
