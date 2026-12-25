// The request queue of an FsThread (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// 0x710097FACC
FsQueue::FsQueue(u32 capacity) : mItems((size_t)capacity ? (size_t)capacity : 1), mMutex(0), mCond() {}

