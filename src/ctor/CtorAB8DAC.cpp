// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100AB8DB4(void*, u64) __asm__("Fn_7100AB8DB4");

struct ObjAB8DAC {
    u8 mData[1];
};

u64 GetAB8DAC(ObjAB8DAC* self, u64 a1, u32 a2);

// 0x7100AB8DAC
u64 GetAB8DAC(ObjAB8DAC* self, u64 a1, u32 a2) {
    return Fn_7100AB8DB4(self, a2);
}
