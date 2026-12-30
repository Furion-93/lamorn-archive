// Locks the weak reference at +0x10 into a strong handle, drops the handle again (SharedHandle's
// release inline: strong, then weak reference) and, when the object was still alive, hands it to the
// listener at +0x08 (vtable +0x10). Names are guesses.
#include "util/HandleSteps.h"

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Use(void* object);  // +0x10
};

struct Self {
    u8 unk00[8];
    Listener* mListener;  // 0x08
    HandleRef mWeak;      // 0x10
};

void UseLocked(Self* self) __asm__("fn_7100BEB374");

// 0x7100BEB374
void UseLocked(Self* self) {  // hot
    void* object;
    {
        HandleRef h;
        LockWeakView(&h, 0, self->mWeak);
        object = h.mObject;
        ReleaseHandle(&h);  // inline ReleaseHandle
    }
    if (object)
        self->mListener->Use(object);
}
