// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part10FAAB0_08 {
    u32 mData[3];
};

struct Obj10FAAB0 {
    void* mVtable;  // 0x00
    Part10FAAB0_08 m08;  // 0x08
    u32 m14;  // 0x14
    u8 m18;  // 0x18
};

TSharedPtr<Obj10FAAB0> Make10FAAB0() __asm__("_Z17MakeShared10FABA0v") NOCAPTURE;

TSharedPtr<void> Init10FAAB0(Obj10FAAB0* self);  // 0x71010FAAB0

// 0x71010FAAB0
TSharedPtr<void> Init10FAAB0(Obj10FAAB0* self) {  // hot
    TSharedPtr<Obj10FAAB0> p = Make10FAAB0();
    p->m08 = self->m08;
    p->m14 = self->m14;
    p->m18 = self->m18;
    TSharedPtr<Obj10FAAB0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj10FAAB0>&&>(copy));
}
