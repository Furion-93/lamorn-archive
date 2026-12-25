// Finds the entry whose id matches the key's (+0x18), locks the weak reference at +0x10 into a strong
// handle and drops it again (release inline); when the object was alive and the listener at +0x08
// still reports the entry's id for it (vtable +0x20), the listener gets the object (vtable +0x10).
// Names are guesses.
#include "util/SharedHandle.h"

struct HandleBEB0F0 {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};

void LockWeakViewBEB0F0(HandleBEB0F0* out, void* unused, HandleBEB0F0 view) __asm__(
    "_Z12LockWeakViewP12SharedHandlePv8WeakView");  // 0x71001CFD70

struct EntryBEB0F0 {
    u8 unk00[0x14];
    s32 mId;  // 0x14
    u8 unk18[0x10];
};
static_assert(sizeof(EntryBEB0F0) == 0x28);

struct KeyBEB0F0 {
    u8 unk00[0x18];
    s32 mId;  // 0x18
};

struct ListenerBEB0F0 {
    virtual void V00();
    virtual void V08();
    virtual void Use(void* object);                         // +0x10
    virtual void V18();
    virtual s32 IdOf(void* object, EntryBEB0F0* entry);     // +0x20
};

struct SelfBEB0F0 {
    u8 unk00[8];
    ListenerBEB0F0* mListener;  // 0x08
    HandleBEB0F0 mWeak;         // 0x10
    u8 unk20[0x10];
    s32 mCount;                 // 0x30
    EntryBEB0F0* mEntries;      // 0x38
};

static inline bool TryLockBEB0F0(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

[[gnu::always_inline]] static inline void LockBEB0F0(SpinLock* lock) {
    if (TryLockBEB0F0(&lock->mLocked))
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
        if (TryLockBEB0F0(&lock->mLocked))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

void UseMatchingBEB0F0(SelfBEB0F0* self, const KeyBEB0F0* key) __asm__("fn_7100BEB0F0");

// M: the search loop and the back-off blocks are laid out differently; equiv EQUAL (92 %/95 % in 172
// inputs, large budget)
// 0x7100BEB0F0
void UseMatchingBEB0F0(SelfBEB0F0* self, const KeyBEB0F0* key) {  // hot
    EntryBEB0F0* entry = self->mEntries;
    s64 count = self->mCount;
    if (count == 0)
        return;
    for (EntryBEB0F0* end = entry + count; entry->mId != key->mId;) {
        if (++entry == end)
            return;
    }
    if (entry == self->mEntries + count)
        return;
    HandleBEB0F0 h;
    LockWeakViewBEB0F0(&h, nullptr, self->mWeak);
    void* object = h.mObject;
    SharedControl* control = h.mControl;
    LockBEB0F0(&control->mLock);
    if (--control->mStrongCount == 0) {
        h.mObject = nullptr;
        control->mLock.Unlock();
        control->DestroyObject();
    } else {
        control->mLock.Unlock();
    }
    control = h.mControl;
    LockBEB0F0(&control->mLock);
    if (--control->mWeakCount == 0)
        delete control;
    else
        control->mLock.Unlock();
    if (object && self->mListener->IdOf(object, entry) == entry->mId)
        self->mListener->Use(object);
}
