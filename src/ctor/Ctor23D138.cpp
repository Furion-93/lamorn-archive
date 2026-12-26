// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

u64 MakeHooked(u64, u64, u32) __asm__("Fn_710023D148");

struct Obj23D138;

u64 Get23D138(Obj23D138* self, u64 a1, u64 a2, u64 a3);

// 0x710023D138
u64 Get23D138(Obj23D138* self, u64 a1, u64 a2, u64 a3) {
    return MakeHooked(a1, a2, (u32)a3);
}
