// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100019F00(void*) __asm__("Fn_7100019F00");
u64 Fn_7100EC3524(void*, void*) __asm__("Fn_7100EC3524");
void Fn_7100EC73C0(u64, void*) __asm__("Fn_7100EC73C0");
void Fn_7100EC7408(u64, void*) __asm__("Fn_7100EC7408");
void Fn_7100EC7454(u64, void*) __asm__("Fn_7100EC7454");

struct ObjEC31F8 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x9C];
    u8 mUnkF8;  // 0xF8
};

void Fn_7100EC31F8(ObjEC31F8* self, u64 a1) __asm__("Fn_7100EC31F8");

// 0x7100EC31F8
void Fn_7100EC31F8(ObjEC31F8* self, u64 a1) {  // hot
    alignas(16) u8 frame[0x20];
    u64 v1 = (u64)Got_7101822E08;
    self->mUnkF8 = (u8)(self->mUnkF8 & 0xF8u);
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v1;
    ADD_REF_COUNT(v1);  // count 100000
    Fn_7100EC73C0(a1, frame);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v1;  // count 100000
    ADD_REF_COUNT(v1);  // count 100000
    Fn_7100EC7408(a1, frame);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v7 = At<u64>(frame, 0x8);
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
    }
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v1;  // count 100000
    ADD_REF_COUNT(v1);  // count 100000
    Fn_7100EC7454(a1, frame);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v11 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v11, 0x8))(v11);  // cold
    }
    At<u8>(frame, 0x18) = 0;
    Fn_7100EC3524(self, frame);
    if (At<u8>(frame, 0x18) != 0) {
        Fn_7100019F00(frame);  // cold
    }
    self->mUnk58 = 0;
    ADD_REF_COUNT(v1);  // count 100000
    if (self->mUnk38 != 0) {
        if ((s32)DROP_REF_COUNT(self->mUnk40) <= 0) {
            u64 v17 = self->mUnk40;  // cold
            ((u64 (*)(u64))VtableEntry(v17, 0x8))(v17);  // cold
        }
        self->mUnk38 = 0;
        self->mUnk40 = v1;  // count 100000
        ADD_REF_COUNT(v1);  // count 100000
    }
    if ((s32)DROP_REF_COUNT(v1) <= 0) {  // count 100000
        ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
    ADD_REF_COUNT(v1);  // count 100000
    if (self->mUnk48 != 0) {
        if ((s32)DROP_REF_COUNT(self->mUnk50) <= 0) {
            u64 v24 = self->mUnk50;  // cold
            ((u64 (*)(u64))VtableEntry(v24, 0x8))(v24);  // cold
        }
        self->mUnk48 = 0;
        self->mUnk50 = v1;  // count 100000
        ADD_REF_COUNT(v1);  // count 100000
    }
    if ((s32)DROP_REF_COUNT(v1) <= 0) {  // count 100000
        ((u64 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
    }
}
