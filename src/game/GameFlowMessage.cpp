// build-flags: -falign-loops=16
// GameFlowMessage's constructor (both NewBoxed copies call it). The input state copy is inline here,
// unlike in GameFlow.cpp.
#include "main/GameSystem.h"

// 0x710096F2F0
GameFlowMessage::GameFlowMessage(const GameFlowInput& input, s32 unk)
    : mUnk08(unk), mInput(input) {}
