// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_7100A6803C(void*, u64, u32) __asm__("Fn_7100A6803C");

struct ObjD0E3D0 {
    u8 mData[1];
};

u64 Fn_7100D0E3D0(ObjD0E3D0* self, u64 a1) __asm__("Fn_7100D0E3D0");

// 0x7100D0E3D0
u64 Fn_7100D0E3D0(ObjD0E3D0* self, u64 a1) {
    return Fn_7100A6803C(self, a1, 0x0);
}
