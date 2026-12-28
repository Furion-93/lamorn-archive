// build-flags: -falign-loops=16
// SharedHandle copy assignment: unless both share the control block, drops this handle's references
// (ReleaseJobHandle, ~SharedHandle's body), takes a strong and a weak one of the other's control and
// copies both halves. m: the back-off blocks of the inlined SpinLock::Lock are laid out differently
// (docs/compiler.md, "Offene Muster"). Names are guesses.
#include "util/SharedHandle.h"

struct JobHandleControl;
void ReleaseJobHandle(JobHandleControl* handle);  // 0x710008FF00

struct Handle {
    SharedControl* mControl;  // 0x00
    void* mObject;            // 0x08
};

Handle* CopyAssign(Handle* self, const Handle* other)
    __asm__("_Z16CopyAssign08F240P12Handle08F240PKS_");

// 0x710008F240
Handle* CopyAssign(Handle* self, const Handle* other) {  // hot
    if (other->mControl != self->mControl) {
        ReleaseJobHandle((JobHandleControl*)self);
        SharedControl* control = other->mControl;
        control->AddRef();
        void* object = other->mObject;
        self->mControl = control;
        self->mObject = object;
    }
    return self;
}
