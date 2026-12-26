// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");

struct Obj10F032C {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
};

void Init10F032C(Obj10F032C* self);

// 0x71010F032C
void Init10F032C(Obj10F032C* self) {
    u32 m1 = __atomic_sub_fetch(&At<u32>(self->mUnk20, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk20;  // cold
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    self->mVtable = Vtable_71017E3790;
    u32 m9 = __atomic_sub_fetch(&At<u32>(self->mUnk10, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m9 <= 0) {
        u64 v5 = self->mUnk10;  // warm 1
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);  // warm 1
    }
    HeapFreeSel(self);  // inline HeapFreeSel
}
