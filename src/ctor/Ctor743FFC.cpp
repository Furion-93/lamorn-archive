// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj743FFC {
    u8 mData[1];
};

u64 Get743FFC(Obj743FFC* self);

// 0x7100743FFC
u64 Get743FFC(Obj743FFC* self) {
    return Fn_memset(self, 0x0, 0x80);
}
