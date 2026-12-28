// Copy assignment of a SharedHandle: drops the old references and takes a strong and a weak one on
// the other handle's control block (nothing happens when both share the control block). The same
// code as CopyAssign08F240. Names are guesses.
#include "util/SharedHandle.h"

void DropShared(SharedHandle* h) __asm__("fn_710049B288");  // 0x710049B288 (= DropSharedHandle8700CC)

SharedHandle* AssignShared(SharedHandle* self, const SharedHandle* other)
    __asm__("_Z18AssignShared49B170P12SharedHandlePKS_");  // 0x710049B170

// 0x710049B170
SharedHandle* AssignShared(SharedHandle* self, const SharedHandle* other) { // hot
    if (other->mControl != self->mControl) {
        DropShared(self);
        SharedControl* control = other->mControl;
        control->AddRef();
        void* object = other->mObject;
        self->mControl = control;
        self->mObject = object;
    }
    return self;
}
