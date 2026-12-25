// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part116E230_08 {
    u32 mData[5];
};

struct Obj116E230 {
    void* mVtable;  // 0x00
    Part116E230_08 m08;  // 0x08
    u32 m1C;  // 0x1C
    f32 m20;  // 0x20
    u32 m24;  // 0x24
};

TSharedPtr<Obj116E230> Make116E230() __asm__("Fn_710116E330") NOCAPTURE;

TSharedPtr<void> Init116E230(Obj116E230* self);  // 0x710116E230

// 0x710116E230
TSharedPtr<void> Init116E230(Obj116E230* self) {  // hot
    TSharedPtr<Obj116E230> p = Make116E230();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    p->m20 = self->m20;
    p->m24 = self->m24;
    TSharedPtr<Obj116E230> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj116E230>&&>(copy));
}
