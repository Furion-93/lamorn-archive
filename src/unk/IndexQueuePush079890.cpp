// Appends an index (low 17 bits of a handle) to a spin-locked intrusive queue of indices unless it is
// queued already (0x18000 marks "not linked" / "empty"). The lock is the frame-timing style spin lock
// whose last back-off step is WaitForLock. Names are guesses.
#include "game/EntityHandle.h"
#include "types.h"

namespace nn::os {
void YieldThread();
}

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44

struct IndexQueue {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
    u8 unk08[0x30008 - 0x8];
    u32 mNext[0x18000];  // 0x30008
    u32 mHead;           // 0x90008
    u32 mTail;           // 0x9000C

    void Push(u64 handle) __asm__("_ZN16IndexQueue0798904PushEm");  // 0x7100079890
};

static constexpr u32 kNone = 0x18000;

// 0x7100079890
void IndexQueue::Push(u64 handle) {  // hot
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
    u32* next = mNext;
    if (next[SlotOf(handle)] == kNone) {
      u32 id = SlotOf((u32)handle);
      if (mTail != id) {
        if (mHead == kNone)
            mHead = id;  // cold
        if (mTail != kNone)
            next[mTail] = id;
        mTail = id;
      }
    }
    __atomic_store_n(&mLock, 0, __ATOMIC_RELEASE);
}
