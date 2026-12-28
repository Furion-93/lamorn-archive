// Sets the dispatched flag (+0x38) and calls vtable +0x30 (with arg) on every listener of a weak
// handle list that is still alive, like NotifyWeak0C1744.cpp; while deferred (+0x28 != 0) the call goes
// to Fn_71001506B8 instead. Names are guesses.
#include "util/SharedHandle.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Notify(void* arg);  // +0x30
};

struct WeakList {
    u8 _00[0x18];
    s32 mCount;          // 0x18
    u8 _1C[4];
    WeakHandle* mItems;  // 0x20
    s32 mDeferred;       // 0x28
    u8 _2C[0x38 - 0x2C];
    bool mDispatched;    // 0x38
};

void Defer(WeakList* self, void* arg) __asm__("Fn_71001506B8");

static inline void ReleaseStrong(SharedControl* c) {
    c->mLock.Lock();
    s32 strong = --c->mStrongCount;
    c->mLock.Unlock();
    if (strong == 0)
        c->DestroyObject();
    c->mLock.Lock();
    if (--c->mWeakCount == 0)
        delete c;
    else
        c->mLock.Unlock();
}

void NotifyWeak(WeakList* self, void* arg) __asm__("fn_71001503C0");

// 0x71001503C0
void NotifyWeak(WeakList* self, void* arg) {
    if (self->mDeferred != 0) {
        Defer(self, arg);
        __atomic_store_n(&self->mDispatched, true, __ATOMIC_RELEASE);
        return;
    }
    __atomic_store_n(&self->mDispatched, true, __ATOMIC_RELEASE);
    if (s64 n = self->mCount) {
        for (WeakHandle *it = self->mItems, *end = it + n; it != end; ++it) {
            SharedControl* c = it->mControl;
            void* obj = it->mObject;
            c->mLock.Lock();
            if (c->mStrongCount >= 1) {
                c->mStrongCount++;
                c->mWeakCount++;
                c->mLock.Unlock();
            } else {
                c->mLock.Unlock();
                c = gNullSharedControl.Ref();
                obj = nullptr;
            }
            if (obj)
                ((Listener*)obj)->Notify(arg);
            ReleaseStrong(c);
        }
    }
}
