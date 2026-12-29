// Cone test: is the angle between two directions within a half angle (compared through squared cosines,
// so no square roots). Names are guesses.
#include "math/AngleMath.h"
#include "math/Functions.h"
#include "math/Numbers.h"
#include "math/VectorMath.h"
#include "util/FastTrig.h"

// m: instruction scheduling and register choice (the products are the same)
// 0x71006FB338
[[gnu::cold]] bool WithinAngle(const Vec3& a, const Vec3& b, const f32& angle) {
    if (angle > numbers::kPi)
        return true;  // cold
    f32 d = Dot(a, b);
    f32 x = WrapPiOrNan(angle);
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
    [[gnu::nodebug]] f32 prod4 = Dot(a, a) * c2;
    f32 prod3 = Dot(b, b) * (prod4);
    return d2 > prod3;
}

// m: instruction scheduling and register choice (the products are the same)
// 0x71006CE0D4
[[gnu::cold]] bool WithinAngle2D(const Vec2& a, const Vec2& b, const f32& angle) {
    if (angle > numbers::kPi)
        return true;  // cold
    f32 d = a.x * b.x + a.y * b.y;
    f32 x = WrapPiOrNan(angle);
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
