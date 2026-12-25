// Thread's constructor (include/main/Thread.h; Thread() there goes through the jump thunk at
// 0x7100911A54). A layout copy of Thread with the members it initializes. Names are guesses.
#include "types.h"

extern const char kEmptyString[];  // 0x71013BF994

struct LightEvent {
    LightEvent(int cleared, int autoClear);  // 0x7100911AB8
    u32 mStorage[3];
};

struct ThreadInit {
    ThreadInit();  // 0x7100911A68

    int (*mFn)(void*);   // 0x00
    void* mArg;          // 0x08
    s32 mCore;           // 0x10
    void* mStack;        // 0x18
    LightEvent mEvent;   // 0x20
    void* mUnk30;        // 0x30
    void* mPending;      // 0x38
    const char* mName;   // 0x40
    void* mNameBuffer;   // 0x48
    u64 mNameLength;     // 0x50
};

// 0x7100911A68
// m: store scheduling around the LightEvent call differs
ThreadInit::ThreadInit()
    : mFn(nullptr), mArg(nullptr), mCore(-1), mStack(nullptr), mEvent(0, 0), mUnk30(nullptr), mPending(nullptr),
      mName(kEmptyString), mNameBuffer(nullptr), mNameLength(0) {}
