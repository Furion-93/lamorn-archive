// 2D curl of fractal Perlin noise (central differences in x and y). Names are guesses.
#include "types.h"

f32 PerlinNoise3(f32 x, f32 y, f32 z, s32 period);  // 0x710001B510

struct NoiseVec2 {
    f32 x, y;
};

static inline f32 FractalNoise(f32 x, f32 y, s32 octaves, f32 frequency, f32 persistence) {
    f32 sum = 0.0f;
    f32 amplitude = 1.0f;
    for (s32 i = 0; i < octaves; i++) {
        sum += PerlinNoise3(x * frequency, 0.0f, frequency * y, 256) * amplitude;
        frequency += frequency;
        amplitude *= persistence;
    }
    return sum;
}

NoiseVec2 CurlNoise2(s32 octaves, f32 x, f32 y, f32 frequency, f32 persistence, f32 epsilon);  // 0x71003ACDA8

// m: float register allocation differs
// 0x71003ACDA8
NoiseVec2 CurlNoise2(s32 octaves, f32 x, f32 y, f32 frequency, f32 persistence, f32 epsilon) {  // hot
    f32 x1 = FractalNoise(x + epsilon, y, octaves, frequency, persistence);
    f32 x0 = FractalNoise(x - epsilon, y, octaves, frequency, persistence);
    f32 y1 = FractalNoise(x, y + epsilon, octaves, frequency, persistence);
    f32 y0 = FractalNoise(x, y - epsilon, octaves, frequency, persistence);
    f32 inv = 1.0f / (epsilon + epsilon);
    return {inv * (y1 - y0), -((x1 - x0) * inv)};
}
