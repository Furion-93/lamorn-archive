// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_71002ED5C4(void*) __asm__("Fn_71002ED5C4");

struct ObjCCEAB4 {
    u8 mPad00[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x8];
    u64 mUnkD8;  // 0xD8
    u8 mPadE0[0x8];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Fn_7100CCEAB4(ObjCCEAB4* self) __asm__("Fn_7100CCEAB4");

// 0x7100CCEAB4
u64 Fn_7100CCEAB4(ObjCCEAB4* self) {
    u64 v0 = self->mUnkF0;
    if (v0 != 0) {
        self->mUnkF0 = 0;
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    if ((s32)DROP_REF_COUNT(self->mUnkE8) <= 0) {
        u64 v4 = self->mUnkE8;  // cold
        ((void (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
    }
    if ((s32)DROP_REF_COUNT(self->mUnkD8) <= 0) {
        u64 v8 = self->mUnkD8;  // cold
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
    }
    u64 v11 = self->mUnkC8;
    if (v11 != 0) {
        self->mUnkC8 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // warm 1
    }
    u64 v14 = self->mUnkC0;
    if (v14 != 0) {
        self->mUnkC0 = 0;  // warm 1
        ((void (*)(u64))VtableEntry(v14, 0x8))(v14);  // warm 1
    }
    u64 v17 = self->mUnk88;
    if (v17 != 0) {
        ((void (*)(u64, void*))VtableEntry(v17, 0x8))(v17, (u8*)self + 0x80);
    }
    u64 v20 = self->mUnk48;
    self->mUnk88 = 0;
    if (v20 != 0) {
        ((void (*)(u64, void*))VtableEntry(v20, 0x8))(v20, (u8*)self + 0x40);
    }
    self->mUnk48 = 0;
    return Fn_71002ED5C4(self);
}
