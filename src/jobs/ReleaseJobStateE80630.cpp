// GetState (vtable +0x18) of the job whose destructor is HeapBufferJobE80508::Destroy: under its
// spin lock it pops the queued objects and destroys them (outside the lock) until the list is empty
// or 1 ms have passed; state 2 asks to run again, 1 is done. Names are guesses.
#include "types.h"

namespace nn {
struct TimeSpan {
    s64 ns;
};
namespace os {
u64 GetSystemTick();
void YieldThread();
void SleepThread(TimeSpan time);
}  // namespace os
}  // namespace nn

extern f32 gTickToSeconds __asm__("g_710182A050");      // 0x710182A050
extern const f32 kTimeBudgetE80630 __asm__("g_71013BEF18");  // 0x71013BEF18, 1e-3

struct ReleasedE80630 {
    virtual void V00();
    virtual void Destroy();  // +0x08
};

struct ReleaseJobE80630 {
    u8 _00[0x3B];
    u8 mSubmitted;              // 0x3B (JobBase)
    s32 mSpinLimit;             // 0x3C
    s32 mLock;                  // 0x40
    u8 _44[4];
    s32 mCount;                 // 0x48
    u8 mSecond;                 // 0x4C
    u8 _4D[3];
    s32 mFirstPending;          // 0x50
    u8 _54[0x24];
    s32 mSecondPending;         // 0x78
    u8 _7C[0xC];
    ReleasedE80630** mItems;    // 0x88
};

static inline bool TryLockE80630(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

[[gnu::always_inline]] static inline void LockE80630(ReleaseJobE80630* self) {
    if (TryLockE80630(&self->mLock))
        return;
    s32 spins = 0;  // cold
    for (;;) {  // cold
        s32 limit = self->mSpinLimit;  // cold
        if (limit == 0) {  // cold
            if ((u32)spins >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (spins < (limit >> 2)) {  // cold
        } else if (spins < (limit >> 1)) {  // cold
            __builtin_arm_yield();  // cold
        } else if (spins < limit) {  // cold
            nn::os::YieldThread();  // cold
        } else {  // cold
            nn::os::SleepThread(nn::TimeSpan{1000000});  // cold
        }  // cold
        if (TryLockE80630(&self->mLock))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

static inline void UnlockE80630(ReleaseJobE80630* self) {
    __atomic_store_n(&self->mLock, 0, __ATOMIC_RELEASE);
}

static inline f32 SecondsSince(u64 start) {
    f32 ticks = (f32)(s64)(nn::os::GetSystemTick() - start);
    return gTickToSeconds * ticks;
}

int GetStateE80630(ReleaseJobE80630* self) __asm__("fn_7100E80630");
// M: the original lays both spin loops out at the end of the function (profile markers do not move
// them here); equiv INCONCLUSIVE (74 %/72 % in 92 inputs, no notes), no difference
// 0x7100E80630
int GetStateE80630(ReleaseJobE80630* self) {  // hot
    u64 start = nn::os::GetSystemTick();
    LockE80630(self);
    for (;;) {
        f32 elapsed = SecondsSince(start);
        s32 n = self->mCount;
        if (!(elapsed < kTimeBudgetE80630) || n == 0)
            break;
        n--;
        ReleasedE80630* item = self->mItems[n];
        self->mCount = n;
        s32* pending = self->mSecond ? &self->mSecondPending : &self->mFirstPending;
        (*pending)--;
        UnlockE80630(self);
        if (item)
            item->Destroy();
        LockE80630(self);
    }
    bool more = self->mCount != 0;
    __atomic_store_n(&self->mSubmitted, more, __ATOMIC_RELEASE);
    UnlockE80630(self);
    return more ? 2 : 1;
}
