// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_AxisOwner173D8C_GetLinkedAxis(void*, u64, u32, f32, f32, f32) __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");

struct Obj47C1E4 {
    u8 mData[1];
};

u64 Get47C1E4(Obj47C1E4* self, u64 a1, f32 f0, f32 f1, f32 f2);

// 0x710047C1E4
u64 Get47C1E4(Obj47C1E4* self, u64 a1, f32 f0, f32 f1, f32 f2) {
    return Fn_AxisOwner173D8C_GetLinkedAxis(self, a1, 0x0, f0, f1, f2);
}
