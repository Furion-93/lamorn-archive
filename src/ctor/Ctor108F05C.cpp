// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part108F05C_08 {
    u32 mData[5];
};

struct Obj108F05C {
    void* mVtable;  // 0x00
    Part108F05C_08 m08;  // 0x08
};

TSharedPtr<Obj108F05C> Make108F05C() __asm__("Fn_710108F140") NOCAPTURE;

TSharedPtr<void> Init108F05C(Obj108F05C* self);  // 0x710108F05C

// 0x710108F05C
TSharedPtr<void> Init108F05C(Obj108F05C* self) {  // hot
    TSharedPtr<Obj108F05C> p = Make108F05C();
    p->m08 = self->m08;
    TSharedPtr<Obj108F05C> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj108F05C>&&>(copy));
}
