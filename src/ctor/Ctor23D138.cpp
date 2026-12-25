// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

u64 Fn_710023D148(u64, u64, u32) __asm__("Fn_710023D148");

struct Obj23D138 {
    u8 mData[1];
};

u64 Get23D138(Obj23D138* self, u64 a1, u64 a2, u64 a3);

// 0x710023D138
u64 Get23D138(Obj23D138* self, u64 a1, u64 a2, u64 a3) {
    return Fn_710023D148(a1, a2, (u32)a3);
}
