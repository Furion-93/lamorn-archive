// Matrix decomposition (include/math/Transform.h). Names are guesses.
#include "math/Transform.h"
#include "util/FastMath.h"

extern const s8 kMod3[5];       // 0x71013BFA74, {0, 1, 2, 0, 1}
extern const s32 kNextAxis[3];  // 0x71013CE3EC, {1, 2, 0}

namespace {

inline f32 AxisDot(const f32* r, int a, int b) {
    return r[a] * r[b] + r[a + 3] * r[b + 3] + r[a + 6] * r[b + 6];
}

}  // namespace

struct QuatWXYZ {
    f32 w, x, y, z;
};

QuatWXYZ RotationToQuat(const Matrix34& m);  // 0x7100088B58

// Status M: index arithmetic is shared (CSE) differently from the original.
// 0x7100088B58: the rotation part (assumed orthonormal) as a quaternion
QuatWXYZ RotationToQuat(const Matrix34& m) {
    const f32* r = &m.m[0][0];  // r[row * 4 + column]
    f32 q[3];
    f32 w;
    f32 trace = r[0] + r[5] + r[10];
    if (trace > 0.0f) {
        f32 t = trace + 1.0f;
        f32 s = FastRsqrt(t);
        f32 h = s * 0.5f;
        w = t * s * 0.5f;
        return {w, h * (r[9] - r[6]), h * (r[2] - r[8]), h * (r[4] - r[1])};
    }
    s32 big = r[5] > r[0];
    s32 i = r[10] > r[big * 5] ? 2 : big;
    s32 j = kNextAxis[i];
    s32 k = kNextAxis[j];
    f32 t = m.m[i][i] - (m.m[j][j] + m.m[k][k]) + 1.0f;
    f32 s = FastRsqrt(t);
    f32 h = s * 0.5f;
    q[i] = t * s * 0.5f;
    q[j] = h * (r[j * 4 + i] + r[i * 4 + j]);
    q[k] = h * (r[k * 4 + i] + r[i * 4 + k]);
    w = h * (r[k * 4 + j] - r[j * 4 + k]);
    return {w, q[0], q[1], q[2]};
}

// 0x7100088CF0
DecomposedTransform DecomposeTransform(const Matrix34* src) {
    // r[row * 3 + column]
    f32 r[9];
    r[0] = src->m[0][0];
    r[1] = src->m[0][1];
    r[2] = src->m[0][2];
    r[3] = src->m[1][0];
    r[4] = src->m[1][1];
    r[5] = src->m[1][2];
    r[6] = src->m[2][0];
    r[7] = src->m[2][1];
    r[8] = src->m[2][2];

    f32 inv[3];
    for (int c = 0; c < 3; c++) {
        inv[c] = FastRsqrt(r[c] * r[c] + r[c + 3] * r[c + 3] + (r[c + 6] * r[c + 6]));
        r[c] *= inv[c];
        r[c + 3] *= inv[c];
        r[c + 6] *= inv[c];
    }

    for (int pass = 0; pass < 3; pass++) {
        f32 dots[3];
        dots[0] = __builtin_fabsf(AxisDot(r, 0, 1));
        dots[1] = __builtin_fabsf(AxisDot(r, 0, 2));
        dots[2] = __builtin_fabsf(AxisDot(r, 1, 2));
        if (!(dots[0] + dots[1] + dots[2] > 4.7683716e-07f))
            break;
        // rebuild the axis that is not part of the most orthogonal pair
        int k = dots[1] < dots[0];
        int axis = dots[k] <= dots[2] ? (k ? 1 : 2) : 0;
        int a = kMod3[axis + 1];
        int b = kMod3[axis + 2];
        int c = kMod3[axis];
        f32 x = r[a + 3] * r[b + 6] - r[a + 6] * r[b + 3];
        f32 y = r[a + 6] * r[b] - r[a] * r[b + 6];
        f32 z = r[a] * r[b + 3] - r[a + 3] * r[b];
        f32 s = FastRsqrt(x * x + y * y + z * z);
        r[c + 3] = y * s;
        r[c] = x * s;
        r[c + 6] = z * s;
    }

    f32 q[3];
    f32 w;
    f32 trace = r[0] + r[4] + r[8];
    if (trace > 0.0f) {
        f32 t = trace + 1.0f;
        f32 s = FastRsqrt(t);
        f32 h = s * 0.5f;
        w = t * s * 0.5f;
        q[0] = h * (r[7] - r[5]);
        q[1] = h * (r[2] - r[6]);
        q[2] = h * (r[3] - r[1]);
    } else {
        u32 i = 2;
        u32 big = r[0] < r[4];
        if (r[8] <= r[big * 4])
            i = big;
        s32 j = kNextAxis[i];
        s32 k = kNextAxis[j];
        f32 t = r[i * 4] - (r[j * 4] + r[k * 4]) + 1.0f;
        f32 s = FastRsqrt(t);
        f32 h = s * 0.5f;
        q[i] = t * s * 0.5f;
        q[j] = h * (r[j * 3 + i] + r[i * 3 + j]);
        q[k] = h * (r[k * 3 + i] + r[i * 3 + k]);
        w = h * (r[k * 3 + j] - r[j * 3 + k]);
    }
    DecomposedTransform out;
    out.rotW = w;
    out.rot[0] = q[0];
    out.rot[1] = q[1];
    out.rot[2] = q[2];
    out.scale[0] = FastRecip(inv[0]);
    out.scale[1] = FastRecip(inv[1]);
    out.scale[2] = FastRecip(inv[2]);
    out.pos[0] = src->m[0][3];
    out.pos[1] = src->m[1][3];
    out.pos[2] = src->m[2][3];
    return out;
}

// 0x71000BFA54
Matrix34 InvertMatrix34(const Matrix34& src) {
    const f32* p = &src.m[0][0];
    f32 a = p[0], b = p[1], c = p[2], d = p[3];
    f32 e = p[4], f = p[5], g = p[6], h = p[7];
    f32 i = p[8], j = p[9], k = p[10], l = p[11];
    f32 c0 = k * f - g * j;
    f32 c1 = i * g - e * k;
    f32 c2 = j * e - f * i;
    f32 inv = 1.0f / (c0 * a + b * c1 + c2 * c);
    Matrix34 out;
    f32* o = &out.m[0][0];
    o[4] = c1 * inv;
    o[5] = (a * k - i * c) * inv;
    o[0] = c0 * inv;
    o[1] = (j * c - b * k) * inv;
    o[2] = (b * g - f * c) * inv;
    f32 prod5 = -(b * g * l) + b * h * k + c * f * l - d * f * k - c * j * h + d * j * g;
    o[3] = inv * (prod5);
    o[10] = (a * f - b * e) * inv;
    o[11] = inv * (-(a * f * l) + a * h * j + b * e * l - d * e * j - b * i * h + d * i * f);
    o[6] = (c * e - a * g) * inv;
    o[7] = inv * (a * g * l - a * h * k - c * e * l + d * e * k + c * i * h - d * i * g);
    o[8] = c2 * inv;
    o[9] = (i * b - a * j) * inv;
    return out;
}

// 0x7100168C50
PointBlocks4 TransformBlocks(const PointBlocks4& a, const PointBlocks4& b) {
    PointBlocks4 out;
    const f32* B = b.f;
    for (int j = 0; j < 16; j += 4) {
        const f32* A = &a.f[j];
        out.f[j + 0] = B[0] * A[0] + B[4] * A[1] + B[8] * A[2];
        out.f[j + 1] = B[1] * A[0] + B[5] * A[1] + B[9] * A[2];
        out.f[j + 2] = B[2] * A[0] + B[6] * A[1] + B[10] * A[2];
        out.f[j + 3] = B[3] * A[0] + B[7] * A[1] + B[11] * A[2] + A[3];
    }
    return out;
}

Matrix34 RotationPart(const Matrix34& m) __asm__("_Z18RotationPart4AE308RK8Matrix34");  // 0x71004AE308

// the matrix with the translation cleared
// m: same loads and stores, scheduled differently
// 0x71004AE308
Matrix34 RotationPart(const Matrix34& m) {
    Matrix34 r;
    for (int i = 0; i < 3; i++) {
        r.m[i][0] = m.m[i][0];
        r.m[i][1] = m.m[i][1];
        r.m[i][2] = m.m[i][2];
        r.m[i][3] = 0.0f;
    }
    return r;
}
