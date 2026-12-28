// 4x4 matrices (rows; a point is multiplied from the right): set from 16 values, the last eight of which arrive on the
// stack, or from a 3x4 matrix, and times a vector. Names are guesses.
#include "math/Types.h"

struct Mat44 {
    f32 m[4][4];

    void Set(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13,
             f32 m20, f32 m21, f32 m22, f32 m23, f32 m30, f32 m31, f32 m32, f32 m33)
        __asm__("_ZN11Mat44D5BC503SetEffffffffffffffff");                           // 0x7100D5BC50
    void SetFrom34(const Matrix34* src) __asm__("_ZN11Mat44D5BCB49SetFrom34EPKf");  // 0x7100D5BCB4
    Vec4 Mul(const Vec4& v) const __asm__("_ZNK11Mat44D5BD203MulERK10Vec4D5BD20");  // 0x7100D5BD20
};

// 0x7100D5BC50
void Mat44::Set(f32 m00, f32 m01, f32 m02, f32 m03, f32 m10, f32 m11, f32 m12, f32 m13,
                f32 m20, f32 m21, f32 m22, f32 m23, f32 m30, f32 m31, f32 m32, f32 m33) {
    volatile f32* out = m[0];  // volatile: the original never pairs these stores
    out[0] = m00;
    out[1] = m01;
    out[2] = m02;
    out[3] = m03;
    out[4] = m10;
    out[5] = m11;
    out[6] = m12;
    out[7] = m13;
    out[8] = m20;
    out[9] = m21;
    out[10] = m22;
    out[11] = m23;
    out[12] = m30;
    out[13] = m31;
    out[14] = m32;
    out[15] = m33;
}

// the last row is 0, 0, 0, 1
// 0x7100D5BCB4
void Mat44::SetFrom34(const Matrix34* src) {
    m[0][0] = src->m[0][0];
    m[0][1] = src->m[0][1];
    m[0][2] = src->m[0][2];
    m[0][3] = src->m[0][3];
    m[1][0] = src->m[1][0];
    m[1][1] = src->m[1][1];
    m[1][2] = src->m[1][2];
    m[1][3] = src->m[1][3];
    m[2][0] = src->m[2][0];
    m[2][1] = src->m[2][1];
    m[2][2] = src->m[2][2];
    m[2][3] = src->m[2][3];
    m[3][0] = 0.0f;
    m[3][1] = 0.0f;
    m[3][2] = 0.0f;
    m[3][3] = 1.0f;
}

// 0x7100D5BD20
Vec4 Mat44::Mul(const Vec4& v) const {
    return {v.x * m[0][0] + v.y * m[0][1] + v.z * m[0][2] + v.w * m[0][3],
            v.x * m[1][0] + v.y * m[1][1] + v.z * m[1][2] + v.w * m[1][3],
            v.x * m[2][0] + v.y * m[2][1] + v.z * m[2][2] + v.w * m[2][3],
            v.x * m[3][0] + v.y * m[3][1] + v.z * m[3][2] + v.w * m[3][3]};
}
