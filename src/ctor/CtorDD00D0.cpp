// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101786DF0[] __asm__("g_7101786DF0");
extern u8 G_7101786E30[] __asm__("g_7101786E30");
u64 Fn_7100DD010C(void*, void*, f32, f32) __asm__("Fn_7100DD010C");

struct ObjDD00D0 {
    void* mVtable;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPad0A[0x6];
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x14];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

struct Arg1_DD00D0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
};

u64 Fn_7100DD00D0(ObjDD00D0* self, Arg1_DD00D0* a1, f32 f0, f32 f1) __asm__("Fn_7100DD00D0");

// 0x7100DD00D0
u64 Fn_7100DD00D0(ObjDD00D0* self, Arg1_DD00D0* a1, f32 f0, f32 f1) {
    self->mUnk08 = 0x700;
    self->mVtable = Vtable_7101786DF0;
    self->mUnk10 = G_7101786E30;
    u64 v0 = a1->mUnk08;
    u32 v1 = a1->mUnk10;
    self->mUnk38 = 0;
    self->mUnk40 = 0;
    self->mUnk20 = v1;
    self->mUnk50 = 0;
    self->mUnk18 = v0;
    return Fn_7100DD010C(self, a1, f0, f1);
}
