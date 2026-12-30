#pragma once
// The objects that a trigger or a switch acts on: switched on and off, or given a value from 0 to 1. Doors, lifts and
// the like have no code of their own that is known, so they are probably put together from such parts. All names are
// guesses.
#include "game/EntityWorld.h"
#include "math/Transform.h"

struct BlendTarget {
    u32 mHandle;    // 0x00
    u8 mArg[0x14];  // 0x04, some types of objects get it with the value
    bool mSkipsSame;  // 0x18, nothing is done when the value is the same as the last one
    u8 _19[3];
    f32 mLast;      // 0x1C
    bool mHasLast;  // 0x20
    u8 _21[3];
};
SIZE_ASSERT(BlendTarget, 0x24);

struct BlendTargetList {
    s32 mCount;  // 0x00
    u8 _04[0xD0 - 0x04];
    BlendTarget* mEntries;  // 0xD0
};

// who does something, and where they are; a spawner gets it too
struct ActionSource {
    u32 mId;           // 0x00
    Matrix34 mMatrix;  // 0x04
    bool mHasMatrix;   // 0x34
};

// gives all of them the value, kept from 0 to 1
void ApplyBlend(BlendTargetList* list, EntityWorld* world, void* sender, const ActionSource* source, f32 value)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");  // 0x71000C3ED4

struct HandleList {
    s32 mCount;     // 0x00
    u32* mHandles;  // 0x08
};

void SetAllEnabled(HandleList* list, EntityWorld* world, bool isEnabled)
    __asm__("_Z20ApplyToHandles755CE8P16HandleList755CE8P11World755CE8b");  // 0x7100755CE8
