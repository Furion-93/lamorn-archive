// Move constructor of a 56-byte element: the handle at +0x08 moves over and the source gets a fresh
// reference to the global spin-locked registry (the inlined copy of MakeRef58448C). Names are guesses.
#include "types.h"

namespace nn {
struct TimeSpan {
    s64 mNanoSeconds;
};
}  // namespace nn
namespace nn::os {
void YieldThread();
void SleepThread(nn::TimeSpan time);
}  // namespace nn::os

struct SpinLockFB444C {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};

struct RegistryFB444C {
    u8 unk00[8];
    SpinLockFB444C mLock;  // 0x08
    s32 mRefs;             // 0x10
    s32 mUses;             // 0x14
};

extern RegistryFB444C g_710182C840;

struct RefFB444C {
    RegistryFB444C* mOwner;  // 0x00
    u64 mUnk08;              // 0x08
};

struct [[gnu::packed]] TailFB444C {
    u8 mBytes[0x1F];
};

struct ElemFB444C {
    u64 mUnk00;         // 0x00
    RefFB444C mRef;     // 0x08
    TailFB444C mTail;   // 0x18
    u8 unk37;
};
static_assert(sizeof(ElemFB444C) == 0x38);

void MoveElemFB444C(ElemFB444C* self, ElemFB444C* other);  // 0x7100FB444C

// 0x7100FB444C
void MoveElemFB444C(ElemFB444C* self, ElemFB444C* other) {  // hot
    self->mUnk00 = other->mUnk00;
    self->mRef = other->mRef;
    SpinLockFB444C* lock = &g_710182C840.mLock;
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)  // warm 30
                nn::os::YieldThread();  // warm 10
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            __asm__ volatile("yield");  // warm 100
        } else if (n > i) {  // warm 50
            nn::os::YieldThread();  // warm 50
        } else {
            nn::os::SleepThread({1000000});  // warm 30
        }
    }
    g_710182C840.mUses++;
    g_710182C840.mRefs++;
    __atomic_store_n(&lock->mLock, 0, __ATOMIC_RELEASE);
    other->mRef.mOwner = &g_710182C840;
    other->mRef.mUnk08 = 0;
    self->mTail = other->mTail;
}
