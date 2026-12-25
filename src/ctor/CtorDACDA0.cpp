// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
// M: equiv --real --no-step-in (tools/synth/HexStepDACDA0.py, 20 states) REAL-EQUAL 100/100 % (the result is the
// 12-byte cell in x0/x1). [[gnu::cold]] (-Os) avoids the tail-duplicated returns; the block order still differs.
#include "types.h"


struct ObjDACDA0 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

// the neighbouring cell in direction a1 (0..5; others: the same cell)
ObjDACDA0 Fn_7100DACDA0(const ObjDACDA0* self, s8 a1) __asm__("Fn_7100DACDA0");

// 0x7100DACDA0
[[gnu::cold]] ObjDACDA0 Fn_7100DACDA0(const ObjDACDA0* self, s8 a1) {
    u32 x = self->mUnk00;
    u32 y = self->mUnk04;
    u32 z = self->mUnk08;
    switch (a1) {
    case 4:
        z += (y | 0xFFFFFFFEu) + 1;
        y -= 1;
        break;
    case 1:
        z += y & 1;
        y += 1;
        break;
    case 2:
        z += (y | 0xFFFFFFFEu) + 1;
        y += 1;
        break;
    case 0:
        z += 1;
        break;
    case 3:
        z -= 1;
        break;
    case 5:
        z += y & 1;
        y -= 1;
        break;
    }
    return ObjDACDA0{x, y, z};
}
