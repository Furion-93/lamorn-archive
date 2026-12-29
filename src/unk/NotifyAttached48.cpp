// Tells the attached object whether the component is active itself. 64 identical copies. Names are guesses.
#include "game/ComponentState.h"
#include "types.h"

struct Attached48 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Notify(void* part, bool special);  // +0x10
};

struct AttachingComponent {
    u8 _00[0x1C];
    u8 mFlags;  // 0x1C
    u8 _1D[0x40 - 0x1D];
    u8 mPart[8];            // 0x40
    Attached48* mAttached;  // 0x48
};

void NotifyAttached48(AttachingComponent* self) __asm__("_Z16NotifyAttached48Ph");  // 0x7100EE8F44

// 0x7100EE8F44
void NotifyAttached48(AttachingComponent* self) {
    if (Attached48* obj = self->mAttached) {
        void* part = self->mPart;
        obj->Notify(part, IsActiveState(self->mFlags));
    }
}
