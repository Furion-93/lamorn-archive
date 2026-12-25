// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj82C874 {
    u8 mData[1];
};

u64 Fn_710082C874(Obj82C874* self) __asm__("Fn_710082C874");

// 0x710082C874
u64 Fn_710082C874(Obj82C874* self) {
    return Fn_memset(self, 0x0, 0x50);
}
