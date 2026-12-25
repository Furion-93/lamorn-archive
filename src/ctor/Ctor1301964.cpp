// Clones an object behind a shared pointer: makes a default one and copies the members over.
// Names are guesses.
#include "util/SharedPtr.h"

struct Part1301964_08 {
    u32 mData[5];
};

struct Obj1301964 {
    void* mVtable;  // 0x00
    Part1301964_08 m08;  // 0x08
};

TSharedPtr<Obj1301964> Make1301964() __asm__("Fn_7101301A50") NOCAPTURE;

TSharedPtr<void> Init1301964(Obj1301964* self);  // 0x7101301964

// 0x7101301964
TSharedPtr<void> Init1301964(Obj1301964* self) {  // hot
    TSharedPtr<Obj1301964> p = Make1301964();
    p->m08 = self->m08;
    TSharedPtr<Obj1301964> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<Obj1301964>&&>(copy));
}
