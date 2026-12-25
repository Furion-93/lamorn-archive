// Copies a 0x30-byte state from the bound source and lets the innermost filter delegate adjust it.
// Names are guesses.
#include "types.h"
#include "main/Module.h"

struct StateA27EE8 {
    u8 mData[0x30];
};

class FilterTargetA27EE8;

struct FilterA27EE8 {
    FilterTargetA27EE8* mObj;                                    // 0x00
    void (FilterTargetA27EE8::*mFn)(void* arg, StateA27EE8* s);  // 0x08
    u64 mUnk18;
};

struct SourceA27EE8 {
    u8 mUnk00[0x38];
    StateA27EE8* mState;  // 0x38
};

struct HostA27EE8 {
    u8 mUnk00[0x20];
    SourceA27EE8* mSource;    // 0x20
    u8 mUnk28[0x378 - 0x28];
    s32 mFilterCount;         // 0x378
    u8 mUnk37C[0x3D8 - 0x37C];
    FilterA27EE8* mFilters;   // 0x3D8

    StateA27EE8 GetState(void* arg);  // 0x7100A27EE8
};

// 0x7100A27EE8
StateA27EE8 HostA27EE8::GetState(void* arg) {
    StateA27EE8 s;
    CopyBytes(&s, mSource->mState, sizeof(s));
    if (!mFilterCount)
        return s;  // hot
    FilterA27EE8& f = mFilters[mFilterCount - 1];  // warm 10
    (f.mObj->*f.mFn)(arg, &s);  // warm 10
    return s;  // warm 10
}
