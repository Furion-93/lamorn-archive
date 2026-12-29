// Advances a frame cursor: a wrapping tick counter, then the frame either clamps at the end or,
// with kRestarts, runs to a limit and restarts with kHasRestarted set. Names are guesses.
#include "types.h"

struct FrameCursor {
    u8 unk00[0x44];
    s32 mLast;       // 0x44
    u8 unk48[0xC];
    s32 mRestart;    // 0x54
    u8 unk58[4];
    s32 mLimit;      // 0x5C
    u8 unk60[0x14];
    enum Flags : u32 { kRestarts = 1 << 0, kHasRestarted = 1 << 2 };
    u32 mFlags;      // 0x74
    s32 mFrame;      // 0x78
    s32 mTick;       // 0x7C
    u8 unk80[8];
    s32 mPeriod;     // 0x88
};

void AdvanceFrame(FrameCursor* c) __asm__("_Z18AdvanceFrame3C7CC0P17FrameCursor3C7CC0");  // 0x71003C7CC0

// M: clang merges the restart path into the shared frame store; the original keeps it separate (stp)
// 0x71003C7CC0
[[gnu::cold]] void AdvanceFrame(FrameCursor* c) {
    s32 tick = c->mTick + 1;
    c->mTick = tick >= c->mPeriod ? 0 : tick;
    s32 frame = c->mFrame;
    s32 next = frame + 1;
    if (c->mFlags & FrameCursor::kRestarts) {
        if (c->mLimit <= frame) {
            c->mFrame = c->mRestart;
            c->mFlags |= FrameCursor::kHasRestarted;
            return;
        }
    } else if (c->mLast <= frame) {
        next = c->mLast;
    }
    c->mFrame = next;
}
