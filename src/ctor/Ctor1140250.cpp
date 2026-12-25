// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part1140250_08 {
    u32 mData[3];
};

struct Obj1140250 {
    void* mVtable;  // 0x00
    Part1140250_08 m08;  // 0x08
    f32 m14;  // 0x14
};

TSharedPtr<Obj1140250> Make1140250() __asm__("_Z17MakeShared1140340v") NOCAPTURE;

TSharedPtr<void> Init1140250(Obj1140250* self);  // 0x7101140250

// 0x7101140250
TSharedPtr<void> Init1140250(Obj1140250* self) {  // hot
    TSharedPtr<Obj1140250> p = Make1140250();
    p->m08 = self->m08;
    p->m14 = self->m14;
    TSharedPtr<Obj1140250> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1140250>&&>(copy));
}
