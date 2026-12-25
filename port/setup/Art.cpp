#include "Art.h"

#include <algorithm>
#include <cmath>

namespace setup::art {
namespace {

struct Rgb {
    float r, g, b;
};
Rgb Of(uint32_t c) { return {(float)(c >> 16 & 255), (float)(c >> 8 & 255), (float)(c & 255)}; }
Rgb Mix(Rgb a, Rgb b, float t) { return {a.r + (b.r - a.r) * t, a.g + (b.g - a.g) * t, a.b + (b.b - a.b) * t}; }
Rgb Add(Rgb a, Rgb b, float t) { return {a.r + b.r * t, a.g + b.g * t, a.b + b.b * t}; }
float Clamp(float v) { return std::clamp(v, 0.0f, 1.0f); }
float Smooth(float a, float b, float v) {
    const float t = Clamp((v - a) / (b - a));
    return t * t * (3 - 2 * t);
}
float Hash(int x, int y) {
    uint32_t h = (uint32_t)x * 374761393u + (uint32_t)y * 668265263u;
    h = (h ^ (h >> 13)) * 1274126177u;
    return (float)((h ^ (h >> 16)) & 0xFFFF) / 65535;
}
float Noise(float x, float y) {
    const float fx = std::floor(x), fy = std::floor(y);
    const int ix = (int)fx, iy = (int)fy;
    const float u = Smooth(0, 1, x - fx), v = Smooth(0, 1, y - fy);
    const float a = Hash(ix, iy), b = Hash(ix + 1, iy), c = Hash(ix, iy + 1), d = Hash(ix + 1, iy + 1);
    return (a + (b - a) * u) * (1 - v) + (c + (d - c) * u) * v;
}
float Layers(float x, float y) {
    float sum = 0, size = .5f;
    for (int i = 0; i < 4; i++, x *= 2.03f, y *= 2.03f, size *= .5f) sum += size * Noise(x, y);
    return sum;
}

// Edge of a ridge at x: soft hills with needles of rock on them
float Ridge(float x, float seed, float base, float hills, float needles) {
    const float n = Layers(x / 150 + seed, seed * 3.7f), s = Noise(x / 17 + seed * 5, 9 + seed);
    return base - hills * (n - .45f) - needles * std::pow(s, 5.0f) * Smooth(.35f, .65f, n);
}

Rgb SceneAt(float x, float y, float unit) {
    constexpr float cx = 214, cy = 158, radius = 88, ground = 338;
    // sky
    const float t = y / ground;
    Rgb c = t < .55f ? Mix(Of(0x080C1C), Of(0x1B1D4C), Smooth(0, .55f, t)) : Mix(Of(0x1B1D4C), Of(0x5A459F), Smooth(.55f, 1.05f, t));
    // light that drifts over it
    const float drift = Layers(x / 210 + y / 300, y / 60 + 4), band = 1 - std::fabs(y - 120 - 90 * (Layers(x / 260, 2) - .4f) + x * .06f) / 120;
    c = Add(c, Of(0x8A62F0), .34f * Clamp(band) * Smooth(.38f, .75f, drift));
    // the planet, lit from the upper right
    const float dx = (x - cx) / radius, dy = (y - cy) / radius, d = std::sqrt(dx * dx + dy * dy), soft = unit / radius;
    if (d > 1 - soft) {
        const int gx = (int)std::floor(x / 9), gy = (int)std::floor(y / 9);
        const float star = Hash(gx + 71, gy + 13);
        if (star > .93f) {
            const float sx = (gx + .2f + .6f * Hash(gx, gy + 5)) * 9, sy = (gy + .2f + .6f * Hash(gx + 3, gy)) * 9, r = .45f + .5f * Hash(gx, gy);
            const float far = std::hypot(x - sx, y - sy);
            c = Add(c, Of(0xDCE6FF), Clamp(1.2f - far / r) * (star - .9f) * 8 * (1 - Smooth(.5f, .95f, t)));
        }
        const float side = Clamp((dx - dy) / (1.42f * d) * .6f + .4f);
        c = Add(c, Of(kVisor), .5f * std::exp(-(d - 1) * 9) * side * side * Smooth(1 - soft, 1 + soft, d));
    }
    if (d < 1 + soft) {
        const float dz = std::sqrt(std::max(0.0f, 1 - d * d)), light = Clamp((dx * .62f - dy * .6f + dz * .12f) * 1.15f);
        const float clouds = Layers(dx * 1.6f + dy * .5f + 7, dy * 5.5f - dx * 1.1f + 3);
        Rgb p = Mix(Of(0x3A3C93), Of(0x8FC9EC), Smooth(.3f, .7f, clouds));
        p = Mix(Of(0x0D1130), p, .06f + .94f * light);
        p = Add(p, Of(kVisor), .8f * std::pow(Clamp(d), 10.0f) * light);
        c = Mix(p, c, Smooth(1 - soft, 1 + soft, d));
    }
    // three ridges, the haze between them gets thinner to the front
    const struct {
        float seed, base, hills, needles;
        uint32_t top, bottom;
    } ridges[] = {{2.3f, 306, 60, 46, 0x4A3F92, 0x5D4DA6}, {6.1f, 326, 54, 62, 0x282A62, 0x393681}, {11.7f, 350, 44, 58, 0x0B1026, 0x0B1026}};
    for (const auto& r : ridges) {
        const float edge = Ridge(x, r.seed, r.base, r.hills, r.needles), in = Clamp((y - edge) / unit + .5f);
        if (in > 0) c = Mix(c, Mix(Of(r.top), Of(r.bottom), Smooth(-50, 30, y - r.base)), in);
    }
    // the visor: its rim is a thin line of light, brightest above, and dark behind it
    const float vx = std::fabs(x / (kWidth / 2.0f) - 1), vy = std::fabs(y / (kHeight / 2.0f) - 1);
    const float rim = std::pow(std::pow(vx, 9.0f) + std::pow(vy, 9.0f), 1 / 9.0f);
    c = Mix(c, Of(0x05070F), .55f * Smooth(.8f, 1.0f, rim));
    c = Add(c, Of(kVisor), .42f * std::exp(-std::pow((rim - .984f) * 230, 2.0f)) * (.25f + .75f * Smooth(.75f, 0, y / kHeight)));
    return Mix(c, Of(0x05070F), .85f * Smooth(.984f, .994f, rim));
}

uint32_t Pack(Rgb c) {
    const auto part = [](float v) { return (uint32_t)std::clamp(v + .5f, 0.0f, 255.0f); };
    return 0xFF000000u | part(c.r) << 16 | part(c.g) << 8 | part(c.b);
}
}  // namespace

void Scene(const Canvas& canvas) {
    const float unit = 1 / canvas.scale, sx = kWidth / canvas.across, sy = kHeight / canvas.down;
    for (int y = 0; y < canvas.height; y++)
        for (int x = 0; x < canvas.width; x++) {
            // half a step of noise: the dark gradients would show bands
            Rgb c = SceneAt((x + .5f) * unit * sx, (y + .5f) * unit * sy, unit * std::max(sx, sy));
            const float grain = Hash(x, y) - .5f;
            canvas.pixels[y * canvas.width + x] = Pack({c.r + grain, c.g + grain, c.b + grain});
        }
}

void Lens(const Canvas& canvas, float x, float y, float w, float h, float curve, Paint fill, Paint edge, float edgeWidth) {
    const float s = canvas.scale, px = x * s, py = y * s, pw = w * s, ph = h * s;
    for (int j = std::max(0, (int)py); j < std::min(canvas.height, (int)std::ceil(py + ph)); j++)
        for (int i = std::max(0, (int)px); i < std::min(canvas.width, (int)std::ceil(px + pw)); i++) {
            const float qx = i + .5f - px - pw / 2, qy = j + .5f - py - ph / 2;
            const float r = std::min((qx < 0) == (qy < 0) ? curve * s : std::min(3.0f, curve) * s, std::min(pw, ph) / 2);
            const float ax = std::fabs(qx) - pw / 2 + r, ay = std::fabs(qy) - ph / 2 + r;
            const float d = std::hypot(std::max(ax, 0.0f), std::max(ay, 0.0f)) + std::min(std::max(ax, ay), 0.0f) - r;   // < 0 inside
            const float cover = Clamp(.5f - d), line = cover * Clamp(d + std::max(1.0f, edgeWidth * s) + .5f);
            uint32_t& p = canvas.pixels[j * canvas.width + i];
            p = Pack(Mix(Mix(Of(p), Of(fill.color), fill.alpha * cover), Of(edge.color), edge.alpha * line));
        }
}

}  // namespace setup::art
