// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100A120E8(void*, u64, u32) __asm__("Fn_7100A120E8");

struct ObjCE0B68 {
    u8 mData[1];
};

u64 Fn_7100CE0B68(ObjCE0B68* self, u64 a1) __asm__("Fn_7100CE0B68");

// 0x7100CE0B68
u64 Fn_7100CE0B68(ObjCE0B68* self, u64 a1) {
    return Fn_7100A120E8(self, a1, 0x0);
}
