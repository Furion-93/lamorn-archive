#pragma once
// Which components listen to a connection without a fixed target: a hash multimap in the world from the
// connection's key to component handles. Its buckets point into one list, where the nodes with the same key
// follow each other. Names are guesses.
#include "types.h"

struct ReceiverNode {
    u8 _00[8];
    ReceiverNode* next;  // 0x08
    u64 key[2];          // 0x10
    u32 target;          // 0x20, handle of the receiving component
};

struct ReceiverList {
    ReceiverNode* end;
};

struct ReceiverMap {
    s32 numBuckets;
    ReceiverNode* buckets[1];  // numBuckets of them
};

struct ReceiverWorld {
    u8 _00[0x90060];
    ReceiverList list;  // 0x90060
    u8 _90068[0x4B0080 - 0x90068];
    ReceiverMap map;    // 0x4B0080
};
OFFSET_ASSERT(ReceiverWorld, map, 0x4B0080);
