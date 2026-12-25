// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part1037610_08 {
    u32 mData[4];
};

struct Obj1037610 {
    void* mVtable;  // 0x00
    Part1037610_08 m08;  // 0x08
};

TSharedPtr<Obj1037610> Make1037610() __asm__("Fn_71010376F0") NOCAPTURE;

TSharedPtr<void> Init1037610(Obj1037610* self);  // 0x7101037610

// 0x7101037610
TSharedPtr<void> Init1037610(Obj1037610* self) {  // hot
    TSharedPtr<Obj1037610> p = Make1037610();
    p->m08 = self->m08;
    TSharedPtr<Obj1037610> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1037610>&&>(copy));
}
