// Locks the weak reference at +0x10 into a strong handle, drops the handle again (SharedHandle's
// release inline: strong, then weak reference) and, when the object was still alive, hands it to the
// listener at +0x08 (vtable +0x10). Names are guesses.
#include "util/SharedHandle.h"

struct Handle {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};

void LockWeakView(Handle* out, u32 unused, Handle view) __asm__(
    "_Z12LockWeakViewP12SharedHandlePv8WeakView");  // 0x71001CFD70

struct Listener {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Use(void* object);  // +0x10
};

struct Self {
    u8 unk00[8];
    Listener* mListener;  // 0x08
    Handle mWeak;         // 0x10
};

void UseLocked(Self* self) __asm__("fn_7100BEB374");

// 0x7100BEB374
void UseLocked(Self* self) {  // hot
    void* object;
    {
        Handle h;
        LockWeakView(&h, 0, self->mWeak);
        object = h.mObject;
        DropHandle((SharedHandle*)&h);  // inline DropHandle
    }
    if (object)
        self->mListener->Use(object);
}
