// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj72EE50 {
    u8 mData[1];
};

u64 Fn_710072EE50(Obj72EE50* self) __asm__("Fn_710072EE50");

// 0x710072EE50
u64 Fn_710072EE50(Obj72EE50* self) {
    return Fn_memset(self, 0x0, 0x54);
}
