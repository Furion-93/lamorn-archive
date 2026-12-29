// build-flags: -falign-loops=16
// Tells whether all of some unpack jobs are done. False when there are no unpack jobs at all. Names are guesses.
#include "jobs/UnpackJobs.h"
#include "util/Atomic.h"

bool AreUnpackJobsDone(const u32* indices, u32 count) __asm__("_Z15AllLoadedB3D5F0PKjj");  // 0x7100B3D5F0

// M: the original peels the first job's test (false right away when it is not done) and keeps the
// empty list and the missing jobs as out-of-line blocks
// 0x7100B3D5F0
bool AreUnpackJobsDone(const u32* indices, u32 count) {
    UnpackJobs* jobs = gUnpackJobs;
    if (!jobs)
        return false;
    nn::os::LockMutex(&jobs->mMutex);
    bool areAllDone = false;
    if (count != 0) {
        u64 i = 0;
        for (; i < count; i++) {
            if (!LoadAcquire(&jobs->mJobs[indices[i]]->mIsDone))  // cold
                break;  // cold
        }
        areAllDone = i >= count;
    } else {
        areAllDone = true;
    }
    nn::os::UnlockMutex(&jobs->mMutex);
    return areAllDone;
}
