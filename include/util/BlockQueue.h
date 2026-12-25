#pragma once
// Queue of 0x58-byte items stored in blocks of 46 (0xFE0 bytes per block). The block list keeps spare
// blocks around; Reserve (0x710003AD6C) compacts the items and trims the spares. Names are guesses.
#include "types.h"

struct BlockQueueItem {
    u64 data[11];
};
static_assert(sizeof(BlockQueueItem) == 0x58);

struct BlockQueueBlock {
    static constexpr s64 kItems = 46;
    static void* operator new(size_t, void* where) { return where; }
    BlockQueueBlock* prev = nullptr;
    BlockQueueBlock* next = nullptr;
    BlockQueueItem items[kItems];
};
static_assert(sizeof(BlockQueueBlock) == 0xFE0);

struct BlockQueueLimits {
    u64 minSpare;  // spare blocks to keep at each end
    u64 maxBlocks;
    s32 compact;   // 1: move the items to the first block
};

struct BlockQueue {
    void Reserve(const BlockQueueLimits* limits);  // 0x710003AD6C

    BlockQueueBlock* beginBlock;  // 0x00
    s64 beginIndex;               // 0x08
    BlockQueueBlock* lastBlock;   // 0x10, block of the last item
    s64 lastIndex;                // 0x18
    BlockQueueBlock* head;        // 0x20
    BlockQueueBlock* tail;        // 0x28
    u64 blockCount;               // 0x30
    s32 size;                     // 0x38
};
