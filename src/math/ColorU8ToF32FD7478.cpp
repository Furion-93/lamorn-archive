// RGBA8 color to four floats in [0, 1]. Names are guesses.
#include "types.h"

struct Color8FD7478 {
    u8 r, g, b, a;
};

struct ColorFFD7478 {
    f32 r, g, b, a;
};

ColorFFD7478 ColorToFloatFD7478(const Color8FD7478* c);  // 0x7100FD7478

// 0x7100FD7478
[[gnu::cold]] ColorFFD7478 ColorToFloatFD7478(const Color8FD7478* c) {
    const f32 scale = 1.0f / 255.0f;
    return {c->r * scale, c->g * scale, c->b * scale, c->a * scale};
}
