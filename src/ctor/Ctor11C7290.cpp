// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part11C7290_08 {
    u32 mData[5];
};

struct Obj11C7290 {
    void* mVtable;  // 0x00
    Part11C7290_08 m08;  // 0x08
    u32 m1C;  // 0x1C
};

TSharedPtr<Obj11C7290> Make11C7290() __asm__("Fn_71011C7380") NOCAPTURE;

TSharedPtr<void> Init11C7290(Obj11C7290* self);  // 0x71011C7290

// 0x71011C7290
TSharedPtr<void> Init11C7290(Obj11C7290* self) {  // hot
    TSharedPtr<Obj11C7290> p = Make11C7290();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    TSharedPtr<Obj11C7290> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj11C7290>&&>(copy));
}
