// Distance in the xy plane from an object's position (+0x278) to a point. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Pos2D129750 {
    u8 unk00[0x278];
    f32 x, y;  // 0x278
};

f32 Distance2D129750(const Pos2D129750* o, const f32* p);  // 0x7100129750

// 0x7100129750
f32 Distance2D129750(const Pos2D129750* o, const f32* p) {
    f32 dx = p[0] - o->x;
    f32 dy = p[1] - o->y;
    f32 dd = dx * dx;
    return FastSqrt(dy * dy + dd);
}
