// Waits (1 ms sleeps) until the two jobs an object tracks have finished, then clears its busy flag.
// Names are guesses.
#include "jobs/Job.h"
#include "util/Atomic.h"
#include "util/Opaque.h"
#include "util/SharedHandle.h"

struct TaskPair {
    u8 _00[0x450];
    JobBase* mSecond;  // 0x450
    JobBase* mFirst;   // 0x458
    u8 mBusy;          // 0x460
};

void WaitTasksDone(TaskPair* p) __asm__("_Z19WaitTasksDone4E1604P14TaskPair4E1604");  // 0x71004E1604

// 0x71004E1604
[[gnu::cold]] void WaitTasksDone(TaskPair* p) {
    s64 ns = Opaque<s64>(1000000);
    for (;;) {
        if (!p->mBusy || LoadFlag(&p->mFirst->mDone)) {
            if (!p->mSecond || LoadFlag(&p->mSecond->mDone))
                break;
        }
        nn::os::SleepThread({ns});
    }
    p->mBusy = 0;
}
