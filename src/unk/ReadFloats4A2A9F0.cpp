// Copies four global floats (reached through the GOT) into a 4-float struct. Names are guesses.
#include "types.h"

extern ENGINE_API f32 gFloat0 __asm__("g_71018268EC");  // GOT entry 0x7101823918
extern ENGINE_API f32 gFloat1 __asm__("g_71018303B0");  // GOT entry 0x7101823920
extern ENGINE_API f32 gFloat2 __asm__("g_71018268F0");  // GOT entry 0x7101823928
extern ENGINE_API f32 gFloat3 __asm__("g_71018268F4");  // GOT entry 0x7101823930

struct Float4 {
    f32 v[4];
};

void ReadFloats4(Float4* out) __asm__("_Z17ReadFloats4A2A9F0P12Float4A2A9F0");  // 0x7100A2A9F0

// 0x7100A2A9F0
void ReadFloats4(Float4* out) {
    f32 a = gFloat0, b = gFloat1, c = gFloat2, d = gFloat3;
    out->v[0] = a;
    out->v[1] = b;
    out->v[2] = c;
    out->v[3] = d;
}
