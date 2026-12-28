// Sets a hexagon's size: the radius, twice the apothem (2 * sin(60 deg) * r) and twice the radius.
// Names are guesses.
#include "types.h"

f32 FastSin(f32 a) __asm__("_Z13FastSin6FEC20f");  // 0x71006FEC20

struct Hex {
    u8 _000[0x1B0];
    f32 mRadius;  // 0x1B0
    f32 mHeight;  // 0x1B4
    f32 mWidth;   // 0x1B8
};

void SetHexRadius(Hex* h, f32 r) __asm__("_Z18SetHexRadius9CA510P9Hex9CA510f");  // 0x71009CA510

// 0x71009CA510
[[gnu::cold]] void SetHexRadius(Hex* h, f32 r) {
    h->mRadius = r;
    f32 s = FastSin(1.04719758f) * r;
    h->mHeight = s + s;
    f32 w = h->mRadius;
    h->mWidth = w + w;
}
