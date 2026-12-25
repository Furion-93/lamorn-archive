// Sets a hexagon's size: the radius, twice the apothem (2 * sin(60 deg) * r) and twice the radius.
// Names are guesses.
#include "types.h"

f32 FastSin6FEC20(f32 a);  // 0x71006FEC20

struct Hex9CA510 {
    u8 _000[0x1B0];
    f32 mRadius;  // 0x1B0
    f32 mHeight;  // 0x1B4
    f32 mWidth;   // 0x1B8
};

void SetHexRadius9CA510(Hex9CA510* h, f32 r);  // 0x71009CA510

// 0x71009CA510
[[gnu::cold]] void SetHexRadius9CA510(Hex9CA510* h, f32 r) {
    h->mRadius = r;
    f32 s = FastSin6FEC20(1.04719758f) * r;
    h->mHeight = s + s;
    f32 w = h->mRadius;
    h->mWidth = w + w;
}
