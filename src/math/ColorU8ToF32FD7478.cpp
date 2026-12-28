// RGBA8 color to four floats in [0, 1]. Names are guesses.
#include "types.h"

struct Color8 {
    u8 r, g, b, a;
};

struct ColorF {
    f32 r, g, b, a;
};

ColorF ColorToFloat(const Color8* c) __asm__("_Z18ColorToFloatFD7478PK12Color8FD7478");  // 0x7100FD7478

// 0x7100FD7478
[[gnu::cold]] ColorF ColorToFloat(const Color8* c) {
    const f32 scale = 1.0f / 255.0f;
    return {c->r * scale, c->g * scale, c->b * scale, c->a * scale};
}
