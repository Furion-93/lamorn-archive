// SharedHandle::Release with the spin lock inline (src/shapes/SharedHandleReleaseInline.h), the weak half
// dropped by the copy of ReleaseWeak at 0x71000E99E0. The same as Fn_7100109984 up to two alignment
// nops. Names are guesses.
#include "shapes/SharedHandleReleaseInline.h"

void ReleaseWeak0E99E0(SharedHandle* h) __asm__("fn_71000E99E0");

void SharedHandleRelease0E98C0(SharedHandle* h) __asm__("fn_71000E98C0");

// 0x71000E98C0
[[gnu::noinline]] void SharedHandleRelease0E98C0(SharedHandle* h) {
    SharedHandleReleaseInline<ReleaseWeak0E99E0>(h);
}

void ReleaseWeak08FDF0(SharedHandle* h) __asm__("fn_710008FDF0");

SharedHandle* SharedHandleAssign08FBF0(SharedHandle* self, const SharedHandle* other) __asm__("fn_710008FBF0");

// copy assignment: the old reference released as above (weak half through 0x710008FDF0), then a strong
// and a weak reference taken on the other's control block
// 0x710008FBF0
SharedHandle* SharedHandleAssign08FBF0(SharedHandle* self, const SharedHandle* other) {
    if (other->mControl != self->mControl) {
        SharedHandleReleaseInline<ReleaseWeak08FDF0>(self);
        SharedControl* c = other->mControl;
        c->AddRef();
        self->mControl = c;
        self->mObject = other->mObject;
    }
    return self;
}
