// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part11B1D10_08 {
    u32 mData[3];
};

struct Obj11B1D10 {
    void* mVtable;  // 0x00
    Part11B1D10_08 m08;  // 0x08
    f32 m14;  // 0x14
};

TSharedPtr<Obj11B1D10> Make11B1D10() __asm__("_Z17MakeShared11B1E00v") NOCAPTURE;

TSharedPtr<void> Init11B1D10(Obj11B1D10* self);  // 0x71011B1D10

// 0x71011B1D10
TSharedPtr<void> Init11B1D10(Obj11B1D10* self) {  // hot
    TSharedPtr<Obj11B1D10> p = Make11B1D10();
    p->m08 = self->m08;
    p->m14 = self->m14;
    TSharedPtr<Obj11B1D10> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj11B1D10>&&>(copy));
}
