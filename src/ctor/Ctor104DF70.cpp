// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part104DF70_08 {
    u32 mData[5];
};

struct Obj104DF70 {
    void* mVtable;  // 0x00
    Part104DF70_08 m08;  // 0x08
    f32 m1C;  // 0x1C
};

TSharedPtr<Obj104DF70> Make104DF70() __asm__("_Z17MakeShared104E060v") NOCAPTURE;

TSharedPtr<void> Init104DF70(Obj104DF70* self);  // 0x710104DF70

// 0x710104DF70
TSharedPtr<void> Init104DF70(Obj104DF70* self) {  // hot
    TSharedPtr<Obj104DF70> p = Make104DF70();
    p->m08 = self->m08;
    p->m1C = self->m1C;
    TSharedPtr<Obj104DF70> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj104DF70>&&>(copy));
}
