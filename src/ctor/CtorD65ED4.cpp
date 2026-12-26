// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101777968[] __asm__("g_7101777968");

struct ObjD65ED4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x30];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x8];
    u8 mUnk68;  // 0x68
};

void InitD65ED4(ObjD65ED4* self);

// 0x7100D65ED4
void InitD65ED4(ObjD65ED4* self) {
    self->mVtable = Vtable_7101777968;
    if (self->mUnk68 != 0) {
        u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk58, 0x8), 1, __ATOMIC_ACQ_REL);  // cold
        if ((s32)m1 <= 0) {  // cold
            u64 v2 = self->mUnk58;  // cold
            ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
        }
    }
    u32 m15 = __atomic_sub_fetch(&At<u32>(self->mUnk20, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m15 <= 0) {
        u64 v6 = self->mUnk20;  // warm 1
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // warm 1
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
