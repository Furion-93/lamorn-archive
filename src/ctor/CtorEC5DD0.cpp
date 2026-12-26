// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100EC54C4(void*) __asm__("Fn_7100EC54C4");

struct ObjEC5DD0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x1C];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0xC];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0xC];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u16 mUnk98;  // 0x98
};

void Fn_7100EC5DD0(ObjEC5DD0* self) __asm__("Fn_7100EC5DD0");

// 0x7100EC5DD0
void Fn_7100EC5DD0(ObjEC5DD0* self) {
    u64 v0 = (u64)Got_7101822E08;
    ADD_REF_COUNT(v0);
    if (self->mUnk08 != 0) {
        if ((s32)DROP_REF_COUNT(self->mUnk10) <= 0) {
            u64 v3 = self->mUnk10;
            ((void (*)(u64))VtableEntry(v3, 0x8))(v3);
        }
        self->mUnk08 = 0;
        self->mUnk10 = v0;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    ADD_REF_COUNT(v0);
    if (self->mUnk18 != 0) {
        if ((s32)DROP_REF_COUNT(self->mUnk20) <= 0) {
            u64 v10 = self->mUnk20;
            ((void (*)(u64))VtableEntry(v10, 0x8))(v10);
        }
        self->mUnk18 = 0;
        self->mUnk20 = v0;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    ADD_REF_COUNT(v0);
    if (self->mUnk68 != 0) {
        ReleaseRefAtWarm1((u8*)self + 0x70);
        self->mUnk68 = 0;
        self->mUnk70 = v0;
        ADD_REF_COUNT(v0);
    }
    ReleaseRefWarm1((void*)v0);
    ADD_REF_COUNT(v0);
    if (self->mUnk78 != 0) {
        if ((s32)DROP_REF_COUNT(self->mUnk80) <= 0) {
            u64 v24 = self->mUnk80;
            ((void (*)(u64))VtableEntry(v24, 0x8))(v24);
        }
        self->mUnk78 = 0;
        self->mUnk80 = v0;
        ADD_REF_COUNT(v0);
    }
    if ((s32)DROP_REF_COUNT(v0) <= 0) {
        ((void (*)(u64))VtableEntry(v0, 0x8))(v0);
    }
    ADD_REF_COUNT(v0);
    if (self->mUnk88 != 0) {
        ReleaseRefAtWarm1((u8*)self + 0x90);
        self->mUnk88 = 0;
        self->mUnk90 = v0;
        ADD_REF_COUNT(v0);
    }
    ReleaseRefWarm1((void*)v0);
    self->mUnk28 = 0;
    At<u64>(self, 0x2C) = 0xFFFFFFFFFFFFFFFF;
    Fn_7100EC54C4((u8*)self + 0x38);
    self->mUnk48 = 0;
    self->mUnk58 = 0;
    self->mUnk98 = 0;
}
