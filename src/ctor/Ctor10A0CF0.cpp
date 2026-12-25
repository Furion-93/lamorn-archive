// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj10A0CF0 {
    void* mVtable;  // 0x00
    f32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    u8 m14;  // 0x14
    u8 m15;  // 0x15
    u8 m16;  // 0x16
};

TSharedPtr<Obj10A0CF0> Make10A0CF0() __asm__("_Z17MakeShared10A0DF0v") NOCAPTURE;

TSharedPtr<void> Init10A0CF0(Obj10A0CF0* self);  // 0x71010A0CF0

// 0x71010A0CF0
TSharedPtr<void> Init10A0CF0(Obj10A0CF0* self) {  // hot
    TSharedPtr<Obj10A0CF0> p = Make10A0CF0();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    p->m15 = self->m15;
    p->m16 = self->m16;
    TSharedPtr<Obj10A0CF0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj10A0CF0>&&>(copy));
}
