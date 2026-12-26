// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017E3790[] __asm__("g_71017E3790");
extern u8 Vtable_71017E64E8[] __asm__("g_71017E64E8");

struct Obj10850BC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

void Init10850BC(Obj10850BC* self);

// 0x71010850BC
void Init10850BC(Obj10850BC* self) {
    self->mVtable = Vtable_71017E64E8;
    u32 m1 = DROP_REF_COUNT(self->mUnk40);
    u64 m6;
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk40;  // cold
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        m6 = r0;  // cold
    } else {
        m6 = (u64)self;
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v5 = self->mUnk30;  // cold
        u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk20) <= 0) {
        u64 v9 = self->mUnk20;  // warm 1
        u64 r2 = ((u64 (*)(u64))VtableEntry(v9, 0x8))(v9);  // warm 1
    }
    self->mVtable = Vtable_71017E3790;
    if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
        u64 v13 = self->mUnk10;  // cold
        u64 v15 = At<u64>(At<u64>(v13, 0), 0x8);  // cold
        ((u64 (*)(u64, u64))v15)(v13, v15);  // cold
        return;  // cold
    }
}
