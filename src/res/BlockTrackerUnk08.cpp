// BlockTrackerUnk08 (res/HeapSet.h): a block cursor with begin, end, current and limit words.
#include "res/HeapSet.h"

// 0x71005576CC: forget the buffer and return it
void* BlockTrackerUnk08::Detach() {
    u64* words = reinterpret_cast<u64*>(this);
    u64 buffer = words[0];
    words[2] = 0;
    words[3] = 0;
    words[0] = 0;
    words[1] = 0;
    return reinterpret_cast<void*>(buffer);
}

// 0x7100723BF8: block is where the next allocation starts (the buffer start when null)
void BlockTrackerUnk08::Free(void* block) {
    u64* words = reinterpret_cast<u64*>(this);
    if (!block)
        block = reinterpret_cast<void*>(words[0]);  // cold
    words[2] = reinterpret_cast<u64>(block);
}
