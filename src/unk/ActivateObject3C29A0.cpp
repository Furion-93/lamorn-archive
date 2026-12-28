// 'ACTV' message handler of scripted objects: sets the active bit (and the second bit for an object
// that is its own parent) and calls the state-changed virtual when the active state
// (IsActiveState) flips.
#include "game/ComponentState.h"
#include "types.h"
#include "util/VirtualSlots.h"

struct ActivatableObject : VirtualSlots<7> {
    virtual void OnActiveChanged(void* arg, void* msg);  // +0x38
    u8 unk08[0x14];
    u8 mFlags;  // 0x1C
    u8 unk1D[3];
    ActivatableObject* mParent;  // 0x20

    bool IsActive() const { return IsActiveState(mFlags); }
};

void HandleActivateComponent(ActivatableObject* self, void* arg, void* msg)
    __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");  // 0x71003C29A0

// 0x71003C29A0
void HandleActivateComponent(ActivatableObject* self, void* arg, void* msg) {
    bool wasActive = self->IsActive();
    self->mFlags |= kComponentSelfOn;
    if (self->mParent == self)
        self->mFlags |= kComponentEntityOn;
    if (wasActive != self->IsActive())
        self->OnActiveChanged(arg, msg);
}
