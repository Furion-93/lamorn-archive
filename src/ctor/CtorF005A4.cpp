// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BF548[] __asm__("g_71017BF548");

struct ObjF005A4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

void InitF005A4(ObjF005A4* self);

// 0x7100F005A4
void InitF005A4(ObjF005A4* self) {
    u64 v0 = self->mUnk10;
    self->mVtable = Vtable_71017BF548;
    if (v0 != 0) {
        u64 v1 = At<u64>(v0, 0);
        if (v1 != 0) {
            At<u64>(v0, 0) = 0;
            ((void (*)(u64))VtableEntry(v1, 0x8))(v1);
        }
        HeapFree((void*)v0);
    }
    HeapFree(self);
}
