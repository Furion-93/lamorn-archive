// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710092BE00(void*, u64, u64, u32) __asm__("Fn_710092BE00");

struct ObjEC8F40 {
    u8 mData[1];
};

u64 GetEC8F40(ObjEC8F40* self, u64 a1);

// 0x7100EC8F40
u64 GetEC8F40(ObjEC8F40* self, u64 a1) {
    return Fn_710092BE00(self, a1, 0xD, 0x0);
}
