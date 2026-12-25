// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part109F3EC_08 {
    u32 mData[5];
};

struct Obj109F3EC {
    void* mVtable;  // 0x00
    Part109F3EC_08 m08;  // 0x08
    u32 m1C;  // 0x1C
    u32 m20;  // 0x20
    f32 m24;  // 0x24
};

TSharedPtr<Obj109F3EC> Make109F3EC() __asm__("Fn_710109F4F0") NOCAPTURE;

TSharedPtr<void> Init109F3EC(Obj109F3EC* self);  // 0x710109F3EC

// 0x710109F3EC
TSharedPtr<void> Init109F3EC(Obj109F3EC* self) {  // hot
    TSharedPtr<Obj109F3EC> p = Make109F3EC();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    p->m20 = self->m20;
    p->m24 = self->m24;
    TSharedPtr<Obj109F3EC> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj109F3EC>&&>(copy));
}
