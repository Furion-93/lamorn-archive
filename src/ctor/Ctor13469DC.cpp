// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj13469DC {
    u8 mPad00[0x124];
    f32 mUnk124;  // 0x124
};

u32 Fn_71013469DC(Obj13469DC* self) __asm__("Fn_71013469DC");

// 0x71013469DC
u32 Fn_71013469DC(Obj13469DC* self) {
    f32 v0 = self->mUnk124;
    u32 t1 = !(v0 <= 0.0f);
    asm("" : "+r"(t1));
    f32 t0 = __builtin_fabsf(0.0f - v0);
    f32 v1 = At<f32>(kEpsilon, 0);
    return (t0 < v1) ? 0 : t1;
}
