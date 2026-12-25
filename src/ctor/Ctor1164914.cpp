// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part1164914_08 {
    u32 mData[4];
};

struct Obj1164914 {
    void* mVtable;  // 0x00
    Part1164914_08 m08;  // 0x08
    u8 m18;  // 0x18
    u8 m19;  // 0x19
    u8 m1A;  // 0x1A
    u8 m1B;  // 0x1B
};

TSharedPtr<Obj1164914> Make1164914() __asm__("_Z17MakeShared1164A10v") NOCAPTURE;

TSharedPtr<void> Init1164914(Obj1164914* self);  // 0x7101164914

// 0x7101164914
TSharedPtr<void> Init1164914(Obj1164914* self) {  // hot
    TSharedPtr<Obj1164914> p = Make1164914();
    p->m08 = self->m08;
    p->m18 = self->m18;
    p->m19 = self->m19;
    p->m1A = self->m1A;
    p->m1B = self->m1B;
    TSharedPtr<Obj1164914> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1164914>&&>(copy));
}
