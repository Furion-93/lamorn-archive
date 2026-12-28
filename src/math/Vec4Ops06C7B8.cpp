// Componentwise product and sum of two 4-vectors (returned in s0-s3). Names are guesses.
#include "types.h"

struct Vec4 {
    f32 x, y, z, w;
};

Vec4 Vec4Mul(const Vec4* a, const Vec4* b) __asm__("_Z13Vec4Mul06C7B8PK11Vec4_06C7B8S1_");  // 0x710006C7B8
Vec4 Vec4Add(const Vec4* a, const Vec4* b) __asm__("_Z13Vec4AddD5ABB8PK11Vec4_06C7B8S1_");  // 0x7100D5ABB8

// 0x710006C7B8
Vec4 Vec4Mul(const Vec4* a, const Vec4* b) {
    return {a->x * b->x, a->y * b->y, a->z * b->z, a->w * b->w};
}

// 0x7100D5ABB8
Vec4 Vec4Add(const Vec4* a, const Vec4* b) {
    return {a->x + b->x, a->y + b->y, a->z + b->z, a->w + b->w};
}
