#pragma once
// The components that show a value from 0 to 1: how far a timer or counter is, how far the player has come through a
// box, how much health is left. What each of them does with it depends on its type, see
// world/ApplyBlendToTargets0C3ED4.cpp: an animation goes to that place, a rumble gets that strong. They are found by a
// kind of link of the component that has the value. All names are guesses.
#include "game/EntityWorld.h"
#include "game/SenderInfo.h"
#include "ui/LinkKind.h"
#include "util/Heap.h"
#include "util/SpillArray.h"

// goes with the link, some types of components get it with the value
struct BlendTargetData {
    u32 mId;  // 0x00, for a kTypeRumblePlayer which of its rumbles
    u8 _04[0x10];
};

struct BlendTarget {
    u32 mHandle;           // 0x00
    BlendTargetData mArg;  // 0x04
    bool mSkipsSame;       // 0x18, nothing is done when the value is the same as the last one
    u8 _19[3];
    f32 mLast;      // 0x1C
    bool mHasLast;  // 0x20
    u8 _21[3];
};
SIZE_ASSERT(BlendTarget, 0x24);

using BlendTargetList = SpillArray<BlendTarget, 5>;
SIZE_ASSERT(BlendTargetList, 0xD8);

// a list by itself on the heap; it is made when the first link is found
struct OwnedBlendTargets : HeapObject, OwnedSpillArray<BlendTarget, 5> {};
SIZE_ASSERT(OwnedBlendTargets, 0xD8);

// In all of these `self` is the component that has the value.
// adds the components that the links of a kind lead to
void CollectTargets(BlendTargetList* targets, EntityWorld* world, void* self, LinkKind link)
    __asm__("Fn_710043FF54");  // 0x710043FF54
void ClearTargets(BlendTargetList* targets) __asm__("Fn_7100452304");  // 0x7100452304
void ActivateTargets(BlendTargetList* targets, EntityWorld* world, void* self, bool isActive)
    __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");  // 0x710043F518
void PrepareTargets(BlendTargetList* targets, EntityWorld* world, void* self)
    __asm__("Fn_710044053C");  // 0x710044053C
// gives all of them the value, kept from 0 to 1
void ApplyBlend(BlendTargetList* targets, EntityWorld* world, void* self, const SenderInfo* sender, f32 value)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");  // 0x71000C3ED4

void MoveTargets(OwnedBlendTargets** to, OwnedBlendTargets** from) __asm__("Fn_71004523D0");  // 0x71004523D0
// deletes the targets and forgets them
void ResetTargets(OwnedBlendTargets** slot)
    __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");  // 0x7100452314
