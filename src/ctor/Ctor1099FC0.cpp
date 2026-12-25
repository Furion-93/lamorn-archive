// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part1099FC0_08 {
    u32 mData[5];
};

struct Obj1099FC0 {
    void* mVtable;  // 0x00
    Part1099FC0_08 m08;  // 0x08
    u32 m1C;  // 0x1C
    u8 m20;  // 0x20
};

TSharedPtr<Obj1099FC0> Make1099FC0() __asm__("_Z17MakeShared109A0B0v") NOCAPTURE;

TSharedPtr<void> Init1099FC0(Obj1099FC0* self);  // 0x7101099FC0

// 0x7101099FC0
TSharedPtr<void> Init1099FC0(Obj1099FC0* self) {  // hot
    TSharedPtr<Obj1099FC0> p = Make1099FC0();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    p->m20 = self->m20;
    TSharedPtr<Obj1099FC0> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1099FC0>&&>(copy));
}
