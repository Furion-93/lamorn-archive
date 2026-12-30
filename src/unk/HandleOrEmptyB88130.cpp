// Asks a source for a handle: when the source says it can (vtable +0x38) the handle comes from its
// vtable +0x10, else it is an empty handle on the shared null control block (frame-timing style spin
// lock: pause, yield, then WaitForLock). Names are guesses.
#include "nn/os.h"
#include "types.h"
#include "util/SharedHandle.h"
#include "util/SpinWait.h"

class Source {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual SharedHandle Get(void* key);  // +0x10
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool CanGet();  // +0x38
};

SharedHandle GetHandle(void* self, Source* source, void* key) __asm__("Fn_7100B88130");
// 0x7100B88130
SharedHandle GetHandle(void* self, Source* source, void* key) {  // hot
    if (source->CanGet())
        return source->Get(key);  // cold
    SpinLock* lock = &gNullSharedControl.mLock;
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
            WaitForLock((FrameTiming*)lock);  // cold
        }
    }
    gNullSharedControl.mStrongCount++;
    gNullSharedControl.mWeakCount++;
    lock->Unlock();
    return SharedHandle(&gNullSharedControl, nullptr);
}
