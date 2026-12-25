// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj943E88 {
    u8 mData[1];
};

u64 Fn_7100943E88(Obj943E88* self) __asm__("Fn_7100943E88");

// 0x7100943E88
u64 Fn_7100943E88(Obj943E88* self) {
    return Fn_memset(self, 0x0, 0x60);
}
