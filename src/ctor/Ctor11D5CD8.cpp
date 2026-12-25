// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj11D5CD8 {
    u8 mData[1];
};

u64 Fn_71011D5CD8(Obj11D5CD8* self) __asm__("Fn_71011D5CD8");

// 0x71011D5CD8
u64 Fn_71011D5CD8(Obj11D5CD8* self) {
    return Fn_memset(self, 0x0, 0x50);
}
