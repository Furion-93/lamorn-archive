#pragma once
// The job that runs the update jobs of the world (main/UpdateJobs.h) on a worker. It belongs to the state that
// src/shutdown/ShutdownStateObject.cpp builds, hence the name. Names are guesses.
#include "jobs/Job.h"

// vtable address point 0x7101790D98
class ShutdownJob : public JobBase {
public:
    static constexpr s32 kSleeps = 2;  // it has to be submitted to go on

    ShutdownJob();       // 0x71009121A0
    int Run() override;  // 0x710001B0A0, src/auto; key function: the vtable is not emitted here

    s32 mWorkerState;  // 0x3C, atomic, in JobBase's tail padding
};
SIZE_ASSERT(ShutdownJob, 0x40);
