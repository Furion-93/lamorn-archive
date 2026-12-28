// GetState (vtable +0x18) of the ScheduledJob (res/TaskGroup.h; its destructor is HeapBufferJobE80508::Destroy):
// under its spin lock it takes the collected objects one by one and destroys them (outside the lock) until none is
// left or 1 ms has passed. State 2 asks to run again, 1 is done. Names are guesses.
#include "SpinLockWarm.h"
#include "main/TickInfo.h"
#include "res/TaskGroup.h"
#include "util/OwnedObject.h"

namespace nn::os {
u64 GetSystemTick();
}

extern const f32 kTimeBudget __asm__("g_71013BEF18");  // 0x71013BEF18, 1e-3

static inline f32 SecondsSince(u64 start) {
    f32 ticks = (f32)(s64)(nn::os::GetSystemTick() - start);
    return gTickToSeconds * ticks;
}

int GetScheduledJobState(ScheduledJob* self) __asm__("fn_7100E80630");
// M: the original lays both spin loops out at the end of the function (profile markers do not move
// them here); equiv INCONCLUSIVE (74 %/72 % in 92 inputs, no notes), no difference
// 0x7100E80630
int GetScheduledJobState(ScheduledJob* self) {  // hot
    u64 start = nn::os::GetSystemTick();
    LockCold(&self->mLock);
    JobPtrSet& items = self->mHeaps;
    for (;;) {
        f32 elapsed = SecondsSince(start);
        s32 n = items.mCount;
        if (!(elapsed < kTimeBudget) || n == 0)
            break;
        n--;
        OwnedObject* item = ((OwnedObject**)items.mSet.mCursor)[n];
        items.mCount = n;
        s32* stored = items.mLarge ? &items.mSet.mCount : &items.mInlineCount;
        (*stored)--;
        self->mLock.Unlock();
        if (item)
            item->Delete();
        LockCold(&self->mLock);
    }
    bool more = items.mCount != 0;
    __atomic_store_n(&self->mSubmitted, more, __ATOMIC_RELEASE);
    self->mLock.Unlock();
    return more ? 2 : 1;
}
