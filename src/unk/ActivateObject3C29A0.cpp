// 'ACTV' message handler of scripted objects: sets the active bit (and the second bit for an object
// that is its own parent) and calls the state-changed virtual when the "fully active" state
// ((flags & 0xF8) == 0xD8) flips.
#include "types.h"

struct ActivatableObject {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void OnActiveChanged(void* arg, void* msg);  // +0x38
    u8 unk08[0x14];
    u8 mFlags;  // 0x1C
    u8 unk1D[3];
    ActivatableObject* mParent;  // 0x20

    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }
};

void HandleActivateComponent(ActivatableObject* self, void* arg, void* msg)
    __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");  // 0x71003C29A0

// 0x71003C29A0
void HandleActivateComponent(ActivatableObject* self, void* arg, void* msg) {
    bool wasActive = self->IsActive();
    self->mFlags |= 8;
    if (self->mParent == self)
        self->mFlags |= 0x10;
    if (wasActive != self->IsActive())
        self->OnActiveChanged(arg, msg);
}
