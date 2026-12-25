// Resets a ring of 28-byte entries: when it was in use, walks it from the head to the tail first (the
// per-entry work is empty), then head and tail go back to the start. Names are guesses.
#include "types.h"

struct RingEntry8A1BB4 {
    u8 data[0x1C];
};

struct Ring8A1BB4 {
    void Reset();  // 0x71008A1BB4

    u32 mUsed;                 // 0x00
    u8 unk04[4];
    u64 mCount;                // 0x08
    RingEntry8A1BB4* mBase;    // 0x10
    RingEntry8A1BB4* mHead;    // 0x18
    RingEntry8A1BB4* mTail;    // 0x20
};

// M: the original tests the in-use flag with its own branch (reset first, the walk out of line) and
// loads count and base as a pair inside the walk
// 0x71008A1BB4
void Ring8A1BB4::Reset() {
    if (mUsed != 0) {
        RingEntry8A1BB4* p = mHead;  // cold
        if (p) {  // cold
            for (;;) {
                RingEntry8A1BB4* n = p + 1;
                // relaxed loads: the original reloads the fields every step (a plain loop has no
                // side effects and is deleted)
                RingEntry8A1BB4* base = __atomic_load_n(&mBase, __ATOMIC_RELAXED);
                if (n == base + __atomic_load_n(&mCount, __ATOMIC_RELAXED))
                    n = base;
                if (n == __atomic_load_n(&mTail, __ATOMIC_RELAXED) || !n)
                    break;
                p = n;
            }
        }
    }
    mUsed = 0;
    mHead = mBase;
    mTail = mBase;
}
