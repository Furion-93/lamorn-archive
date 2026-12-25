// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part131E760_08 {
    u32 mData[5];
};

struct Obj131E760 {
    void* mVtable;  // 0x00
    Part131E760_08 m08;  // 0x08
    u8 m1C;  // 0x1C
    u8 m1D;  // 0x1D
    u8 m1E;  // 0x1E
};

TSharedPtr<Obj131E760> Make131E760() __asm__("_Z17MakeShared131E860v") NOCAPTURE;

TSharedPtr<void> Init131E760(Obj131E760* self);  // 0x710131E760

// 0x710131E760
TSharedPtr<void> Init131E760(Obj131E760* self) {  // hot
    TSharedPtr<Obj131E760> p = Make131E760();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    p->m1D = self->m1D;
    p->m1E = self->m1E;
    TSharedPtr<Obj131E760> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj131E760>&&>(copy));
}
