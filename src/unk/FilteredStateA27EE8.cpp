// Copies a 0x30-byte state from the bound source and lets the innermost filter delegate adjust it.
// Names are guesses.
#include "types.h"
#include "main/Module.h"

struct State {
    u8 mData[0x30];
};

class FilterTarget;

struct Filter {
    FilterTarget* mObj;                              // 0x00
    void (FilterTarget::*mFn)(void* arg, State* s);  // 0x08
    u64 mUnk18;
};

struct Source {
    u8 mUnk00[0x38];
    State* mState;  // 0x38
};

struct HostA27EE8 {
    u8 mUnk00[0x20];
    Source* mSource;   // 0x20
    u8 mUnk28[0x378 - 0x28];
    s32 mFilterCount;  // 0x378
    u8 mUnk37C[0x3D8 - 0x37C];
    Filter* mFilters;  // 0x3D8

    State GetState(void* arg) __asm__("_ZN10HostA27EE88GetStateEPv");  // 0x7100A27EE8
};

// 0x7100A27EE8
State HostA27EE8::GetState(void* arg) {
    State s;
    CopyBytes(&s, mSource->mState, sizeof(s));
    if (!mFilterCount)
        return s;  // hot
    Filter& f = mFilters[mFilterCount - 1];  // warm 10
    (f.mObj->*f.mFn)(arg, &s);  // warm 10
    return s;  // warm 10
}
