#pragma once
// Shared handle with a separate control block that a spin lock protects: {control, object}. The control
// block counts strong and weak references; the last strong reference destroys the object, the last
// weak one the control block. Empty handles share the static control block at 0x710182C840.
// Layout from the default constructor (0x7100E44FB0, called LockToken before) and the destructor
// (0x710001A5B0); names are guesses.
#include "nn/os.h"
#include "types.h"
#include "util/Atomic.h"

// spin lock with an adaptive back-off: spin, then `yield`, then YieldThread, then sleep 1 ms
struct SpinLock {
    bool TryLock() {
        s32 expected = 0;
        return __atomic_compare_exchange_n(&mLocked, &expected, 1, true, __ATOMIC_SEQ_CST,
                                           __ATOMIC_SEQ_CST);
    }

    void Backoff(s32 i) {
        s32 n = mSpinCount;
        if (n == 0) {
            if (i >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {  // warm 100
            asm volatile("yield");  // warm 100 (an intrinsic would get no count)
        } else if (n > i) {  // warm 30
            nn::os::YieldThread();  // warm 30
        } else {
            nn::os::SleepThread({1000000});  // cold
        }
    }

    void Lock() {
        for (s32 i = 0; !TryLock(); i++)  // inline TryLock
            Backoff(i);  // inline Backoff
    }

    // the same with the thread tail in the unsigned form (`lsr`): most inline copies are laid out like this.
    // Calls need `// inline LockWarm`, else the markers do nothing
    void LockWarm() {
        for (s32 i = 0;; i++) {
            s32 expected = 0;
            if (__atomic_compare_exchange_n(&mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
                break;
            s32 n = mSpinCount;
            if (n == 0) {
                if ((u32)i >= 10000)  // cold // inline-cold
                    nn::os::YieldThread();  // cold // inline-cold
            } else if (i < (n >> 2)) {
            } else if (i < (n >> 1)) {  // warm 100
                asm volatile("yield");  // warm 100 (an intrinsic would get no count)
            } else if (n > i) {  // warm 30
                nn::os::YieldThread();  // warm 30
            } else {
                nn::os::SleepThread({1000000});  // cold // inline-cold
            }
        }
    }

    void Unlock() { StoreRelease(&mLocked, 0); }

    s32 mSpinCount;  // 0x00, 0 = spin 10000 times before yielding
    s32 mLocked;     // 0x04
};

class SharedControl {
public:
    SharedControl() : mWeakCount(0), mStrongCount(0) { mLock.mSpinCount = 0; mLock.mLocked = 0; }
    virtual ~SharedControl();
    virtual void DestroyObject();  // +0x10, the last strong reference is gone

    // take a strong and a weak reference
    void AddRef() {
        mLock.Lock();  // inline Lock
        mStrongCount++;
        mWeakCount++;
        mLock.Unlock();
    }
    void AddRefWarm() {
        mLock.LockWarm();  // inline LockWarm
        mStrongCount++;
        mWeakCount++;
        mLock.Unlock();
    }
    SharedControl* Ref();  // 0x71001092E0, AddRef out of line
    SharedControl* WeakRef();  // 0x71008D0610, a weak reference only
    void Lock();           // 0x7100109440, mLock.Lock() out of line

    SpinLock mLock;    // 0x08
    s32 mWeakCount;    // 0x10
    s32 mStrongCount;  // 0x14
};

extern SharedControl gNullSharedControl;  // 0x710182C840

class SharedHandle {
public:
    SharedHandle();   // 0x7100E44FB0
    explicit SharedHandle(void* object);  // 0x7100BA5840, a new control block for object
    // copy: takes a strong and a weak reference
    SharedHandle(const SharedHandle& other) {
        SharedControl* control = other.mControl;
        control->AddRefWarm();  // inline AddRefWarm
        void* object = other.mObject;
        mControl = control;
        mObject = object;
    }
    ~SharedHandle();  // 0x710001A5B0
    SharedHandle& operator=(SharedHandle&& other);  // 0x7100E450A8

    void Release();      // 0x7100E45378, drops both references (out-of-line variant of the destructor)
    void ReleaseWeak();  // 0x7100E453E4

    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08

    SharedHandle(SharedControl* control, void* object) : mControl(control), mObject(object) {}
};
SIZE_ASSERT(SharedHandle, 0x10);

// The two words of a handle without its counting: how a weak handle is passed in registers, and what a handle is where
// its references are taken and given back by hand.
struct HandleRef {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};
SIZE_ASSERT(HandleRef, 0x10);

// both references of a handle dropped, inline: calls need `// inline DropHandle`
[[gnu::always_inline]] inline void DropHandle(SharedHandle* h) {
    h->mControl->mLock.LockWarm();  // inline LockWarm
    if (--h->mControl->mStrongCount == 0) {
        h->mObject = nullptr;  // cold
        h->mControl->mLock.Unlock();  // cold
        h->mControl->DestroyObject();  // cold
    } else {
        h->mControl->mLock.Unlock();
    }
    h->mControl->mLock.LockWarm();  // inline LockWarm
    if (--h->mControl->mWeakCount == 0) {
        delete h->mControl;  // cold
        h->mControl = nullptr;  // cold
    } else {
        h->mControl->mLock.Unlock();
    }
}

// the weak half of a SharedHandle: keeps only the control block alive. The destructor's out-of-line
// copy is 0x710014D814 (reached through a src/auto thunk).
class WeakHandle {
public:
    WeakHandle(const WeakHandle& other) {
        SharedControl* control = other.mControl;
        control->mLock.LockWarm();  // inline LockWarm
        control->mWeakCount++;
        control->mLock.Unlock();
        mControl = control;
        mObject = other.mObject;
    }
    ~WeakHandle() {
        mControl->mLock.LockWarm();  // inline LockWarm
        if (--mControl->mWeakCount == 0) {
            delete mControl;  // inline-cold
            mControl = nullptr;  // inline-cold
        } else {
            mControl->mLock.Unlock();
        }
    }

    // a strong handle to the object, an empty one when the object is gone
    SharedHandle Lock() const {
        SharedControl* control = mControl;
        void* object = mObject;
        control->mLock.LockWarm();  // inline LockWarm
        if (control->mStrongCount >= 1) {
            control->mWeakCount++;
            control->mStrongCount++;
            control->mLock.Unlock();
            return SharedHandle(control, object);
        }
        control->mLock.Unlock();  // inline-cold
        return SharedHandle(gNullSharedControl.Ref(), nullptr);  // inline-cold
    }

    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};
SIZE_ASSERT(WeakHandle, 0x10);

// the same steps where the game calls them
// a strong handle in out, an empty one when the object is gone
void LockWeakView(HandleRef* out, u32 unused, HandleRef weak)
    __asm__("_Z12LockWeakViewP12SharedHandlePv8WeakView");                                  // 0x71001CFD70
SharedHandle LockWeak(const WeakHandle* weak) __asm__("_Z14LockWeak879DD0PK10WeakHandle");  // 0x7100879DD0
void DestroyWeakHandle(WeakHandle* weak) __asm__("Fn_710014D814");                          // 0x710014D814
void ReleaseWeak(WeakHandle* weak) __asm__("Fn_71000E99E0");                                // 0x71000E99E0
SharedHandle* AssignShared(SharedHandle* self, const SharedHandle* other)
    __asm__("_Z18AssignShared49B170P12SharedHandlePKS_");  // 0x710049B170
