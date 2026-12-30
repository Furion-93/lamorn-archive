// Calls vtable +0x30 (with arg) on every object of a weak handle list that is still alive: each
// handle is locked into a strong one for the call and released after it. Names are guesses.
#include "util/HandleSteps.h"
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
            HandleRef target = LockWeakRef(*it);  // inline LockWeakRef
            if (target.mObject)
                ((Listener*)target.mObject)->Notify(arg);
            ReleaseHandle(&target);  // inline ReleaseHandle
        }
    }
}
