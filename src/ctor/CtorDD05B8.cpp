// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101786EC0[] __asm__("g_7101786EC0");
extern u8 G_7101786F00[] __asm__("g_7101786F00");
u64 Fn_7100DD0608(void*, void*) __asm__("Fn_7100DD0608");

struct ObjDD05B8 {
    void* mVtable;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x6];
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x18];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mPad60[0x10];
    u32 mUnk70;  // 0x70
    u8 mPad74[0xC];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
};

struct Arg1_DD05B8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_7100DD05B8(ObjDD05B8* self, Arg1_DD05B8* a1, u64 a2, u64 a3) __asm__("Fn_7100DD05B8");

// 0x7100DD05B8
u64 Fn_7100DD05B8(ObjDD05B8* self, Arg1_DD05B8* a1, u64 a2, u64 a3) {
    self->mUnk08 = 0x900;
    self->mVtable = Vtable_7101786EC0;
    self->mUnk10 = G_7101786F00;
    u64 v1 = a1->mUnk08;
    u64 v2 = a1->mUnk10;
    u64 v0 = a1->mUnk18;
    At<u64>(self, 0x2D) = At<u64>(a1, 0x1D);
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk28 = v0;
    self->mUnk58 = 0;
    self->mUnk70 = (u32)a2;
    At<u64>(self, 0x74) = 0;
    self->mUnk18 = v1;
    self->mUnk20 = v2;
    self->mUnk80 = a3;
    self->mUnk88 = 0;
    return Fn_7100DD0608(self, a1);
}
