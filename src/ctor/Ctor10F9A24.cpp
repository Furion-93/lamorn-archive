// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part10F9A24_08 {
    u32 mData[3];
};

struct Obj10F9A24 {
    void* mVtable;  // 0x00
    Part10F9A24_08 m08;  // 0x08
    u8 m14;  // 0x14
};

TSharedPtr<Obj10F9A24> Make10F9A24() __asm__("_Z17MakeShared10F9B10v") NOCAPTURE;

TSharedPtr<void> Init10F9A24(Obj10F9A24* self);  // 0x71010F9A24

// 0x71010F9A24
TSharedPtr<void> Init10F9A24(Obj10F9A24* self) {  // hot
    TSharedPtr<Obj10F9A24> p = Make10F9A24();
    p->m08 = self->m08;
    p->m14 = self->m14;
    TSharedPtr<Obj10F9A24> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj10F9A24>&&>(copy));
}
