// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

extern u8 Vtable_7101776408[] __asm__("g_7101776408");
extern u8 G_71017764E8[] __asm__("g_71017764E8");
extern ENGINE_API u8 gNullType[] __asm__("g_710182F520");
void Fn_7100108120(void*, void*, u64) __asm__("Fn_7100108120");
void Fn_71002D702C(void*, u64) __asm__("Fn_71002D702C");
u64 Flags10AD44_Set(void*, u64) __asm__("_ZN11Flags10AD443SetEi");

struct ObjD61590 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x18];
    void* mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

struct Arg1_D61590 {
    u32 mUnk00;  // 0x00
};

struct Arg2_D61590 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_7100D61590(ObjD61590* self, Arg1_D61590* a1, Arg2_D61590* a2) __asm__("Fn_7100D61590");

// 0x7100D61590
u64 Fn_7100D61590(ObjD61590* self, Arg1_D61590* a1, Arg2_D61590* a2) {
    Fn_7100108120(self, gNullType, 0);
    self->mUnk00 = Vtable_7101776408;
    Fn_71002D702C((u8*)self + 0x20, (u64)a1->mUnk00);
    u32 v1 = self->mUnk28;
    self->mUnk20 = G_71017764E8;
    u64 v2 = a2->mUnk00;
    u64 v3 = a2->mUnk08;
    u64 v4 = a2->mUnk10;
    u64 v5 = a2->mUnk18;
    self->mUnk40 = v4;
    self->mUnk48 = v5;
    self->mUnk30 = v2;
    self->mUnk38 = v3;
    return Flags10AD44_Set(self, (u64)v1);
}
