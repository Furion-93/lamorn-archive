// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Obj1039330 {
    void* mVtable;  // 0x00
    u32 m08;  // 0x08
};

TSharedPtr<Obj1039330> Make1039330() __asm__("_Z19MakeSharedId1039410v") NOCAPTURE;

TSharedPtr<void> Init1039330(Obj1039330* self);  // 0x7101039330

// 0x7101039330
TSharedPtr<void> Init1039330(Obj1039330* self) {  // hot
    TSharedPtr<Obj1039330> p = Make1039330();
    p->m08 = self->m08;
    TSharedPtr<Obj1039330> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1039330>&&>(copy));
}
