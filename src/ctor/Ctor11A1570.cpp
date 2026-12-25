// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part11A1570_08 {
    u32 mData[3];
};

struct Part11A1570_14 {
    u32 mData[3];
};

struct Obj11A1570 {
    void* mVtable;  // 0x00
    Part11A1570_08 m08;  // 0x08
    Part11A1570_14 m14;  // 0x14
    u8 m20;  // 0x20
};

TSharedPtr<Obj11A1570> Make11A1570() __asm__("_Z17MakeShared11A1670v") NOCAPTURE;

TSharedPtr<void> Init11A1570(Obj11A1570* self);  // 0x71011A1570

// 0x71011A1570
TSharedPtr<void> Init11A1570(Obj11A1570* self) {  // hot
    TSharedPtr<Obj11A1570> p = Make11A1570();
    p->m08 = self->m08;
    p->m14 = self->m14;
    p->m20 = self->m20;
    TSharedPtr<Obj11A1570> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj11A1570>&&>(copy));
}
