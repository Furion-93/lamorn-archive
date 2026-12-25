// Fills a 4x4 float matrix from 16 values (the last eight arrive on the stack). Names are guesses.
#include "types.h"

struct Mat44D5BC50 {
    volatile f32 m[16];  // volatile: the original never pairs these stores

    void Set(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15);  // 0x7100D5BC50
};

// 0x7100D5BC50
void Mat44D5BC50::Set(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13, f32 a14, f32 a15) {
    m[0] = a0;
    m[1] = a1;
    m[2] = a2;
    m[3] = a3;
    m[4] = a4;
    m[5] = a5;
    m[6] = a6;
    m[7] = a7;
    m[8] = a8;
    m[9] = a9;
    m[10] = a10;
    m[11] = a11;
    m[12] = a12;
    m[13] = a13;
    m[14] = a14;
    m[15] = a15;
}

// --- 4x4 from a 3x4 matrix (last row 0 0 0 1), and 4x4 times a 4-vector
struct Mat44D5BCB4 {
    f32 m[16];

    void SetFrom34(const f32* src);  // 0x7100D5BCB4
};

// 0x7100D5BCB4
void Mat44D5BCB4::SetFrom34(const f32* src) {
    m[0] = src[0];
    m[1] = src[1];
    m[2] = src[2];
    m[3] = src[3];
    m[4] = src[4];
    m[5] = src[5];
    m[6] = src[6];
    m[7] = src[7];
    m[8] = src[8];
    m[9] = src[9];
    m[10] = src[10];
    m[11] = src[11];
    m[12] = 0.0f;
    m[13] = 0.0f;
    m[14] = 0.0f;
    m[15] = 1.0f;
}

struct Vec4D5BD20 {
    f32 x, y, z, w;
};

struct Mat44D5BD20 {
    f32 m[16];

    Vec4D5BD20 Mul(const Vec4D5BD20& v) const;  // 0x7100D5BD20
};

// 0x7100D5BD20
Vec4D5BD20 Mat44D5BD20::Mul(const Vec4D5BD20& v) const {
    return {v.x * m[0] + v.y * m[1] + v.z * m[2] + v.w * m[3],
            v.x * m[4] + v.y * m[5] + v.z * m[6] + v.w * m[7],
            v.x * m[8] + v.y * m[9] + v.z * m[10] + v.w * m[11],
            v.x * m[12] + v.y * m[13] + v.z * m[14] + v.w * m[15]};
}
