// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101786C78[] __asm__("g_7101786C78");
void Fn_71008B6E60(void*, void*) __asm__("Fn_71008B6E60");
void Fn_TSharedArray_I10Audio(void*) __asm__("_ZN12TSharedArrayI10AudioGroupE5ClearEv");
void Fn_TSharedArray_I10Audio_1(void*, u64) __asm__("_ZN12TSharedArrayI10AudioGroupE7ReserveEl");
void Fn_TSharedArray_I10Audio_3(void*, void*) __asm__("_ZN12TSharedArrayI10AudioGroupEaSEOS1_");

struct Obj8B6C3C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x1];
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
    u32 mUnk10;  // 0x10
};

void Init8B6C3C(Obj8B6C3C* self, u64 a1, u64 a2);

// 0x71008B6C3C
void Init8B6C3C(Obj8B6C3C* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x50];
    self->mUnk00 = a2;
    At<void*>(frame, 0x28) = Vtable_7101786C78;
    At<void*>(frame, 0) = Vtable_7101786C78;
    At<u64>(frame, 0x34) = FloatPair(-9.0f, 4.0f);
    At<u64>(frame, 0xC) = FloatPair(-12.0f, 4.0f);
    self->mUnk08 = (u32)a1;
    At<u8>(frame, 0x30) = 1;
    At<u64>(frame, 0x3C) = FloatPair(3.0f, 30.0f);
    At<u64>(frame, 0x44) = FloatPair(1.0f, -1.0f);
    At<u8>(frame, 0x8) = 1;
    At<u64>(frame, 0x14) = FloatPair(3.0f, 30.0f);
    At<u64>(frame, 0x1C) = FloatPair(1.5f, 1.0f);
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 1);
    Fn_71008B6E60(self, frame + 0x28);
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x18, (u8*)self + 0x58);
    if (self->mUnk0E == 0) {
        self->mUnk0F = 0;
        self->mUnk0D = 1;
        self->mUnk10 = FloatBits(1.0f);
    }
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 1);
    Fn_71008B6E60(self, frame + 0x28);
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x38, (u8*)self + 0x58);
    u32 v1 = self->mUnk0E;
    if (v1 == 2) {
        self->mUnk0F = (u8)v1;
        self->mUnk0D = 1;
        self->mUnk10 = FloatBits(1.0f);
    }
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 1);
    Fn_71008B6E60(self, frame + 0x28);
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x48, (u8*)self + 0x58);
    u32 v2 = self->mUnk0E;
    if (v2 == 3) {
        self->mUnk0F = (u8)v2;
        self->mUnk0D = 1;
        self->mUnk10 = FloatBits(1.0f);
    }
    Fn_TSharedArray_I10Audio((u8*)self + 0x58);
    Fn_TSharedArray_I10Audio_1((u8*)self + 0x58, 1);
    Fn_71008B6E60(self, frame);
    Fn_TSharedArray_I10Audio_3((u8*)self + 0x28, (u8*)self + 0x58);
    if (self->mUnk0E == 1) {
        self->mUnk0F = 1;
        self->mUnk0D = 1;
        self->mUnk10 = FloatBits(1.0f);
    }
}
