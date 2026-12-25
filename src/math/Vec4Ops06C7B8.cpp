// Componentwise product and sum of two 4-vectors (returned in s0-s3). Names are guesses.
#include "types.h"

struct Vec4_06C7B8 {
    f32 x, y, z, w;
};

Vec4_06C7B8 Vec4Mul06C7B8(const Vec4_06C7B8* a, const Vec4_06C7B8* b);  // 0x710006C7B8
Vec4_06C7B8 Vec4AddD5ABB8(const Vec4_06C7B8* a, const Vec4_06C7B8* b);  // 0x7100D5ABB8

// 0x710006C7B8
Vec4_06C7B8 Vec4Mul06C7B8(const Vec4_06C7B8* a, const Vec4_06C7B8* b) {
    return {a->x * b->x, a->y * b->y, a->z * b->z, a->w * b->w};
}

// 0x7100D5ABB8
Vec4_06C7B8 Vec4AddD5ABB8(const Vec4_06C7B8* a, const Vec4_06C7B8* b) {
    return {a->x + b->x, a->y + b->y, a->z + b->z, a->w + b->w};
}
