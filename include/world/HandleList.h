#pragma once
// Handles of components that are switched on and off together. Names are guesses.
#include "game/EntityWorld.h"

struct HandleList {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mHandles;  // 0x08
};

void SetAllEnabled(HandleList* list, EntityWorld* world, bool isEnabled)
    __asm__("_Z20ApplyToHandles755CE8P16HandleList755CE8P11World755CE8b");  // 0x7100755CE8
