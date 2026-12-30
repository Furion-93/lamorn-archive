// Updates the derived matrices of a view when its 3x4 matrix changes: the inverse, the product with
// a local matrix, the inverse of that product's 3x3 part and the projection times the product.
// Names are guesses.
#include "math/Abs.h"
#include "math/Transform.h"

struct Matrix44 {
    f32 m[4][4];
};

struct ViewTransforms {
    Matrix44 mViewProj;      // 0x000, mProj * mWorld
    f32 mWorldInv33[3][4];   // 0x040, inverse of mWorld's 3x3 part (column 3 = 0)
    Matrix34 mWorld;         // 0x070, mLocal * mView
    Matrix34 mView;          // 0x0A0
    Matrix34 mViewInv;       // 0x0D0
    Matrix34 mLocal;         // 0x100
    u8 unk130[0x30];
    Matrix44 mProj;          // 0x160
    u8 unk1A0[0x2C8 - 0x1A0];
    u16 mDirty;              // 0x2C8

    void SetView(const Matrix34& view);  // 0x71000239C4
};

namespace {

[[gnu::always_inline]] inline Matrix34 Invert(const Matrix34& src) {
    // the operand order mirrors the original's fused multiply-adds (the left product is fused)
    const f32* p = &src.m[0][0];
    f32 a = p[0], b = p[1], c = p[2], d = p[3];
    f32 e = p[4], f = p[5], g = p[6], h = p[7];
    f32 i = p[8], j = p[9], k = p[10], l = p[11];
    f32 c0 = f * k + -(g * j);
    f32 c1 = g * i + -(e * k);
    f32 c2 = e * j + -(f * i);
    f32 inv = 1.0f / (a * c0 + b * c1 + c * c2);
    Matrix34 out;
    f32* o = &out.m[0][0];
    o[0] = c0 * inv;
    o[1] = (c * j + -(b * k)) * inv;
    o[2] = (b * g - f * c) * inv;
    o[3] = inv * (-(b * g) * l + k * (b * h) + (f * c) * l + -(f * d) * k + -(j * c) * h + (j * d) * g);
    o[4] = c1 * inv;
    o[5] = (a * k - i * c) * inv;
    o[6] = (c * e - a * g) * inv;
    o[7] = inv * ((a * g) * l + -((a * h) * k) + -(e * c) * l + (e * d) * k + (i * c) * h - (i * d) * g);
    o[8] = c2 * inv;
    o[9] = (b * i + -(a * j)) * inv;
    o[10] = (a * f - b * e) * inv;
    o[11] = inv * (-(a * f) * l + j * (a * h) + (b * e) * l - (e * d) * j + -(i * b) * h + (i * d) * f);
    return out;
}

// a * b for affine 3x4 matrices
[[gnu::always_inline]] inline Matrix34 Mul(const Matrix34& a, const Matrix34& b) {
    Matrix34 o;
    for (int r = 0; r < 3; r++) {
        for (int c = 0; c < 3; c++)
            o.m[r][c] = a.m[r][1] * b.m[1][c] + a.m[r][0] * b.m[0][c] + a.m[r][2] * b.m[2][c] + 0.0f;
        o.m[r][3] = (a.m[r][1] * b.m[1][3] + a.m[r][0] * b.m[0][3] + a.m[r][2] * b.m[2][3]) + a.m[r][3];
    }
    return o;
}

}  // namespace

// M: equiv EQUAL (100 % covered, 85 inputs), 24 of 24 mutations caught. The fused multiply-adds follow the
// original operand by operand (this compiler fuses the left product of a * b + c * d).
// 0x71000239C4
void ViewTransforms::SetView(const Matrix34& view) {
    const f32* a = &mView.m[0][0];
    const f32* b = &view.m[0][0];
    if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2] && a[3] == b[3] && a[4] == b[4] && a[5] == b[5] &&
        a[6] == b[6] && a[7] == b[7] && a[8] == b[8] && a[9] == b[9] && a[10] == b[10] && a[11] == b[11])
        return;
    mView = view;
    Matrix34 w = Mul(mLocal, mView);
    mWorld = w;
    mViewInv = Invert(view);

    const f32* r0 = w.m[0];
    const f32* r1 = w.m[1];
    const f32* r2 = w.m[2];
    f32 c01 = r2[0] * r1[2] + -r1[0] * r2[2];
    f32 c00 = r2[2] * r1[1] + -r1[2] * r2[1];
    f32 c02 = r2[1] * r1[0] + -r1[1] * r2[0];
    f32 det = c00 * r0[0] + c01 * r0[1] + c02 * r0[2];
    f32 i00, i01, i02, i10, i11, i12, i20, i21, i22;
    if (Abs(det) <= 7.450581e-09f) {
        i00 = 1.0f, i01 = 0.0f, i02 = 0.0f;
        i10 = 0.0f, i11 = 1.0f, i12 = 0.0f;
        i20 = 0.0f, i21 = 0.0f, i22 = 1.0f;
    } else {
        f32 inv = 1.0f / det;
        i02 = c02 * inv;
        i10 = (r0[2] * r2[1] + -(r0[1] * r2[2])) * inv;
        i01 = c01 * inv;
        i00 = c00 * inv;
        i20 = (r0[1] * r1[2] + -(r0[2] * r1[1])) * inv;
        i12 = (r0[1] * r2[0] + -(r0[0] * r2[1])) * inv;
        i11 = (r0[0] * r2[2] + -(r0[2] * r2[0])) * inv;
        i21 = (r0[2] * r1[0] + -(r0[0] * r1[2])) * inv;
        i22 = (r0[0] * r1[1] + -(r0[1] * r1[0])) * inv;
    }
    mWorldInv33[0][0] = i00;
    mWorldInv33[0][1] = i01;
    mWorldInv33[0][2] = i02;
    mWorldInv33[1][2] = i12;
    mWorldInv33[1][0] = i10;
    mWorldInv33[1][1] = i11;
    mWorldInv33[2][0] = i20;
    mWorldInv33[2][1] = i21;
    mWorldInv33[2][2] = i22;
    mWorldInv33[0][3] = 0.0f;
    mWorldInv33[1][3] = 0.0f;
    mWorldInv33[2][3] = 0.0f;
    mDirty = 1;

    for (int r = 0; r < 4; r++) {
        const f32* p = mProj.m[r];
        for (int c = 0; c < 3; c++)
            mViewProj.m[r][c] = w.m[0][c] * p[0] + w.m[1][c] * p[1] + w.m[2][c] * p[2];
        mViewProj.m[r][3] = (w.m[0][3] * p[0] + w.m[1][3] * p[1] + w.m[2][3] * p[2]) + p[3];
    }
}
