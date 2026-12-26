// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017F9BA0[] __asm__("g_71017F9BA0");

struct Obj1154078 {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
};

void Init1154078(Obj1154078* self);

// 0x7101154078
void Init1154078(Obj1154078* self) {
    u64 v0 = self->mUnk10;
    self->mVtable = Vtable_71017F9BA0;
    if (v0 != 0) {
        u32 m1 = __atomic_sub_fetch(&At<u32>(At<u64>(v0, 0x48), 0x8), 1, __ATOMIC_ACQ_REL);
        if ((s32)m1 <= 0) {
            u64 v2 = At<u64>(v0, 0x48);  // warm 1
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // warm 1
        }
        HeapFree((void*)v0);
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
