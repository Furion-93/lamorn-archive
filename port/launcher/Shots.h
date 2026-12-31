// What a camera and a way of our own need in a cutscene (Approach.cpp, SyluxEx.inc)
#pragma once
#include <algorithm>
#include <cmath>

// static, not inline: with inline g++ 13 (Windows) puts them into functions of the game and gives up with an internal error
namespace port::shots {
struct V3 { float x, y, z; };
[[maybe_unused]] static V3 operator+(V3 a, V3 b) { return {a.x + b.x, a.y + b.y, a.z + b.z}; }
[[maybe_unused]] static V3 operator-(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
[[maybe_unused]] static V3 operator*(V3 a, float f) { return {a.x * f, a.y * f, a.z * f}; }
[[maybe_unused]] static float Dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
[[maybe_unused]] static V3 Cross(V3 a, V3 b) { return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x}; }
[[maybe_unused]] static V3 Unit(V3 a) { return a * (1 / std::sqrt(std::max(Dot(a, a), 1e-12f))); }
[[maybe_unused]] static float Ease(float t) { return t = std::clamp(t, 0.0f, 1.0f), t * t * (3 - 2 * t); }
[[maybe_unused]] static V3 Mix(V3 a, V3 b, float t) { return a + (b - a) * t; }
template <int N>
[[maybe_unused]] static V3 Curve(const V3 (&p)[N], float t) {  // through all points, t 0..1 (Catmull-Rom)
    t = std::clamp(t, 0.0f, 1.0f) * (N - 1);
    const int i = std::min((int)t, N - 2);
    const float f = t - (float)i;
    const V3 a = i ? p[i - 1] : p[0] * 2 - p[1], b = p[i], c = p[i + 1], d = i + 2 < N ? p[i + 2] : p[N - 1] * 2 - p[N - 2];
    return (b * 2 + (c - a) * f + (a * 2 - b * 5 + c * 4 - d) * (f * f) + (b * 3 - a - c * 3 + d) * (f * f * f)) * 0.5f;
}
// A matrix of the game: its first column is on the left when one looks along the third. y is up
[[maybe_unused]] static void Put(float (*m)[4], V3 at, V3 ahead, float roll) {
    const V3 f = Unit(ahead), side = Unit(Cross({0, 1, 0}, f)), up = Cross(f, side);
    const float c = std::cos(roll), s = std::sin(roll);
    const V3 column[4] = {side * c + up * s, up * c - side * s, f, at};
    for (int k = 0; k < 4; k++) m[0][k] = column[k].x, m[1][k] = column[k].y, m[2][k] = column[k].z;
}
}  // namespace port::shots
