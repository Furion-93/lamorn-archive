// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj108ABC0 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    u32 m0C;  // 0x0C
    f32 m10;  // 0x10
    u8 m14;  // 0x14
};

TSharedPtr<Obj108ABC0> Make108ABC0() __asm__("_Z17MakeShared108ACB0v") NOCAPTURE;

TSharedPtr<void> Init108ABC0(Obj108ABC0* self);  // 0x710108ABC0

// 0x710108ABC0
TSharedPtr<void> Init108ABC0(Obj108ABC0* self) {  // hot
    TSharedPtr<Obj108ABC0> p = Make108ABC0();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    TSharedPtr<Obj108ABC0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj108ABC0>&&>(copy));
}
