// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj109D840 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
    u32 m0C;  // 0x0C
    f32 m10;  // 0x10
    f32 m14;  // 0x14
    u8 m18;  // 0x18
};

TSharedPtr<Obj109D840> Make109D840() __asm__("_Z17MakeShared109D940v") NOCAPTURE;

TSharedPtr<void> Init109D840(Obj109D840* self);  // 0x710109D840

// 0x710109D840
TSharedPtr<void> Init109D840(Obj109D840* self) {  // hot
    TSharedPtr<Obj109D840> p = Make109D840();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    p->m18 = self->m18;
    TSharedPtr<Obj109D840> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj109D840>&&>(copy));
}
