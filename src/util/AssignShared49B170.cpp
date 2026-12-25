// Copy assignment of a SharedHandle: drops the old references and takes a strong and a weak one on
// the other handle's control block (nothing happens when both share the control block). The same
// code as CopyAssign08F240. Names are guesses.
#include "util/SharedHandle.h"

void DropShared49B288(SharedHandle* h) __asm__("fn_710049B288");  // 0x710049B288 (= DropSharedHandle8700CC)

SharedHandle* AssignShared49B170(SharedHandle* self, const SharedHandle* other);  // 0x710049B170

// 0x710049B170
SharedHandle* AssignShared49B170(SharedHandle* self, const SharedHandle* other) { // hot
    if (other->mControl != self->mControl) {
        DropShared49B288(self);
        SharedControl* control = other->mControl;
        control->AddRef();
        void* object = other->mObject;
        self->mControl = control;
        self->mObject = object;
    }
    return self;
}
