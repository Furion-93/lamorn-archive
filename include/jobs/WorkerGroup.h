#pragma once
// A worker thread that runs the jobs of a queue. Names are guesses.
#include "jobs/JobQueue.h"
#include "main/MainLoop.h"
#include "main/Thread.h"

// waits on up to two events
struct MultiWait {
    [[gnu::noinline]] MultiWait();             // 0x7100911A58
    [[gnu::noinline]] void Add(Event* event);  // 0x7100911B2C
    ~MultiWait();                              // 0x7100D3484C

    u32 mCount;                               // 0x00
    nn::os::MultiWaitHolderType mHolders[2];  // 0x08
    nn::os::MultiWaitType mMultiWait;         // 0x88
};
SIZE_ASSERT(MultiWait, 0xB8);

ResHandle MakeJobQueue();         // 0x71009116E0
ResHandle MakeJobQueueAligned();  // 0x7100911E50

int WorkerMain(void* group);  // 0x710090F548

// 0x150 bytes: a worker thread that waits on its queue's event and its own wake-up event
struct WorkerGroup {
    [[gnu::noinline]] WorkerGroup(const ResHandle& queue, const String& name, u32 coreMask,
                                  int priority);  // 0x7100911978
    ~WorkerGroup();  // 0x7100D50BA4

    ResHandle mQueue;  // 0x00, JobQueue
    Event mWake;       // 0x10
    MultiWait mWait;   // 0x38
    Thread mThread;    // 0xF0
    u8 mRunning;       // 0x148
};
SIZE_ASSERT(WorkerGroup, 0x150);
