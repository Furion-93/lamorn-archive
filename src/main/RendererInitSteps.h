#pragma once
// The steps of the start of the renderer. Names are guesses.
#include "types.h"

// optional one-byte object at 0x710182C9CA, engaged flag at 0x710182C9CB (also src/main/RunHelpers.cpp)
struct ShutdownGuard {
    ~ShutdownGuard();  // 0x7100911470
    u8 unk;
};

void InitRendererBase();      // 0x7100910DF0
bool InitRendererDevice();    // 0x7100910F20
void InitRendererQueues();    // 0x7100910D48
void InitRendererTextures();  // 0x710091139C
