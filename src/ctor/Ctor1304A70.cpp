// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj1304A70 {
    void* mVtable;  // 0x00
    f32 m08;  // 0x08
    f32 m0C;  // 0x0C
    f32 m10;  // 0x10
    f32 m14;  // 0x14
};

TSharedPtr<Obj1304A70> Make1304A70() __asm__("_Z17MakeShared1304B60v") NOCAPTURE;

TSharedPtr<void> Init1304A70(Obj1304A70* self);  // 0x7101304A70

// 0x7101304A70
TSharedPtr<void> Init1304A70(Obj1304A70* self) {  // hot
    TSharedPtr<Obj1304A70> p = Make1304A70();
    p->m08 = self->m08;
    p->m0C = self->m0C;
    p->m10 = self->m10;
    p->m14 = self->m14;
    TSharedPtr<Obj1304A70> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1304A70>&&>(copy));
}
