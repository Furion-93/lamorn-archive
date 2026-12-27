// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 gBaseVtbl[] __asm__("g_71017867A8");
extern u8 Vtable_7101787AF8[] __asm__("g_7101787AF8");
u64 Fn_7100DD9460(void*, u64) __asm__("Fn_7100DD9460");

struct ObjDD940C {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mUnk0A;  // 0x0A
    u8 mPad0B[0x1];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u16 mUnk28;  // 0x28
    u8 mPad2A[0x2];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
};

struct Arg3_DD940C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

u64 Fn_7100DD940C(ObjDD940C* self, u64 a1, u64 a2, Arg3_DD940C* a3) __asm__("Fn_7100DD940C");

// 0x7100DD940C
[[gnu::cold]] u64 Fn_7100DD940C(ObjDD940C* self, u64 a1, u64 a2, Arg3_DD940C* a3) {
    self->mUnk00 = gBaseVtbl;
    self->mUnk08 = 4;
    self->mUnk0A = 0;
    self->mUnk0C = 0xFFFFFFFF;
    self->mUnk10 = (u32)a1;
    self->mUnk14 = FloatBits(1.0f);
    u64 v0 = a3->mUnk00;
    u64 v1 = a3->mUnk08;
    self->mUnk00 = Vtable_7101787AF8;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = 0;
    self->mUnk2C = 0;
    self->mUnk30 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    return Fn_7100DD9460(self, a2);
}
