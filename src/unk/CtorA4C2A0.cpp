// Constructor of a node built on the base at 0x71009296C0: the base gets its own copy of the caller's
// shared handle (include/util/SharedHandle.h), then the vtable is set and the node registered
// (0x7100EB01EC). Names are guesses.
#include "util/SharedHandle.h"

// a SharedHandle whose destructor is the copy at 0x710027AE84
struct HandleA4C2A0 {
    HandleA4C2A0(const HandleA4C2A0& other) {
        SharedControl* control = other.mControl;
        SpinLock* lock = &control->mLock;
        for (s32 i = 0;; i++) {
            s32 expected = 0;
            if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
                break;
            s32 n = lock->mSpinCount;
            if (n == 0) {
                if ((u32)i >= 10000)  // cold
                    nn::os::YieldThread();  // cold
            } else if (i < (n >> 2)) {
            } else if (i < (n >> 1)) {  // warm 100
                asm volatile("yield");  // warm 100 (an intrinsic would get no count)
            } else if (n > i) {  // warm 100
                nn::os::YieldThread();  // warm 100
            } else {
                nn::os::SleepThread({1000000});  // cold
            }
        }
        control->mStrongCount++;
        control->mWeakCount++;
        lock->Unlock();
        mControl = control;
        mObject = other.mObject;
    }
    ~HandleA4C2A0() __asm__("Fn_710027AE84");

    SharedControl* mControl;
    void* mObject;
};

void InitBaseA4C2A0(void* self, void* a, void* b, HandleA4C2A0 handle, u32 flags) __asm__("Fn_71009296C0");
void RegisterA4C2A0(void* self) __asm__("Fn_7100EB01EC");
extern u8 vt_710180A228[] __asm__("g_710180A228");

void InitA4C2A0(void** self, void* a, const HandleA4C2A0& handle, void* b, u32 flags) __asm__("fn_7100A4C2A0");
// 0x7100A4C2A0
void InitA4C2A0(void** self, void* a, const HandleA4C2A0& handle, void* b, u32 flags) {  // hot
    InitBaseA4C2A0(self, a, b, handle, flags);  // inline HandleA4C2A0
    *self = vt_710180A228;
    RegisterA4C2A0(self);
}
