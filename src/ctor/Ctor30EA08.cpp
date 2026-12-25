// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710030ED9C(void*) __asm__("Fn_710030ED9C");
void Fn_710030F06C(void*, u64, u64, u64) __asm__("Fn_710030F06C");

struct Obj30EA08 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x50];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x3];
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
};

u64 Init30EA08(Obj30EA08* self, u64 a1, u64 a2, u64 a3);

// 0x710030EA08
u64 Init30EA08(Obj30EA08* self, u64 a1, u64 a2, u64 a3) {
    self->mUnk68 = 0x0;
    self->mUnk6C = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk00 = 0xEFCDAB8967452301;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x1032547698BADCFE;
    Fn_710030F06C(self, a1, a2, a3);
    return Fn_710030ED9C(self);
}
