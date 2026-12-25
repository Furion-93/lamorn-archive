// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part11409E0_08 {
    u32 mData[3];
};

struct Obj11409E0 {
    void* mVtable;  // 0x00
    Part11409E0_08 m08;  // 0x08
    f32 m14;  // 0x14
    u8 m18;  // 0x18
};

TSharedPtr<Obj11409E0> Make11409E0() __asm__("_Z17MakeShared1140AD0v") NOCAPTURE;

TSharedPtr<void> Init11409E0(Obj11409E0* self);  // 0x71011409E0

// 0x71011409E0
TSharedPtr<void> Init11409E0(Obj11409E0* self) {  // hot
    TSharedPtr<Obj11409E0> p = Make11409E0();
    p->m08 = self->m08;
    p->m14 = self->m14;
    p->m18 = self->m18;
    TSharedPtr<Obj11409E0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj11409E0>&&>(copy));
}
