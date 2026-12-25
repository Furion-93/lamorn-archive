// Releases a handle on a spin-locked registry (the counterpart of MakeRef58448C): under the lock the
// use count goes down and the last use clears the handle's second word and calls the registry's
// release hook; then, under the lock again, the reference count goes down and the last reference
// deletes the registry and clears the handle. Names are guesses.
#include "types.h"

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44
// the back-off steps get the lock as their (unused) argument
void SpinPause(FrameTiming* timing) __asm__("fn_7100614DD4");  // 0x7100614DD4
void YieldSpin(FrameTiming* timing) __asm__("Fn_7100614DDC");  // 0x7100614DDC, nn::os::YieldThread

struct SpinLock614BDC {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};

struct Registry614BDC {
    virtual ~Registry614BDC();
    virtual void OnLastUse();  // 0x10
    SpinLock614BDC mLock;      // 0x08
    s32 mRefs;                 // 0x10
    s32 mUses;                 // 0x14
};

struct Ref614BDC {
    Registry614BDC* mOwner;  // 0x00
    u64 mUnk08;              // 0x08
};

inline void Lock614BDC(SpinLock614BDC* lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // inline-cold
                YieldSpin((FrameTiming*)lock);  // inline-cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            SpinPause((FrameTiming*)lock);  // warm 100
        } else if (n > i) {  // warm 100
            YieldSpin((FrameTiming*)lock);  // warm 100
        } else {
            WaitForLock((FrameTiming*)lock);  // inline-cold
        }
    }
}

[[gnu::always_inline]] inline void Unlock614BDC(SpinLock614BDC* lock) {
    __atomic_store_n(&lock->mLock, 0, __ATOMIC_RELEASE);
}

void ReleaseRef614BDC(Ref614BDC* ref) __asm__("fn_7100614BDC");

// 0x7100614BDC
void ReleaseRef614BDC(Ref614BDC* ref) {  // hot
    Lock614BDC(&ref->mOwner->mLock);  // inline Lock614BDC
    if (--ref->mOwner->mUses != 0) {
        Unlock614BDC(&ref->mOwner->mLock);
    } else {
        ref->mUnk08 = 0;  // warm 500
        Unlock614BDC(&ref->mOwner->mLock);
        ref->mOwner->OnLastUse();  // warm 500
    }
    Lock614BDC(&ref->mOwner->mLock);  // inline Lock614BDC
    if (--ref->mOwner->mRefs != 0) {
        Unlock614BDC(&ref->mOwner->mLock);  // warm 300
    } else {
        delete ref->mOwner;  // warm 500
        ref->mOwner = nullptr;  // warm 500
    }
}
