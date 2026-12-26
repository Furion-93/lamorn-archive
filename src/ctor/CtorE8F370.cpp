// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017B8B38[] __asm__("g_71017B8B38");

struct ObjE8F370 {
    void* mVtable;  // 0x00
    u8 mPad08[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void InitE8F370(ObjE8F370* self);

// 0x7100E8F370
void InitE8F370(ObjE8F370* self) {
    self->mVtable = Vtable_71017B8B38;
    u64 v0 = self->mUnk20;
    if (v0 != 0) {
        u32 t0 = __atomic_fetch_sub(&At<u32>(v0, 0x10), 1, __ATOMIC_ACQ_REL);
        if ((t0 != 1) == 0) {
            ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
        }
        self->mUnk20 = 0;
    }
    u64 v3 = self->mUnk18;
    if (v3 != 0) {
        u32 t4 = __atomic_fetch_sub(&At<u32>(v3, 0x48), 1, __ATOMIC_ACQ_REL);
        if ((t4 == 1) != 0) {
            HeapFree((void*)v3);  // warm 1
        }
        self->mUnk18 = 0;
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
