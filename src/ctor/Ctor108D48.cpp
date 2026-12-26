// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kZero3[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 Vtable_7101785AD0[] __asm__("g_7101785AD0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void ConstructKeyedSource108EF0(void*, u64, void*) __asm__("_ZN17KeyedSource108EF0C2EiRK15SourceRef108EF0");
void ConstructSharedPair108EA4(void*) __asm__("_ZN16SharedPair108EA4C2Ev");

struct Obj108D48 {
    void* mVtable;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x44];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x70];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x20];
    u32 mUnk13C;  // 0x13C
};

void Fn_7100108D48(Obj108D48* self) __asm__("Fn_7100108D48");

// 0x7100108D48
void Fn_7100108D48(Obj108D48* self) {
    alignas(16) u8 frame[0x10];
    self->mUnk10 = 0;
    self->mVtable = Vtable_7101785AD0;
    self->mUnk08 = 0;
    self->mUnk18 = 0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk60 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk78 = v0;
    ADD_REF_COUNT(v0);
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v0;
    ADD_REF_COUNT(v0);
    ConstructKeyedSource108EF0((u8*)self + 0x80, 0xA, frame);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
    }
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v0;
    ADD_REF_COUNT(v0);
    ConstructKeyedSource108EF0((u8*)self + 0xB8, 0xA, frame);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v6 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
    }
    u64 v9 = At<u64>(kZero3, 0);
    u32 v10 = At<u32>(kZero3, 0x8);
    self->mUnkF0 = 0;
    self->mUnk100 = 0;
    self->mUnkF8 = 0;
    At<u64>(self, 0x11C) = 0;
    At<u64>(self, 0x124) = 0;
    At<u64>(self, 0x12C) = 0;
    At<u64>(self, 0x104) = v9;
    self->mUnk10C = v10;
    self->mUnk110 = v9;
    self->mUnk118 = v10;
    At<u64>(self, 0x134) = 0;
    self->mUnk13C = 0;
    ConstructSharedPair108EA4((u8*)self + 0x140);
}
