// Drops the entries of the owner's list whose bit 1 is clear, takes a weak reference on the source's
// handle (copy assignment, spin lock inlined like AssignWeakA58D64) and applies the state to the
// target (Apply33B5A0, tail call). Names are guesses.
#include "util/SharedHandle.h"

struct Entry {
    u8 unk00[0x28];
    u8 mFlags;  // 0x28, bit 1: keep
    u8 unk29[7];
};

struct EntryVector {
    u8 unk00[0x10];
    s32 mCount;     // 0x10
    s32 mCapacity;  // 0x14
    Entry* mData;   // 0x18

    Entry* Erase(Entry* first, Entry* last) __asm__(
        "_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");  // 0x7100407060
};

struct Owner {
    u8 unk00[0x40];
    EntryVector mEntries;  // 0x40
};

struct Target {
    u8 unk00[0x38];
    u8* mParams;  // 0x38, used from +0x30
};

struct Source {
    u8 unk00[0x20];
    WeakHandle mHandle;  // 0x20
};

struct Self {
    u8 unk00[0x10];
    Owner* mOwner;       // 0x10
    u8 unk18[8];
    Target* mTarget;     // 0x20
    u8 unk28[8];
    u8* mState;          // 0x30, used from +0x18
    u8 mKeys[0x48];      // 0x38
    WeakHandle mHandle;  // 0x80
};

void ReleaseWeak(WeakHandle* h) __asm__("fn_71000E99E0");  // 0x71000E99E0
void Apply(void* state, void* target, void* params, void* keys) __asm__("Fn_710033B5A0");

static inline bool TryLockSpin(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

[[gnu::always_inline]] static inline void LockSpin(SpinLock* lock) {
    if (TryLockSpin(&lock->mLocked))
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
        if (TryLockSpin(&lock->mLocked))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

void Refresh(Self* self, Source* src) __asm__("fn_7100BF2D7C");

// M: the erase loop and the back-off blocks are laid out differently; equiv EQUAL (91 %/93 % in 19 inputs)
// 0x7100BF2D7C
void Refresh(Self* self, Source* src) {  // hot
    Owner* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        Entry* it = owner->mEntries.mData;
        do {
            if (!(it->mFlags & 2))
                it = owner->mEntries.Erase(it, it + 1);
            else
                it++;
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);
    }
    if (src->mHandle.mControl != self->mHandle.mControl) {
        ReleaseWeak(&self->mHandle);
        SharedControl* control = src->mHandle.mControl;
        LockSpin(&control->mLock);
        control->mWeakCount++;
        control->mLock.Unlock();
        self->mHandle.mControl = control;
        self->mHandle.mObject = src->mHandle.mObject;
    }
    Apply(self->mState + 0x18, self->mTarget, self->mTarget->mParams + 0x30, self->mKeys);
}
