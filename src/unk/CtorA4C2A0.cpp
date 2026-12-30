// Constructor of a node built on the base at 0x71009296C0: the base gets its own copy of the caller's
// shared handle (include/util/SharedHandle.h), then the vtable is set and the node registered
// (0x7100EB01EC). Names are guesses.
#include "util/SharedHandle.h"

// a SharedHandle whose destructor is the copy at 0x710027AE84
struct Handle {
    Handle(const Handle& other) {
        SharedControl* control = other.mControl;
        control->mLock.LockWarm();
        control->mStrongCount++;
        control->mWeakCount++;
        control->mLock.Unlock();
        mControl = control;
        mObject = other.mObject;
    }
    ~Handle() __asm__("Fn_710027AE84");

    SharedControl* mControl;
    void* mObject;
};

void InitBase(void* self, void* a, void* b, Handle handle, u32 flags) __asm__("Fn_71009296C0");
void Register(void* self) __asm__("Fn_7100EB01EC");
extern u8 kVtable[] __asm__("g_710180A228");

void Init(void** self, void* a, const Handle& handle, void* b, u32 flags) __asm__("fn_7100A4C2A0");
// 0x7100A4C2A0
void Init(void** self, void* a, const Handle& handle, void* b, u32 flags) {
    InitBase(self, a, b, handle, flags);
    *self = kVtable;
    Register(self);
}
