// Sets the dispatched flag (+0x38) and calls vtable +0x30 (with arg) on every listener of a weak
// handle list that is still alive, like NotifyWeak0C1744.cpp; while deferred (+0x28 != 0) the call goes
// to Fn_71001506B8 instead. Names are guesses.
#include "jobs/ReleaseStrong.h"
#include "util/Atomic.h"
#include "util/SharedHandle.h"
#include "util/WeakListener.h"

struct WeakList {
    u8 _00[0x18];
    s32 mCount;          // 0x18
    u8 _1C[4];
    WeakHandle* mItems;  // 0x20
    s32 mDeferred;       // 0x28
    u8 _2C[0x38 - 0x2C];
    bool mDispatched;    // 0x38
};

void Defer(WeakList* self, void* arg) __asm__("Fn_71001506B8");

void NotifyWeak(WeakList* self, void* arg) __asm__("fn_71001503C0");

// 0x71001503C0
void NotifyWeak(WeakList* self, void* arg) {
    if (self->mDeferred != 0) {
        Defer(self, arg);
        StoreRelease(&self->mDispatched, true);
        return;
    }
    StoreRelease(&self->mDispatched, true);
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
