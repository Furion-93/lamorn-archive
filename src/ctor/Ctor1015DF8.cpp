// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Obj1015DF8 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Get1015DF8(Obj1015DF8* self);

// 0x7101015DF8
void Get1015DF8(Obj1015DF8* self) {
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk30, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk30;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    u32 m9 = __atomic_sub_fetch(&At<u32>(self->mUnk20, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m9 <= 0) {
        u64 v5 = self->mUnk20;  // warm 1
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
    }
    u32 m17 = __atomic_sub_fetch(&At<u32>(self->mUnk10, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m17 <= 0) {
        u64 v9 = self->mUnk10;  // warm 2
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 2
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
