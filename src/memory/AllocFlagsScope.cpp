// AllocFlagsScope: sets the calling thread's allocation flags (gThreadAllocFlags) for its lifetime.
// The constructor claims a thread slot when the thread has none yet; the destructor frees the slot
// again when the restored flags are 0. Names are guesses.
#include "memory/ThreadAlloc.h"

// 0x71000FEA90
AllocFlagsScope::AllocFlagsScope(u16 flags) {
    s64 slot = gThreadAllocFlags.Claim();
    u16 saved = gThreadAllocFlags.mValues[slot];
    gThreadAllocFlags.mValues[slot] = flags;
    mSaved = saved;
}

// 0x710000EBE8
AllocFlagsScope::~AllocFlagsScope() {  // hot
    u16 saved = mSaved;
    s64 slot = gThreadAllocFlags.FindIndex();
    gThreadAllocFlags.mValues[slot] = saved;
    if (saved == 0)
        gThreadAllocFlags.FreeSlot(slot);
}

u16 GetThreadAllocFlagsOutline();  // 0x71002E5F4C

// M: the found path ends in its own epilogue copy instead of branching to the shared one
// 0x71002E5F4C: the calling thread's allocation flags, 0 when it has no slot
u16 GetThreadAllocFlagsOutline() {
    nn::os::ThreadType* self = nn::os::GetCurrentThread();
    u16 flags = 0;
    for (u32 i = 0; i < 16; ++i) {
        if (gThreadAllocFlags.mThreads[i] == self) {
            flags = gThreadAllocFlags.mValues[i];  // cold
            break;  // cold
        }
    }
    return flags;
}
