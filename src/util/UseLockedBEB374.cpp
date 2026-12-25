// Locks the weak reference at +0x10 into a strong handle, drops the handle again (SharedHandle's
// release inline: strong, then weak reference) and, when the object was still alive, hands it to the
// listener at +0x08 (vtable +0x10). Names are guesses.
#include "util/SharedHandle.h"

struct HandleBEB374 {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};

void LockWeakViewBEB374(HandleBEB374* out, void* unused, HandleBEB374 view) __asm__(
    "_Z12LockWeakViewP12SharedHandlePv8WeakView");  // 0x71001CFD70

struct ListenerBEB374 {
    virtual void V00();
    virtual void V08();
    virtual void Use(void* object);  // +0x10
};

struct SelfBEB374 {
    u8 unk00[8];
    ListenerBEB374* mListener;  // 0x08
    HandleBEB374 mWeak;         // 0x10
};

static inline bool TryLockBEB374(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

[[gnu::always_inline]] static inline void LockBEB374(SpinLock* lock) {
    if (TryLockBEB374(&lock->mLocked))
        return;
    s32 spins = 0;  // cold
    for (;;) {  // cold
        s32 limit = lock->mSpinCount;  // cold
        if (limit == 0) {  // cold
            if ((u32)spins >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (spins < (limit >> 2)) {  // cold
        } else if (spins < (limit >> 1)) {  // cold
            __builtin_arm_yield();  // cold
        } else if (spins < limit) {  // cold
            nn::os::YieldThread();  // cold
        } else {  // cold
            nn::os::SleepThread({1000000});  // cold
        }  // cold
        if (TryLockBEB374(&lock->mLocked))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

void UseLockedBEB374(SelfBEB374* self) __asm__("fn_7100BEB374");

// M: the back-off blocks are laid out differently; equiv EQUAL (90 %/93 % in 99 inputs with --seeds 20
// --runs 800 --seconds 60 --max-insns 40000 --max-calls 1000)
// 0x7100BEB374
void UseLockedBEB374(SelfBEB374* self) {  // hot
    HandleBEB374 h;
    LockWeakViewBEB374(&h, nullptr, self->mWeak);
    void* object = h.mObject;
    SharedControl* control = h.mControl;
    LockBEB374(&control->mLock);
    if (--control->mStrongCount == 0) {
        h.mObject = nullptr;
        control->mLock.Unlock();
        control->DestroyObject();
    } else {
        control->mLock.Unlock();
    }
    control = h.mControl;
    LockBEB374(&control->mLock);
    if (--control->mWeakCount == 0)
        delete control;
    else
        control->mLock.Unlock();
    if (object)
        self->mListener->Use(object);
}
