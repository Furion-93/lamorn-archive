#pragma once
// The jobs that unpack what was read from the disk. There is a fixed number of them: a free one is taken from the
// list, runs on the job queue, and whoever waits for it gives it back. Names are guesses.
#include "types.h"
#include "util/Mutex.h"

struct JobQueue;

// what a job unpacks
struct UnpackTask {
    const u8* mPacked;  // 0x00
    u64 mPackedSize;    // 0x08, only 32 bits are used
    u8* mOut;           // 0x10
    u64 mOutSize;       // 0x18, only 32 bits are used
    u8 mUnk20;          // 0x20
};

struct UnpackJob {
    u8 _00[0x38];
    bool mIsDone;          // 0x38, atomic
    u8 _39[0x40 - 0x39];
    UnpackTask mTask;      // 0x40
    s32 mIndex;            // 0x68
    UnpackJob* mNextFree;  // 0x70
    UnpackJob* mPrevFree;  // 0x78
};
OFFSET_ASSERT(UnpackJob, mIndex, 0x68);
OFFSET_ASSERT(UnpackJob, mPrevFree, 0x78);

struct UnpackJobs {
    u8 _000[8];
    UnpackJob** mJobs;         // 0x008
    UnpackJob* mLastFree;      // 0x010
    UnpackJob* mFirstFree;     // 0x018
    u64 mFreeCount;            // 0x020
    JobQueue* mQueue;          // 0x028
    u8 _030[0x2D8 - 0x30];
    nn::os::MutexType mMutex;  // 0x2D8, for the list and the jobs
};
OFFSET_ASSERT(UnpackJobs, mMutex, 0x2D8);

extern UnpackJobs* gUnpackJobs __asm__("g_710182C858");  // 0x710182C858
extern bool gUnpackJobsHaveThreads __asm__("g_710182C860");  // else whoever waits has to run them (a guess)

s32 StartUnpackJob(UnpackTask* task) __asm__("Fn_71002E6890");  // 0x71002E6890, the index of the job; -1: none is free
// 0x7100102460, takes one from the queue and runs it here
void RunOneUnpackJob() __asm__("Fn_7100102460");
