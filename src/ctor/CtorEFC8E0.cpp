// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
u64 Fn_powf(f32, f32) __asm__("powf");

struct ObjEFC8E0 {
    u8 mData[1];
};

u64 GetEFC8E0(ObjEFC8E0* self, f32 f0);

// 0x7100EFC8E0
u64 GetEFC8E0(ObjEFC8E0* self, f32 f0) {
    u32 v0 = At<u32>(G_7101826D70, 0);
    f32 t0 = (v0 == 0x0u) ? 2.0f : 1.0f;
    return Fn_powf(f0, t0);
}
