// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj1039CF0 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    f32 m0C;  // 0x0C
};

TSharedPtr<Obj1039CF0> Make1039CF0() __asm__("Fn_7101039DD0") NOCAPTURE;

TSharedPtr<void> Init1039CF0(Obj1039CF0* self);  // 0x7101039CF0

// 0x7101039CF0
TSharedPtr<void> Init1039CF0(Obj1039CF0* self) {  // hot
    TSharedPtr<Obj1039CF0> p = Make1039CF0();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    TSharedPtr<Obj1039CF0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1039CF0>&&>(copy));
}
