// A component is activated: it drops the links that are not kept, takes a weak reference to what the given object
// refers to (copy assignment, spin lock inlined like AssignWeakA58D64) and applies its properties to its entity
// (Fn_710033B5A0, tail call). Names are guesses.
#include "ui/ComponentLinks.h"
#include "util/SharedHandle.h"

struct Source {
    u8 unk00[0x20];
    WeakHandle mHandle;  // 0x20
};

struct Self : CEntityComponent {
    u8 _28[8];
    u8* mProps;          // 0x30, used from +0x18
    u8 mKeys[0x48];      // 0x38
    WeakHandle mHandle;  // 0x80
};

void Apply(void* props, EntityInfo* entity, const void* scale, void* keys) __asm__("Fn_710033B5A0");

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
    DropUnkeptLinks(self->mDef);
    if (src->mHandle.mControl != self->mHandle.mControl) {
        ReleaseWeak(&self->mHandle);
        SharedControl* control = src->mHandle.mControl;
        LockSpin(&control->mLock);
        control->mWeakCount++;
        control->mLock.Unlock();
        self->mHandle.mControl = control;
        self->mHandle.mObject = src->mHandle.mObject;
    }
    Apply(self->mProps + 0x18, self->mEntity, self->mEntity->ref + 0x30, self->mKeys);
}
