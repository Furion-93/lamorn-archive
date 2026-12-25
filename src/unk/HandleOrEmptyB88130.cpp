// Asks a source for a handle: when the source says it can (vtable +0x38) the handle comes from its
// vtable +0x10, else it is an empty handle on the shared null control block (frame-timing style spin
// lock: pause, yield, then WaitForLock). Names are guesses.
#include "types.h"

namespace nn::os {
void YieldThread();
}

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

struct SpinLockB88130 {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};

struct NullControlB88130 {
    u8 unk00[8];
    SpinLockB88130 mLock;  // 0x08
    s32 mWeak;             // 0x10
    s32 mStrong;           // 0x14
};
extern NullControlB88130 g_710182C840;

struct HandleB88130 {
    ~HandleB88130();  // 0x710001A5B0 (SharedHandle's destructor)

    NullControlB88130* mControl;
    void* mObject;
};

class SourceB88130 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual HandleB88130 Get(void* key);  // +0x10
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual bool CanGet();  // +0x38
};

HandleB88130 GetHandleB88130(void* self, SourceB88130* source, void* key) __asm__("Fn_7100B88130");
// 0x7100B88130
HandleB88130 GetHandleB88130(void* self, SourceB88130* source, void* key) {  // hot
    if (source->CanGet())
        return source->Get(key);  // cold
    SpinLockB88130* lock = &g_710182C840.mLock;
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
    g_710182C840.mStrong++;
    g_710182C840.mWeak++;
    __atomic_store_n(&lock->mLock, 0, __ATOMIC_RELEASE);
    HandleB88130 h;
    h.mControl = &g_710182C840;
    h.mObject = nullptr;
    return h;
}
