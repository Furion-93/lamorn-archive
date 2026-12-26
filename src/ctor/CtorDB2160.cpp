// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"

extern u8 Vtable_71017845C8[] __asm__("g_71017845C8");
void FreeOwnedArrayB844A4(void*) __asm__("_Z20FreeOwnedArrayB844A4P16OwnedArrayB844A4");

struct ObjDB2160 {
    void* mVtable;  // 0x00
    u8 mPad08[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x10];
    u64 mUnk50;  // 0x50
};

void InitDB2160(ObjDB2160* self);

// 0x7100DB2160
void InitDB2160(ObjDB2160* self) {
    u8* v0 = (u8*)self->mUnk50;
    self->mVtable = Vtable_71017845C8;
    if (v0 != 0) {
        HeapFree(v0);
    }
    u8* v7 = (u8*)self->mUnk38;
    if (v7 != 0) {
        HeapFree(v7);
    }
    FreeOwnedArrayB844A4((u8*)self + 0x10);
    HeapFree(self);
}
