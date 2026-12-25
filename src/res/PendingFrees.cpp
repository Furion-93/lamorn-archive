// ManagedHeap::PendingFrees (see res/HeapSet.h).
#include "res/HeapSet.h"

// 0x7100E77EA4
bool ManagedHeap::PendingFrees::Any() {
    bool any = mFrees.AnyBusy();
    if (mBlocks.AnyBusy())
        return true;  // cold
    return any;
}
