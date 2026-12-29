#pragma once
// The 64 KB slots that render code takes short-lived memory from. Names are guesses.
#include "types.h"

struct RenderScratchSlots {
    u8* mBuffer;  // 0x00, 2 MB
    u32 mCount;   // 0x08, 64 KB slots
    u32 mFree;    // 0x0C, bit per free slot
};

extern RenderScratchSlots gRenderScratch;  // 0x7101832A28
