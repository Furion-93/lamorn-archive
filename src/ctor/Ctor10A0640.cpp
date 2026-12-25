// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj10A0640 {
    void* mVtable;  // 0x00
    f32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    f32 m14;  // 0x14
    u8 m18;  // 0x18
    u8 m19;  // 0x19
};

TSharedPtr<Obj10A0640> Make10A0640() __asm__("_Z17MakeShared10A0740v") NOCAPTURE;

TSharedPtr<void> Init10A0640(Obj10A0640* self);  // 0x71010A0640

// 0x71010A0640
TSharedPtr<void> Init10A0640(Obj10A0640* self) {  // hot
    TSharedPtr<Obj10A0640> p = Make10A0640();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    p->m18 = self->m18;
    p->m19 = self->m19;
    TSharedPtr<Obj10A0640> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj10A0640>&&>(copy));
}
