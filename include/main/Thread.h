#pragma once
// Engine thread wrapper, 0x58 bytes (gAmiiboThread, FsThread at +0x58). Layout from Thread::Start
// (0x7100911B90); names are guesses.
#include "util/String.h"

namespace nn::os {
struct ThreadType;
struct LightEventType {
    u8 storage[0xC];
};
void ChangeThreadPriority(ThreadType* thread, int priority);
ThreadType* GetCurrentThread();
int GetThreadCurrentPriority(const ThreadType* thread);
int CreateThread(ThreadType* thread, void (*fn)(void*), void* arg, void* stack, size_t stackSize, int priority,
                 int core);
void SetThreadName(ThreadType* thread, const char* name);
void StartThread(ThreadType* thread);
void FinalizeLightEvent(LightEventType* event);
}  // namespace nn::os

// the thread's start event; finalized when the Thread goes away. ~Thread (out of line at 0x71009602A8,
// inline in ~GraphicsThread) releases the name first and finalizes the event after it, so the
// finalize sits in this member's destructor.
struct ThreadEvent : nn::os::LightEventType {
    ~ThreadEvent() { nn::os::FinalizeLightEvent(this); }
};

class Thread {
public:
    Thread() __asm__("Fn_7100911A54");  // jump thunk to 0x7100911A68, src/auto
    // the same class as AudioThread (include/audio/AudioEngine.h), whose names the csv uses:
    // AudioThread::~AudioThread at 0x71009602A8, AudioThread::Join at 0x7100828FB0
    ~Thread() __asm__("_ZN11AudioThreadD1Ev");
    bool Join(s32 timeoutMs) __asm__("_ZN11AudioThread4JoinEi");
    bool Wait();  // 0x7100828FA8, Join without a timeout

    // core mask 1, 2 or 4
    bool Start(const String& name, int (*fn)(void*), void* arg, u32 coreMask);  // 0x7100911B90
    // priority level 0..5 from a table, anything else 0x10
    bool SetPriority(int level);  // 0x7100911AF4
    // waits for the thread without a timeout (Join(-1); the timed Join at 0x7100828FB0 is still named
    // AudioThread::Join)
    bool Join() __asm__("_ZN6Thread4WaitEv");  // 0x7100828FA8, defined as Wait in src/main/Thread.cpp

    int (*mFn)(void*);              // 0x00
    void* mArg;                     // 0x08
    s32 mCore;                      // 0x10
    void* mStack;                   // 0x18
    ThreadEvent mEvent;             // 0x20
    nn::os::ThreadType* mUnk30;     // 0x30, the running thread
    nn::os::ThreadType* mPending;   // 0x38
    String mName;                   // 0x40
};
SIZE_ASSERT(Thread, 0x58);
