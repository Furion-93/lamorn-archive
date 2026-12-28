// Takes the first free index off a spin-locked index list (layout as IndexQueue: 0x18000 marks the
// end / "not linked") and returns it as a handle: index in the low 17 bits, the slot's bumped 15-bit
// generation above. The lock is the frame-timing style spin lock whose last back-off step is
// WaitForLock. Names are guesses.
#include "types.h"

namespace nn::os {
void YieldThread();
}

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

struct IndexPool {
    s32 mSpinCount;           // 0x00
    s32 mLock;                // 0x04
    u16 mGeneration[0x18000];  // 0x08
    u32 mNext[0x18000];       // 0x30008
    u32 mHead;                // 0x90008
    u32 mTail;                // 0x9000C

    u32 Take() __asm__("_ZN15IndexPool199FB04TakeEv");  // 0x7100199FB0
};

static_assert(__builtin_offsetof(IndexPool, mHead) == 0x90008);

// 0x7100199FB0
u32 IndexPool::Take() {  // hot
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            asm volatile("yield");  // warm 100
        } else if (n > i) {  // warm 100
            nn::os::YieldThread();  // warm 100
        } else {
            WaitForLock((FrameTiming*)this);  // cold
        }
    }
    u32 id = mHead;
    u32 next = mNext[id];
    mHead = next;
    mNext[id] = 0x18000;
    if (id == mTail)
        mTail = 0x18000;  // cold
    u16* g = &mGeneration[id];
    u16 gen = *g + 1;
    *g = gen & 0x7FFF;
    u32 h = id | (u32)gen << 17;
    __atomic_store_n(&mLock, 0, __ATOMIC_RELEASE);
    return h;
}
