// Out-of-line member destructors of HeapFreeQueues (see res/HeapSet.h).
#include "res/HeapSet.h"

// 0x7100904E74
FreeQueuesUnkCE8::~FreeQueuesUnkCE8() {  // hot 1
    if (BlockTracker* tracker = mTracker) {
        mTracker = nullptr;
        delete tracker;
    }
}

// 0x7100E760BC
FreeQueuesUnk9D0::~FreeQueuesUnk9D0() {}
