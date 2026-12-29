// EngineServices' constructor: the deferred release lists and the job batch handle.
#include "game/EngineServices.h"
#include "util/Heap.h"

// 0x710096EB70
EngineServices::EngineServices() : mUsers(0), mReleases(), mJobHandle() {
    DeferredReleaseList* list = new ("NA(0)", nullptr) DeferredReleaseList();
    DeferredReleaseList* old = mReleases.mPtr;
    if (old != list) {
        asm volatile("" : : "r"(list));
        mReleases.mPtr = list;  // cold
        if (old) {  // cold
            asm volatile("" : : "r"(old));  // count 100
        }
        delete old;  // cold
    }
    JobHandleTemp temp;
    temp.Make();
    mJobHandle = static_cast<JobHandleTemp&&>(temp);
}
