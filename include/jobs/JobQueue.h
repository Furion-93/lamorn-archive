#pragma once
// The queue of a group of worker threads: one lock-free lane of jobs (jobs/Job.h) for each priority, a lane for the
// jobs that are to be tried again later, and the event the workers wait for. Names are guesses.
#include "jobs/LockFreeQueue.h"
#include "nn/os.h"

class JobBase;  // jobs/Job.h

// 0x28 bytes
struct Event {
    [[gnu::noinline]] Event(int cleared, int autoClear);  // 0x7100911AD4
    ~Event() { Finalize(); }
    void Finalize() __asm__("Fn_7100D34844");  // nn::os::FinalizeEvent, src/auto
    void Signal() __asm__("Fn_7100D34848");    // nn::os::SignalEvent, src/auto

    nn::os::EventType mEvent;
};
SIZE_ASSERT(Event, 0x28);

// 0x10104 bytes: one lane of jobs, a lock-free queue of up to 1024
struct JobLane : TLockFreeQueue<JobBase*, 1024> {
    JobLane();  // 0x71009117F0
};
SIZE_ASSERT(JobLane, 0x10104);
struct JobLaneRef {
    [[gnu::noinline]] void Create();  // 0x71009117B0
    bool TryPush(JobBase* job);       // 0x710011B150, false when the lane is full

    JobLane* mLane;
};
// a lane created with its owner
struct OwnedJobLane : JobLaneRef {
    OwnedJobLane() { Create(); }
};
// the four priority lanes
struct JobLanes {
    JobLanes() : mLanes() { CreateAll(); }
    [[gnu::noinline]] void CreateAll();  // 0x710091177C
    JobLaneRef& operator[](s32 i) { return mLanes[i]; }

    JobLaneRef mLanes[4];
};

// 0x50 bytes: the jobs a worker group runs, signalled through an event
struct JobQueue {
    [[gnu::noinline]] JobQueue();  // 0x7100911740
    Event* GetEvent() __asm__("Fn_7100911A60");  // &mEvent, src/auto
    // takes one job from the first of the lanes in laneMask (bits 0-3) that has one and runs it; the
    // waiting thread helps out when a lane is full
    void RunOneJob(u64 laneMask);  // 0x71000C155C
    void Run(JobBase* job);        // 0x710008F5D4, runs it and finishes or requeues it, as it asks for
    void Push(JobBase* job);       // 0x7100D50124, onto its lane; runs jobs of the lane while it is full
    void Submit(JobBase* job) __asm__("Fn_71000C1350");  // 0x71000C1350, Push, then signals the event
    // waits for a job by running others from the lanes in laneMask until it is done
    void RunUntilDone(JobBase* job, u64 laneMask) __asm__("Fn_710008F360");  // 0x710008F360

    JobLanes mLanes;         // 0x00
    OwnedJobLane mOverflow;  // 0x20, jobs for later; the workers move them back to their lanes (WorkerLoop)
    Event mEvent;            // 0x28
};
SIZE_ASSERT(JobQueue, 0x50);
