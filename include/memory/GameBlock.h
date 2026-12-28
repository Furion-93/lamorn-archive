#pragma once
// A block of game memory that is handed out from front to back; more blocks hang behind it. Names are guesses.
#include "types.h"

struct GameBlock {
    s32 mUsed;         // 0x00
    s32 mCapacity;     // 0x04, bytes after the header
    GameBlock* mNext;  // 0x08
};
SIZE_ASSERT(GameBlock, 0x10);

GameBlock* AllocGameBlock(s32 wanted, s32 minData);  // 0x71004C4744
