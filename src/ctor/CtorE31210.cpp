// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B0CF8[] __asm__("g_71017B0CF8");
void Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct ObjE31210 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitE31210(ObjE31210* self);

// 0x7100E31210
void InitE31210(ObjE31210* self) {
    u64 v0 = self->mUnk08;
    self->mVtable = Vtable_71017B0CF8;
    if (v0 != 0) {
        if (At<u8>(v0, 0x20) != 0) {
            Fn_7100019F00((u8*)v0 + 0x10);
        }
        HeapFree((void*)v0);
    }
    HeapFree(self);
}
