// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part103EAF0_08 {
    u32 mData[5];
};

struct Obj103EAF0 {
    void* mVtable;  // 0x00
    Part103EAF0_08 m08;  // 0x08
    f32 m1C;  // 0x1C
};

TSharedPtr<Obj103EAF0> Make103EAF0() __asm__("Fn_710103EBE0") NOCAPTURE;

TSharedPtr<void> Init103EAF0(Obj103EAF0* self);  // 0x710103EAF0

// 0x710103EAF0
TSharedPtr<void> Init103EAF0(Obj103EAF0* self) {  // hot
    TSharedPtr<Obj103EAF0> p = Make103EAF0();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    TSharedPtr<Obj103EAF0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj103EAF0>&&>(copy));
}
