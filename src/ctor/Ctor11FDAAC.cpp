// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 Vtable_710180C5F8[] __asm__("g_710180C5F8");
void Fn_71006C1A1C(void*) __asm__("Fn_71006C1A1C");

struct Obj11FDAAC {
    void* mVtable;  // 0x00
    u8 mPad08[0x58];
    u64 mUnk60;  // 0x60
};

void Init11FDAAC(Obj11FDAAC* self);

// 0x71011FDAAC
void Init11FDAAC(Obj11FDAAC* self) {
    u8* v0 = (u8*)self->mUnk60;
    self->mVtable = Vtable_710180C5F8;
    if (v0 != 0) {
        HeapFree(v0);  // count 400
    }
    Fn_71006C1A1C((u8*)self + 0x10);
    HeapFree(self);
}
