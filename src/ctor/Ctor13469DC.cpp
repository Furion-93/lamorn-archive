// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));

struct Obj13469DC {
    u8 mPad0[0x124];
    f32 mUnk124;  // 0x124
};

u32 Fn_71013469DC(Obj13469DC* self) __asm__("Fn_71013469DC");

// 0x71013469DC
u32 Fn_71013469DC(Obj13469DC* self) {
    f32 v0 = self->mUnk124;
    f32 t0 = __builtin_fabsf(0.0f - v0);
    f32 v1 = At<f32>(G_71013BEEAC, 0);
    u32 t1 = (u32)((!(v0 <= 0.0f)) ? 1 : 0);
    u32 t2 = (u32)((t0 < v1) ? 0x0u : t1);
    return t2;
}
