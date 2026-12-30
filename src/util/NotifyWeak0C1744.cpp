// Calls vtable +0x30 (with arg) on every object of a weak handle list that is still alive: each
// handle is locked into a strong one for the call and released after it. Names are guesses.
#include "jobs/ReleaseStrong.h"
#include "util/SharedHandle.h"
#include "util/WeakListener.h"

struct WeakList {
    u8 _00[0x18];
    s32 mCount;          // 0x18
    u8 _1C[4];
    WeakHandle* mItems;  // 0x20
};

void NotifyWeak(WeakList* self, void* arg) __asm__("fn_71000C1744");

// 0x71000C1744
void NotifyWeak(WeakList* self, void* arg) {
    if (s64 n = self->mCount) {
        for (WeakHandle *it = self->mItems, *end = it + n; it != end; ++it) {
            SharedControl* c = it->mControl;
            void* obj = it->mObject;
            c->mLock.LockWarm();  // inline LockWarm
            if (c->mStrongCount >= 1) {
                c->mStrongCount++;
                c->mWeakCount++;
                c->mLock.Unlock();
            } else {
                c->mLock.Unlock();
                c = gNullSharedControl.Ref();
                obj = nullptr;
            }
            if (obj)
                ((Listener*)obj)->Notify(arg);
            ReleaseStrong(c);
        }
    }
}
