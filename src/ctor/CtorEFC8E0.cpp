// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
u64 powf(f32, f32) __asm__("powf");

struct ObjEFC8E0;

u64 GetEFC8E0(ObjEFC8E0* self, f32 f0);

// 0x7100EFC8E0
u64 GetEFC8E0(ObjEFC8E0* self, f32 f0) {
    u32 v0 = At<u32>(G_7101826D70, 0);
    return powf(f0, (v0 == 0x0u) ? 2.0f : 1.0f);
}
