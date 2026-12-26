// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101786738[] __asm__("g_7101786738");
extern ENGINE_API u8 gBaseVtbl[] __asm__("g_71017867A8");
extern ENGINE_API u8 G_7101786808[] __asm__("g_7101786808");
u64 Fn_71008B5AEC(void*, u64) __asm__("Fn_71008B5AEC");

struct Obj8B5A84 {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPad0B[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    void* mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0xC];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x20];
    u32 mUnk70;  // 0x70
    u8 mUnk74;  // 0x74
};

struct Arg3_8B5A84 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_71008B5A84(Obj8B5A84* self, u64 a1, u64 a2, Arg3_8B5A84* a3) __asm__("Fn_71008B5A84");

// 0x71008B5A84
u64 Fn_71008B5A84(Obj8B5A84* self, u64 a1, u64 a2, Arg3_8B5A84* a3) {
    self->mUnk08 = 3;
    self->mUnk0A = 0;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = FloatBits(1.0f);
    self->mUnk00 = gBaseVtbl;
    u64 v0 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    self->mUnk00 = Vtable_7101786738;
    self->mUnk30 = 0xFFFFFFFF;
    self->mUnk70 = 0;
    self->mUnk74 = 0;
    At<u64>(self, 0x34) = 0;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = G_7101786808;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    At<u64>(self, 0x3C) = 0;
    return Fn_71008B5AEC(self, a2);
}
