// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern u8 Vtable_71017B8300[] __asm__("g_71017B8300");
u64 Fn_7100155824(void*) __asm__("Fn_7100155824");

struct ObjE8AEF0 {
    void* mVtable;  // 0x00
    u8 mPad08[0x20];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x10];
    u64 mUnk70;  // 0x70
};

void InitE8AEF0(ObjE8AEF0* self);

// 0x7100E8AEF0
void InitE8AEF0(ObjE8AEF0* self) {
    self->mVtable = Vtable_71017B8300;
    u32 m1 = DROP_REF_COUNT(self->mUnk70);
    u64 m6;
    if ((s32)m1 <= 0) {
        u64 v1 = self->mUnk70;  // cold
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
        m6 = r0;  // cold
    } else {
        m6 = (u64)self;
    }
    self->mVtable = G_7101784038 + 0x10;
    if ((s32)DROP_REF_COUNT(self->mUnk58) > 0) {
    } else {
        u64 v5 = self->mUnk58;
        u64 r1 = ((u64 (*)(u64))VtableEntry(v5, 0x8))(v5);
    }
    self->mVtable = G_7101784060 + 0x10;
    if (self->mUnk28 != 0) {
        u64 r2 = Fn_7100155824(self);
    }
    if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
        u64 v10 = self->mUnk40;  // cold
        u64 r3 = ((u64 (*)(u64))VtableEntry(v10, 0x8))(v10);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v14 = self->mUnk30;  // cold
        u64 v16 = At<u64>(At<u64>(v14, 0), 0x8);  // cold
        ((u64 (*)(u64, u64))v16)(v14, v16);  // cold
        return;  // cold
    }
}
