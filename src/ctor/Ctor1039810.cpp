// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj1039810 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    u32 m0C;  // 0x0C
};

TSharedPtr<Obj1039810> Make1039810() __asm__("Fn_71010398F0") NOCAPTURE;

TSharedPtr<void> Init1039810(Obj1039810* self);  // 0x7101039810

// 0x7101039810
TSharedPtr<void> Init1039810(Obj1039810* self) {  // hot
    TSharedPtr<Obj1039810> p = Make1039810();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    TSharedPtr<Obj1039810> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1039810>&&>(copy));
}
