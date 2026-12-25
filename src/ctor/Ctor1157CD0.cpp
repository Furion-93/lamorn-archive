// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj1157CD0 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    f32 m0C;  // 0x0C
    u8 m10;  // 0x10
    u8 m11;  // 0x11
};

TSharedPtr<Obj1157CD0> Make1157CD0() __asm__("_Z17MakeShared1157DC0v") NOCAPTURE;

TSharedPtr<void> Init1157CD0(Obj1157CD0* self);  // 0x7101157CD0

// 0x7101157CD0
TSharedPtr<void> Init1157CD0(Obj1157CD0* self) {  // hot
    TSharedPtr<Obj1157CD0> p = Make1157CD0();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m11 = self->m11;
    TSharedPtr<Obj1157CD0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1157CD0>&&>(copy));
}
