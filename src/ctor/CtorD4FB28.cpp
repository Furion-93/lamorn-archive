// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101775078[] __asm__("g_7101775078");

struct ObjD4FB28 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u8 mUnk20;  // 0x20
    u8 mPad21[0x7];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x8];
    u64 mUnk38;  // 0x38
};

void InitD4FB28(ObjD4FB28* self);

// 0x7100D4FB28
void InitD4FB28(ObjD4FB28* self) {
    self->mVtable = Vtable_7101775078;
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk38, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk38;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    if (self->mUnk20 != 0) {
        u8* v5 = (u8*)self->mUnk28;  // cold
        if (v5 != 0) {  // cold
            HeapFree(v5);  // cold
        }
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
