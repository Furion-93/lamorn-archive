#pragma once
// What a component gives its body to do in the next step of the physics. Names are guesses.
#include "ai/AiEntity.h"
#include "audio/AudioVec.h"

// collects the pushes for one step
struct PhysicsBody : AiComponent {
    u8 _30[0xB0 - 0x30];
    AudioVec3 mPush;  // 0xB0, the sum of the pushes, each by its weight
    u8 _BC[0xC8 - 0xBC];
    AudioVec3 mTurn;  // 0xC8, the same for turning; for the vines of the Carvex a direction to face
    u8 _D4[0x10C - 0xD4];
    f32 mPushWeight;  // 0x10C, of all pushes: the time for one that lasts, 1 for one at once
    s32 mLocked;      // 0x110, 1: takes no pushes
    bool mIsPushed;   // 0x114
};
OFFSET_ASSERT(PhysicsBody, mIsPushed, 0x114);
