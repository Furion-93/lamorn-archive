// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part113DFCC_08 {
    u32 mData[3];
};

struct Part113DFCC_14 {
    u32 mData[3];
};

struct Obj113DFCC {
    void* mVtable;  // 0x00
    Part113DFCC_08 m08;  // 0x08
    Part113DFCC_14 m14;  // 0x14
    u8 m20;  // 0x20
};

TSharedPtr<Obj113DFCC> Make113DFCC() __asm__("_Z16MakeSharedC80920v") NOCAPTURE;

TSharedPtr<void> Init113DFCC(Obj113DFCC* self);  // 0x710113DFCC

// 0x710113DFCC
TSharedPtr<void> Init113DFCC(Obj113DFCC* self) {  // hot
    TSharedPtr<Obj113DFCC> p = Make113DFCC();
    p->m08 = self->m08;
    p->m14 = self->m14;
    p->m20 = self->m20;
    TSharedPtr<Obj113DFCC> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj113DFCC>&&>(copy));
}
