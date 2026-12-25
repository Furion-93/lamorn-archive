// Cone test: is the angle between two directions within a half angle (compared through squared cosines,
// so no square roots). Names are guesses.
#include "util/FastTrig.h"

struct Dir3 {
    f32 x, y, z;
};

bool WithinAngle(const Dir3& a, const Dir3& b, const f32& angle);  // 0x71006FB338

// m: instruction scheduling and register choice (the products are the same)
// 0x71006FB338
[[gnu::cold]] bool WithinAngle(const Dir3& a, const Dir3& b, const f32& angle) {
    if (angle > 3.14159265f)
        return true;  // cold
    f32 d = a.x * b.x + a.y * b.y + a.z * b.z;
    f32 x = angle;
    if (!(__builtin_fabsf(x) <= 3.14159265f)) {
        f32 r = x + (f32)(s32)(x * 0.159154937f) * -6.28318548f;
        f32 hi = r + -6.28318548f;
        f32 lo = r + 6.28318548f;
        f32 above = r + -3.14159265f;
        f32 below = -3.14159265f - r;
        f32 out = below >= 0.0f ? lo : r;
        x = above >= 0.0f ? hi : out;
    }
    f32 x2 = x * x;
    f32 s = x2 * -0.49998003f + 1.0f;
    f32 p = x2 * x2;
    s = p * 0.041620344f + s;
    p = x2 * p;
    s = p * -0.0013636103f + s;
    f32 prod2 = x2 * p;
    f32 c = prod2 * 2.0169435e-05f + s;
    f32 dd = d * d;
    f32 d2 = d >= 0.0f ? dd : -dd;
    f32 cc = c * c;
    f32 c2 = c >= 0.0f ? cc : -cc;
    [[gnu::nodebug]] f32 prod4 = (a.x * a.x + a.y * a.y + a.z * a.z) * c2;
    f32 prod3 = (b.x * b.x + b.y * b.y + b.z * b.z) * (prod4);
    return d2 > prod3;
}

struct Dir2 {
    f32 x, y;
};

bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle);  // 0x71006CE0D4

// m: instruction scheduling and register choice (the products are the same)
// 0x71006CE0D4
[[gnu::cold]] bool WithinAngle2D(const Dir2& a, const Dir2& b, const f32& angle) {
    if (angle > 3.14159265f)
        return true;  // cold
    f32 d = a.x * b.x + a.y * b.y;
    f32 x = angle;
    if (!(__builtin_fabsf(x) <= 3.14159265f)) {
        f32 r = x + (f32)(s32)(x * 0.159154937f) * -6.28318548f;
        f32 hi = r + -6.28318548f;
        f32 lo = r + 6.28318548f;
        f32 above = r + -3.14159265f;
        f32 below = -3.14159265f - r;
        f32 out = below >= 0.0f ? lo : r;
        x = above >= 0.0f ? hi : out;
    }
    f32 x2 = x * x;
    f32 s = x2 * -0.49998003f + 1.0f;
    f32 p = x2 * x2;
    s = p * 0.041620344f + s;
    p = x2 * p;
    s = p * -0.0013636103f + s;
    f32 c = x2 * p * 2.0169435e-05f + s;
    f32 dd = d * d;
    f32 d2 = d >= 0.0f ? dd : -dd;
    f32 cc = c * c;
    f32 c2 = c >= 0.0f ? cc : -cc;
    return d2 > (b.x * b.x + b.y * b.y) * ((a.x * a.x + a.y * a.y) * c2);
}
