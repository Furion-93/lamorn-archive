// Copies four global floats (reached through the GOT) into a 4-float struct. Names are guesses.
#include "types.h"

extern ENGINE_API f32 gFloatA2A9F0_0 __asm__("g_71018268EC");  // GOT entry 0x7101823918
extern ENGINE_API f32 gFloatA2A9F0_1 __asm__("g_71018303B0");  // GOT entry 0x7101823920
extern ENGINE_API f32 gFloatA2A9F0_2 __asm__("g_71018268F0");  // GOT entry 0x7101823928
extern ENGINE_API f32 gFloatA2A9F0_3 __asm__("g_71018268F4");  // GOT entry 0x7101823930

struct Float4A2A9F0 {
    f32 v[4];
};

void ReadFloats4A2A9F0(Float4A2A9F0* out);  // 0x7100A2A9F0

// 0x7100A2A9F0
void ReadFloats4A2A9F0(Float4A2A9F0* out) {
    f32 a = gFloatA2A9F0_0, b = gFloatA2A9F0_1, c = gFloatA2A9F0_2, d = gFloatA2A9F0_3;
    out->v[0] = a;
    out->v[1] = b;
    out->v[2] = c;
    out->v[3] = d;
}
