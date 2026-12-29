// Asks a source for a handle: when the source says it can (vtable +0x38) the handle comes from its
// vtable +0x10, else it is an empty handle on the shared null control block (frame-timing style spin
// lock: pause, yield, then WaitForLock). Names are guesses.
#include "nn/os.h"
#include "types.h"
#include "util/Atomic.h"
#include "util/SpinLock.h"
#include "util/SpinWait.h"

struct NullControl {
    u8 unk00[8];
    SpinLock mLock;  // 0x08
    s32 mWeak;       // 0x10
    s32 mStrong;     // 0x14
};
extern NullControl gNullControl __asm__("g_710182C840");

struct Handle {
    ~Handle();  // 0x710001A5B0 (SharedHandle's destructor)

    NullControl* mControl;
    void* mObject;
};

class Source {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual Handle Get(void* key);  // +0x10
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool CanGet();  // +0x38
};

Handle GetHandle(void* self, Source* source, void* key) __asm__("Fn_7100B88130");
// 0x7100B88130
Handle GetHandle(void* self, Source* source, void* key) {  // hot
    if (source->CanGet())
        return source->Get(key);  // cold
    SpinLock* lock = &gNullControl.mLock;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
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
    gNullControl.mStrong++;
    gNullControl.mWeak++;
    StoreRelease(&lock->mLock, 0);
    Handle h;
    h.mControl = &gNullControl;
    h.mObject = nullptr;
    return h;
}
