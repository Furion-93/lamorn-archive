#pragma once
// A binary tree whose nodes come from a small pool. Names are guesses.
#include "types.h"

struct PoolNode {
    PoolNode* mLeft;   // 0x00
    PoolNode* mRight;  // 0x08
};

struct NodePool {
    u8* mBase;   // 0x00, a block of fixed size
    u8* mFree;   // 0x08, free list; every free slot starts 8 bytes before its node
};
