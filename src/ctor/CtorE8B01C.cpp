// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_7101784038[] __asm__("g_7101784038");
extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern u8 Vtable_71017B8300[] __asm__("g_71017B8300");
u64 FreeGameMemory(void*) __asm__("Fn_71000FBF14");
void Fn_7100155824(void*) __asm__("Fn_7100155824");

struct ObjE8B01C {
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

u64 InitE8B01C(ObjE8B01C* self);

// 0x7100E8B01C
u64 InitE8B01C(ObjE8B01C* self) {
    self->mVtable = Vtable_71017B8300;
    if ((s32)DROP_REF_COUNT(self->mUnk70) <= 0) {
        u64 v1 = self->mUnk70;  // count 4
        ((void (*)(u64))VtableEntry(v1, 0x8))(v1);  // count 4
    }
    self->mVtable = G_7101784038 + 0x10;
    if ((s32)DROP_REF_COUNT(self->mUnk58) <= 0) {
        u64 v5 = self->mUnk58;
        ((void (*)(u64))VtableEntry(v5, 0x8))(v5);
    }
    self->mVtable = G_7101784060 + 0x10;
    if (self->mUnk28 != 0) {
        Fn_7100155824(self);  // count 1
    }
    if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
        u64 v10 = self->mUnk40;  // count 3
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // count 3
    }
    if ((s32)DROP_REF_COUNT(self->mUnk30) <= 0) {
        u64 v14 = self->mUnk30;  // count 2
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // count 2
    }
    return FreeGameMemory(self);
}
