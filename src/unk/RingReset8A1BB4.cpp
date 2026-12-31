// Resets a ring of 28-byte entries: when it holds any, walks it from the head to the tail first (the
// per-entry work is empty), then head and tail go back to the start. Names are guesses.
#include "types.h"
#include "util/Atomic.h"
#include "util/Ring.h"

struct RingEntry {
    u8 data[0x1C];
};

struct Ring : PointerRing<RingEntry> {
    void Reset() __asm__("_ZN10Ring8A1BB45ResetEv");  // 0x71008A1BB4
};

// M: the original tests the count with its own branch (reset first, the walk out of line) and
// loads capacity and data as a pair inside the walk
// 0x71008A1BB4
void Ring::Reset() {
    if (mCount != 0) {
        RingEntry* p = mHead;  // cold
        if (p) {  // cold
            for (;;) {
                RingEntry* n = p + 1;
                // relaxed loads: the original reloads the fields every step (a plain loop has no
                // side effects and is deleted)
                RingEntry* base = LoadRelaxed(&mData);
                if (n == base + LoadRelaxed(&mCapacity))
                    n = base;
                if (n == LoadRelaxed(&mTail) || !n)
                    break;
                p = n;
            }
        }
    }
    mCount = 0;
    mHead = mData;
    mTail = mData;
}
