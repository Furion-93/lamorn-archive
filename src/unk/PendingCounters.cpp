// Counting down pending work: the total and one of two kinds of counters. Names are guesses.
#include "types.h"
#include "util/Opaque.h"

struct PendingCounters {
    u8 mUnk00[0x38];
    s32 mPending;     // 0x38
    u8 mAlternate;    // 0x3C
    u8 mUnk3D[3];
    s32 mPrimary;     // 0x40
    u8 mUnk44[0x188 - 0x44];
    s32 mSecondary;   // 0x188

    void Finish();  // 0x71004EA1B4
};

// 0x71004EA1B4
void PendingCounters::Finish() {
    s32 pending = mPending;
    s32* primary = Opaque(&mPrimary);
    s32* secondary = Opaque(&mSecondary);
    mPending = pending - 1;
    s32* counter = mAlternate ? secondary : primary;
    (*counter)--;
}
