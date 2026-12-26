// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");

struct ObjC47CF0 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
    u8 mPad98[0x18];
    u8 mUnkB0;  // 0xB0
    u8 mPadB1[0x17];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x40];
    u64 mUnk110;  // 0x110
    u8 mPad118[0x18];
    u8 mUnk130;  // 0x130
    u8 mPad131[0x1F];
    u8 mUnk150;  // 0x150
};

u64 Fn_7100C47CF0(ObjC47CF0* self) __asm__("Fn_7100C47CF0");

// 0x7100C47CF0
u64 Fn_7100C47CF0(ObjC47CF0* self) {
    if (self->mUnk150 != 0) {
        Fn_7100019F00((u8*)self + 0x138);
    }
    if (self->mUnk130 != 0) {
        Fn_7100019F00((u8*)self + 0x118);
    }
    if ((s32)DROP_REF_COUNT(self->mUnk110) <= 0) {
        u64 v3 = self->mUnk110;  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    u64 v6 = self->mUnkC8;
    if (v6 != 0) {
        ((void (*)(u64, void*))VtableEntry(v6, 0x8))(v6, (u8*)self + 0xC0);
    }
    u32 v9 = self->mUnkB0;
    self->mUnkC8 = 0;
    if (v9 != 0) {
        Fn_7100019F00((u8*)self + 0x98);  // warm 1
    }
    if ((s32)DROP_REF_COUNT(self->mUnk90) <= 0) {
        u64 v11 = self->mUnk90;  // warm 300
        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 2
    }
    u64 v14 = self->mUnk80;
    if (v14 != 0) {
        self->mUnk80 = 0;  // warm 3
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // warm 3
    }
    u64 v17 = self->mUnk48;
    if (v17 != 0) {
        ((void (*)(u64, void*))VtableEntry(v17, 0x8))(v17, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_71002ED5C4(self);
}
