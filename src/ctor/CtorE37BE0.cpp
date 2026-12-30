// Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Vec4f {
    f32 x, y, z, w;
};
struct Texture;
struct Owner {
    Texture* mTexture;
};
u32 GetWidth(Texture* self) __asm__("Fn_7100D5BEA0");
u32 GetHeight(Texture* self) __asm__("Fn_7100D5BEB0");
Vec4f GetSizes(const Owner* self) __asm__("Fn_7100E37BE0");

// 0x7100E37BE0
Vec4f GetSizes(const Owner* self) {
    f32 width = (f32)GetWidth(self->mTexture);
    f32 height = (f32)GetHeight(self->mTexture);
    f32 x = FastRecip(width);
    f32 y = FastRecip(height);
    return {x, y, x, y};
}
