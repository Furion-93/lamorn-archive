// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 Vtable_71017B04B8[] __asm__("g_71017B04B8");
void FreeRefItemsDABD24(void*) __asm__("_Z18FreeRefItemsDABD24P18RefItemArrayDABD24");

struct ObjE2B524 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
};

void InitE2B524(ObjE2B524* self);

// 0x7100E2B524
void InitE2B524(ObjE2B524* self) {
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_71017B04B8;
    if (v0 != 0) {
        HeapFree(v0);  // count 400
    }
    FreeRefItemsDABD24((u8*)self + 0x10);
    HeapFree(self);
}
