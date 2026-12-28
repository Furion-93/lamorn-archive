// Takes a reference on a global spin-locked registry: under the lock both of its counters go up, then
// the handle points at the registry. The lock is the frame-timing style spin lock (pause, yield, then
// WaitForLock). Names are guesses.
#include "types.h"

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44
// the back-off steps get the lock as their (unused) argument
void SpinPause(FrameTiming* timing) __asm__("fn_7100614DD4");  // 0x7100614DD4
void YieldSpin(FrameTiming* timing) __asm__("Fn_7100614DDC");  // 0x7100614DDC, nn::os::YieldThread

struct SpinLock {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};

struct Registry {
    u8 unk00[8];
    SpinLock mLock;  // 0x08
    s32 mRefs;       // 0x10
    s32 mUses;       // 0x14
};

extern Registry g_710182C840;

struct Ref {
    Registry* mOwner;  // 0x00
    u64 mUnk08;        // 0x08
};

void MakeRef(Ref* out) __asm__("_Z13MakeRef58448CP9Ref58448C");  // 0x710058448C

// 0x710058448C
[[gnu::cold]] void MakeRef(Ref* out) {  // hot
    SpinLock* lock = &g_710182C840.mLock;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // cold
                YieldSpin((FrameTiming*)lock);  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            SpinPause((FrameTiming*)lock);  // warm 100
        } else if (n > i) {  // warm 100
            YieldSpin((FrameTiming*)lock);  // warm 100
        } else {
            WaitForLock((FrameTiming*)lock);  // cold
        }
    }
    g_710182C840.mUses++;
    g_710182C840.mRefs++;
    __atomic_store_n(&lock->mLock, 0, __ATOMIC_RELEASE);
    out->mOwner = &g_710182C840;
    out->mUnk08 = 0;
}
